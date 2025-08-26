#include <stdio.h>  //For input and output process
#include <string.h> //String library into the program

int main()  //Main Function
{
    char str[100];       //Declaring the string variable

    //prompt the user to enter a string
    printf("Enter your string: ");
    fgets(str, sizeof(str), stdin);

    //Variables for reverse 1 and reverse 2
    int len = strlen(str);
    char reverse1[100];
    char reverse2[100];
    int i = 0, j = 0;
    int start = 0;

    // Reverse 1 loop for the letters
    for (i = 0, j = len - 1; i < len; i++, j--) {
        reverse1[i] = str[j];
    }
    //Add null 0 to end the string
    reverse1[i] = '\0';

    //reverse 2 loop for the words
    for (int i = 0; i <= len; i++) {
        if (str[i] == ' ' || str[i] == '\0') {
            int end = i - 1;

            // Reverse the inputed string which is the start and end it in str which is also the str
            while (start < end) {
                char reverse1 = str[start];
                str[start] = str[end];
                str[end] = reverse1;
                start++;
                end--;
            }
            // Move to the next word in the string
            start = i + 1;
        }
    }
    strrev(str); //To reverse all the string

    //printing the results for reversed letter and words
    printf("\n\n================RESULTS=================");
    printf("\nReverse Letters: %s\n\n", reverse1);
    printf("\nReverse Words: %s", str);

    return 0;
}

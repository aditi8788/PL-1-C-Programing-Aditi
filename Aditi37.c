/*
Program (37)
Write a program to accept two strings and perform operations using
built-in string functions:
1) Copy one string into another
2) Reverse the string
3) Find the length of the string
4) Compare two strings
5) Concatenate one string to another

Solution: Using built-in string functions
Note: strrev() is not part of standard C, so the reverse operation
below is implemented manually for compiler compatibility.
*/
#include <stdio.h>
#include <string.h>

void reverse_string(char str[])
{
    int i, j;
    char temp;

    for (i = 0, j = (int)strlen(str) - 1; i < j; i++, j--)
    {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;
    }
}

int main()
{
    char str1[200], str2[100], str3[100];

    printf("\nEnter First String: ");
    scanf("%99s", str1);

    printf("\nEnter Second String: ");
    scanf("%99s", str2);

    /* 1) Copy one string into another */
    strcpy(str3, str1);
    printf("\nCopied String: %s", str3);

    /* 2) Reverse the first string */
    reverse_string(str1);
    printf("\nReverse of First String: %s", str1);

    /* 3) Find the length of both strings */
    printf("\nLength of First String: %zu", strlen(str2));
    printf("\nLength of Second String: %zu", strlen(str2));

    /* 4) Compare the two original strings */
    if (strcmp(str3, str2) == 0)
    {
        printf("\nBoth Strings are Equal");
    }
    else
    {
        printf("\nBoth Strings are Not Equal");
    }

    /* 5) Concatenate second string to first string */
    strcat(str1, str2);
    printf("\nConcatenated String: %s\n", str1);

    return 0;
}

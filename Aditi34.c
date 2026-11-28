/*
Program (34)
Write a program to define a union containing an integer, a float,
and a character, and demonstrate how memory is shared among its members.
*/
#include <stdio.h>

union Data
{
    int i;
    float f;
    char ch;
};

int main()
{
    union Data d;

    /* Display the total memory allocated to the union */
    printf("Size of Union: %zu bytes\n", sizeof(d));

    /* Display the memory size of each member */
    printf("\nMemory Size of Each Member:\n");
    printf("Integer: %zu bytes\n", sizeof(d.i));
    printf("Float: %zu bytes\n", sizeof(d.f));
    printf("Character: %zu byte\n", sizeof(d.ch));

    /* Display the memory address of each member */
    printf("\nMemory Address of Each Member:\n");
    printf("Address of Integer: %p\n", (void *)&d.i);
    printf("Address of Float: %p\n", (void *)&d.f);
    printf("Address of Character: %p\n", (void *)&d.ch);

    /* Assign and display values one at a time */
    d.i = 100;
    printf("\nInteger Value: %d\n", d.i);

    d.f = 25.5f;
    printf("Float Value: %.2f\n", d.f);

    d.ch = 'A';
    printf("Character Value: %c\n", d.ch);

    return 0;
}

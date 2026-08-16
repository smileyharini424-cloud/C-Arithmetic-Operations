#include <stdio.h>

int main()
{
    int first, second;

    printf("Enter first number: ");
    scanf("%d", &first);

    printf("Enter second number: ");
    scanf("%d", &second);

    printf("\nAddition = %d\n", first + second);
    printf("Subtraction = %d\n", first - second);
    printf("Multiplication = %d\n", first * second);

    if (second != 0)
    {
        printf("Division = %d\n", first / second);
        printf("Remainder = %d\n", first % second);
    }
    else
    {
        printf("Division and remainder are not possible with zero.\n");
    }

    return 0;
}

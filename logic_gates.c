#include <stdio.h>

int main()
{
    int A, B;

    printf("===== DIGITAL LOGIC SIMULATOR =====\n");

    printf("Enter first input (0 or 1): ");
    scanf("%d", &A);

    printf("Enter second input (0 or 1): ");
    scanf("%d", &B);

    if ((A != 0 && A != 1) || (B != 0 && B != 1))
    {
        printf("Invalid input! Enter only 0 or 1.\n");
        return 1;
    }

    printf("\n===== GATE OUTPUTS =====\n");

    printf("AND  : %d\n", A && B);
    printf("OR   : %d\n", A || B);
    printf("NOT A: %d\n", !A);
    printf("NAND : %d\n", !(A && B));
    printf("NOR  : %d\n", !(A || B));
    printf("XOR  : %d\n", A ^ B);
    printf("XNOR : %d\n", !(A ^ B));

    return 0;
}

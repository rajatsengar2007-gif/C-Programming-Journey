#include <stdio.h>

int factorial(int n) {
    int result = 1;
    for (int i = 2; i <= n; i++)
        result *= i;
    return result;
}

int main(void) {
    int n;
    printf("Enter a number (0 to 12): ");
    scanf("%d", &n);
    if (n < 0 || n > 12)
        printf("Please enter a number from 0 to 12.\n");
    else
        printf("Factorial = %d\n", factorial(n));
    return 0;
}

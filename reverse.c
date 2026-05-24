#include <stdio.h>

int main(void) {
    int n, reverse = 0, remainder;

    printf("Enter a number: ");
    if (scanf("%d", &n) != 1) {
        printf("Invalid input. Please enter an integer.\n");
        return 1;
    }

    while (n != 0) {
        remainder = n % 10;
        reverse = reverse * 10 + remainder;
        n /= 10;
    }

    printf("Reversed Number = %d\n", reverse);

    return 0;
}


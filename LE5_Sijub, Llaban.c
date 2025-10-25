#include <stdio.h>

int main() {
    int number;       // to store user input
    int sum = 0;      // to store total sum

    printf("Enter positive numbers to ADD (zero or negative number to STOP)\n");

    while (1) {   // infinite loop until user enters 0 or negative number
        printf("Enter a number: ");
        scanf("%d", &number);

        if (number <= 0) {
            // stop when user enters 0 or negative number
            break;
        }

        sum += number;  // add positive numbers only
    }

    printf("Total sum is: %d\n", sum);

    return 0;
}

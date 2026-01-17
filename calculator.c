#include <stdio.h>
#include <math.h>

double divide(double, double);
int modulus(int, int);
void print_menu();

int main() {
    int choice;
    double num1, num2;

    while (1) {
        print_menu();
        scanf("%d", &choice);

        if (choice == 7) break;
        if (choice < 1 || choice > 7) {
            printf("Invalid choice. Try again.\n");
            continue;
        }

        printf("Enter first number: ");
        scanf("%lf", &num1);
        printf("Enter second number: ");
        scanf("%lf", &num2);

        switch (choice) {
            case 1: printf("Result: %.2f\n", num1 + num2); break;
            case 2: printf("Result: %.2f\n", num1 - num2); break;
            case 3: printf("Result: %.2f\n", num1 * num2); break;
            case 4: printf("Result: %.2f\n", divide(num1, num2)); break;
            case 5: printf("Result: %d\n", modulus((int)num1, (int)num2)); break;
            case 6: printf("Result: %.2f\n", pow(num1, num2)); break;
        }
    }
    return 0;
}

double divide(double a, double b) {
    return (b == 0) ? NAN : a / b;
}

int modulus(int a, int b) {
    return (b == 0) ? 0 : a % b;
}

void print_menu() {
    printf("\nSimple Calculator\n");
    printf("1. Add\n2. Subtract\n3. Multiply\n4. Divide\n5. Modulus\n6. Power\n7. Exit\n");
    printf("Enter choice: ");
}

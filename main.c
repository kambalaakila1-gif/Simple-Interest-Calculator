#include <stdio.h>

int main(void) {
    double principal, rate, time;
    double simpleInterest, totalAmount;

    printf("Simple Interest Calculator\n");

    printf("Enter principal amount: ");
    if (scanf("%lf", &principal) != 1 || principal < 0) {
        printf("Invalid principal amount.\n");
        return 1;
    }

    printf("Enter annual rate of interest (%%): ");
    if (scanf("%lf", &rate) != 1 || rate < 0) {
        printf("Invalid rate.\n");
        return 1;
    }

    printf("Enter time in years: ");
    if (scanf("%lf", &time) != 1 || time < 0) {
        printf("Invalid time.\n");
        return 1;
    }

    simpleInterest = (principal * rate * time) / 100.0;
    totalAmount = principal + simpleInterest;

    printf("\nSimple Interest = %.2f\n", simpleInterest);
    printf("Total Amount = %.2f\n", totalAmount);

    return 0;
}

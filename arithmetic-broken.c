#include <stdio.h>

int main(void) {
    double a, b;
    printf("Enter two numbers: ");
    if (scanf("%lf %lf", &a, &b) != 2) {
        fprintf(stderr, "Invalid input\n");
        return 1;
    }
    printf("Sum: %g\nDifference: %g\nProduct: %g\n", a + b, a - b, a * b);
    return 0;
}

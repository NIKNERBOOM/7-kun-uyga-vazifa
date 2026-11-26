#include <stdio.h>

int main(void) {
    double eni, boyi;

    if (scanf("%lf %lf", &eni, &boyi) != 2) {
        return 1;
    }

    printf("%g\n", eni * boyi);
    return 0;
}
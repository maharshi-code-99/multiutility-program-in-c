#include <stdio.h>

int main() {
    float c, f;
    printf("The temperature in Celsius: ");
    scanf("%f", &c);
    f = (9.0/5.0 * c) + 32;
    printf("The temperature in Fahrenheit: %.1f", f);
    return 0;
}


// input : The temperature in Celsius: 38
// output: The temperature in Fahrenheit: 100.4
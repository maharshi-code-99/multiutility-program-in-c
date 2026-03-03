#include <stdio.h>

int main() {
    float base, hra, da, ta, gross;
    printf("Base Salary: ");
    scanf("%f", &base);
    printf("HRA (%%): ");
    scanf("%f", &hra);
    printf("DA (%%): ");
    scanf("%f", &da);
    printf("TA (%%): ");
    scanf("%f", &ta);
    gross = base + (base * hra / 100) + (base * da / 100) + (base * ta / 100);
    printf("Gross Salary: Rs. %.0f", gross);
    return 0;
}


/*input : Base Salary: 100
HRA (%): 10
DA (%): 5
TA (%): 8


output: Gross Salary: Rs. 123*/
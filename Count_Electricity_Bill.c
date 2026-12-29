#include <stdio.h>

int main() {
    int units;
    float bill;

    printf("Enter electricity units: ");
    scanf("%d", &units);

    if (units <= 100)
        bill = units * 2.50;
    else if (units <= 200)
        bill = 250 + (units - 100) * 4.00;
    else
        bill = 650 + (units - 200) * 6.00;

    printf("Total Electricity Bill: Rs. %.2f\n", bill);

    return 0;
}

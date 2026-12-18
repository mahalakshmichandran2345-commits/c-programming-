#include <stdio.h>

int main()
{
    float amount, discount, finalAmount;

    printf("Enter purchase amount: ");
    scanf("%f", &amount);

    if (amount >= 5000)
        discount = 20;
    else if (amount >= 3000)
        discount = 15;
    else if (amount >= 1000)
        discount = 10;
    else
        discount = 5;

    finalAmount = amount - (amount * discount / 100);

    printf("Discount Percentage = %.2f%%\n", discount);
    printf("Discount Amount = %.2f\n", amount * discount / 100);
    printf("Final Amount = %.2f\n", finalAmount);

    return 0;
}
#include<stdio.h>

int main()
{
    int choice;
    float amount = 0;

    printf("Mobile Recharge System\n");
    printf("1. Rs.199\n");
    printf("2. Rs.299\n");
    printf("3. Rs.399\n");
    printf("4. Rs.599\n");

    printf("\nEnter Recharge Plan : ");
    scanf("%d",&choice);

    switch(choice)
    {
        case 1: amount = 199; break;
        case 2: amount = 299; break;
        case 3: amount = 399; break;
        case 4: amount = 599; break;
        default:
            printf("Invalid Plan");
            return 0;
    }

    printf("\nRecharge Successful!");
    printf("\nRecharge Amount = Rs. %.2f", amount);

    return 0;
}
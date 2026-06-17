#include <stdio.h>

int main()
{
    char op;

    printf("<------- Welcome To My Dhaba 💘💕------>\n");
    printf("Select what you want to Try Today 😋\n");
    printf("1. Starter 🍗\n2. Main course 🍛\n3. Desserts 🍨\n4. Exit ☠️\n");

    scanf("%c",&op);

    switch(op)
    {
        case '1':
        printf("You have choosed starter 🍗\n");
        printf("1. Chicken...65\n2. Dragon chicken\n3. Paneer Pakoda\n ");
        //scanf();
        break;

        case '2':
        printf("You have choosed starter 🍗\n");
        printf("1. Chicken...65\n2. Dragon chicken\n3. Paneer Pakoda\n ");
        //scanf();
        break;

        case '3':
        printf("You have choosed starter 🍗\n");
        printf("1. Chicken...65\n2. Dragon chicken\n3. Paneer Pakoda\n ");
        //scanf();
        break;

        case '4':
        printf("Thank You Visit Again\n");
        //scanf();
        break;

        default:
        printf("Sorry please order again\n");
    }

    return 0;
}
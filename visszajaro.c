#include <stdio.h>

int input_validation(void);
int many_coins(int money);

int main(void)
{
    int coins = many_coins(input_validation());
    printf("You need to give back %i coins\n", coins);
}

int input_validation(void)
{
    int n;
    do
    {
        n = 106;          //n = get_int("Enter the change value (cents): ");         a library a függvényhez csak egy online felüleleten érhető el
    }
    while (n < 1);
    return n;
}

int many_coins(int money)
{
    int coins = 0;
    while (money != 0)
    {
        if (money >= 25)
        {
            coins += money / 25;
            money = money % 25;
        }
        else if (money >= 10)
        {
            coins += money / 10;
            money = money % 10;
        }
        else if (money >= 5)
        {
            coins += money / 5;
            money = money % 5;
        }
        else if (money >= 1)
        {
            coins += money;
            money = 0;
        }
    }
    return coins;
}


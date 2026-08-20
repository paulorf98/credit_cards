#include <stdio.h>

void luhn_logic(void);

long long get_long(void);

int main(void)
{
    luhn_logic();
}

long long get_long(void)
{
    long long number;
    do
    {
        printf("Card number: ");
        scanf("%lld", &number);
    } while (number <=0);

    return number;
}

void luhn_logic(void)
{
    long long card = get_long();
    long long card_backup = card;
    int total = 0;
    int toggle = 0;
    int digits = 0;

    while (card_backup > 0)
    {
        // get the last number
        int result = card_backup % 10;

        // alternation
        if (toggle % 2 != 0)
        {
            result *= 2;
        }

        // makes the "sum"
        if (result > 9)
        {
            result -= 9;
        }

        // result
        total += result;

        // alternation
        toggle++;

        // size
        digits++;

        // delete a digit from the card
        card_backup /= 10;
    }

    // checks if the card is valid
    if (total % 10 != 0)
    {
        printf("INVALID\n");
        return;
    }

    int digits_backup = digits;

    // takes the first two digits
    while (digits_backup - 2 > 0)
    {
        card /= 10;
        digits_backup--;
    }

    // first_two_numbers
    int fn = card;
    int first = card / 10;

    // checks the type of card
    if (digits == 15 && (fn == 34 || fn == 37))
    {
        // American Express
        printf("Amex\n");
    }

    else if (digits == 16 && fn >= 51 && fn <= 55)
    {
        printf("MasterCard\n");
    }

    else if ((digits == 13 || digits == 16) && first == 4)
    {
        printf("Visa\n");
    }

    else
    {
        printf("INVALID\n");
    }
}
```
⚠️ NOTE: This program uses the official CS50 library (`cs50.h`).
It will NOT compile or run on a standard machine unless you have the CS50 library
installed or you are running it inside the CS50 environment/codespace.
```

````markdown
# Credit Card Validator

A C program that validates credit card numbers using the **Luhn algorithm**
and identifies the card's issuer.

## 📋 About

This project takes a credit card number as input and:

1. Validates the number using the Luhn algorithm.
2. Counts the number of digits.
3. Checks the first digits of the card number.
4. Identifies the card type:
   - American Express
   - MasterCard
   - Visa
5. Returns `INVALID` if the number doesn't pass the validation.

The project was developed in **C** using the `cs50.h` library.

## 🧠 Luhn Algorithm

The program uses the **Luhn algorithm** to validate the credit card number.

The algorithm works as follows:

- Starting from the rightmost digit, process the digits from right to left.
- Multiply every second digit by `2`.
- If the result is greater than `9`, subtract `9`.
- Add all the resulting values together.
- If the final sum is divisible by `10`, the number is considered valid.

For example:

```text
4003600000000014
````

The program applies the Luhn algorithm to this number and checks whether the final sum is divisible by `10`.

## Supported Cards

The program identifies the following card types:

| Card             |   Digits | Prefix   |
|------------------|---------:|----------|
| American Express |       15 | 34 or 37 |
| MasterCard       |       16 | 51–55    |
| Visa             | 13 or 16 | 4        |

If the number doesn't match any of these patterns, the program returns:

```text
INVALID
```

## Technologies

* C
* `stdio.h`
* `cs50.h`
* Luhn algorithm

## Project Structure

```text
.
├── credit.c
├── .gitignore
└── README.md
```

## How to Run

### 1. Clone the repository

```bash
git clone https://github.com/paulorf98/credit_cards.git
cd credit_cards
```

### 2. Compile the program

If you're using the CS50 environment:

```bash
make credit
```

Alternatively:

```bash
clang credit.c -o credit -lcs50
```

### 3. Run the program

```bash
./credit
```

The program will ask for a credit card number:

```text
Number: 4003600000000014
Visa
```

## Examples

### Visa

```text
Number: 4003600000000014
Visa
```

### American Express

```text
Number: 378282246310005
Amex
```

### MasterCard

```text
Number: 5555555555554444
MasterCard
```

### Invalid Number

```text
Number: 123456789
INVALID
```

## How It Works

The `main()` function calls the `luhn_logic()` function:

```c
luhn_logic();
```

The `luhn_logic()` function handles the entire validation process.

First, the program gets the card number:

```c
long card = get_long("Number: ");
```

It then processes the number one digit at a time:

```c
while (card_backup > 0)
{
    int result = card_backup % 10;

    ...

    card_backup /= 10;
}
```

The `% 10` operator is used to extract the last digit of the number.

Every second digit is multiplied by `2`:

```c
if (toggle % 2 != 0)
{
    result *= 2;
}
```

If the result is greater than `9`, `9` is subtracted:

```c
if (result > 9)
{
    result -= 9;
}
```

After processing all digits, the program checks whether the total is divisible by `10`:

```c
if (total % 10 != 0)
{
    printf("INVALID!\n");
    return;
}
```

If the number passes the Luhn validation,
the program checks the number of digits and the first digits
to determine the card issuer.

## 📄 License

This project was created for educational purposes.

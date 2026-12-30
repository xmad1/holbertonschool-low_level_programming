# Simple Calculator

A terminal-based interactive calculator written in C. It shows a menu in a loop and quits when the user chooses 0.

## Compile

    gcc -Wall -Werror -Wextra -pedantic -std=gnu89 calculator.c -o calculator

## Run

    ./calculator

The program prints a menu and asks for a choice with `Choice: `. Type the number of the option and press Enter. Type `0` to quit.

## Supported operations

TODO: update when the operations are implemented.

- Currently: menu display and quit (option 0)
- Planned: add (1), subtract (2), multiply (3), divide (4)

## Numeric behavior

TODO: update (integer or decimal) when the operations are implemented.

## Known limitations

- Menu input is read with `scanf`. Non-numeric input (for example `x` or `hello`) is not handled and may make the program loop forever. This is accepted at this stage of the project.

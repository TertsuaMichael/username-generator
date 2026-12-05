# Username Generator

A C++ program that takes a first and last name, converts them to lowercase, and generates a username email ending in `@wavvy.com`.

## How it works

1. You enter your first name and last name.
2. Each name is converted to lowercase, one letter at a time, using a `for` loop and `tolower`.
3. A function joins both names and adds `@wavvy.com` to the end.
4. The program prints the result.

## Example

```
Enter Your First Name:
Michael
Enter Your Last Name:
Tertsua
Welcome michaeltertsua@wavvy.com Your Registration is Successful.
```

## Concepts practiced

- `getline` for reading full lines of input
- `tolower` from `<cctype>`
- `for` loops over a string
- Functions that return a value

## How to run

With g++ installed:

```
g++ username_generator.cpp -o username_generator
./username_generator
```

Or open the file in Dev-C++ and run it from there.

## Author

[TertsuaMichael](https://github.com/TertsuaMichael)

#include <stdio.h>
#include <math.h>
#include "mylib.h"

// #Cp

// Function to reverse digits of a number
int reverseDigits(int n) {
    int rev = 0;
    while (n > 0) {
        rev = rev * 10 + (n % 10);
        n /= 10;
    }
    return rev;
}

// Function to check if number is Armstrong
int isArmstrong(int num) {
    int sum = 0, temp = num, digits = 0;
    while (temp != 0) {
        digits++;
        temp /= 10;
    }
    temp = num;
    while (temp != 0) {
        int d = temp % 10;
        sum += pow(d, digits);
        temp /= 10;
    }
    return (sum == num);
}

// Function to check if number is Adams
int isAdams(int num) {
    int sq = num * num;
    int revNum = reverseDigits(num);
    int revSq = reverseDigits(revNum * revNum);
    return (sq == revSq);
}

// Function to check if number is prime
int isPrime(int num) {
    if (num < 2) return 0;
    for (int i = 2; i <= sqrt(num); i++) {
        if (num % i == 0)
            return 0;
    }
    return 1;
}

// Function to check if number is both prime and palindrome
int isPrimePalindrome(int num) {
    return (isPrime(num) && num == reverseDigits(num));
}

#include"fibonacci.h"

int gcd(long x, long y) {    //최대 공약수
    if (y == 0) {
        return x;
    }
    else
        return gcd(y, x % y);
}

long long fib(int n) {    //피보나치 수열
    if (n <= 1) return n;
    long long first = 0, second = 1, next;
    for (int i = 2; i <= n; i++) {
        next = first + second;
        first = second;
        second = next;
    }
    return second;
}
#include"fibonacci.h"
int main()
{
    int result;
    printf("피보나치 수열: \n");

    for (int i = 5; i < 40; i++) {
        long long fn = fib(i);
        long long fn1 = fib(i - 1);
        for (long long j = 0; j < 500000000; j++) {    // 시간 지연을 위해 반복문 추가 
            result = gcd(fn, fn1);
        }
        printf("n=%d, F(n)=%lld, F(n-1)=%lld, gcd=%d\n", i, fn, fn1);
    }
    for (int i = 5; i < 40; i++) {
        for (long long j = 0; j < 500000000; j++) {
            fib(i);
        }
    }


    return 0;
}
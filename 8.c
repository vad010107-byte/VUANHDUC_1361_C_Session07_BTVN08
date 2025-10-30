#include <stdio.h>
#include <math.h>
int isPrime(int num) {

    if (num <= 1) {
        return 0;
    }

    for (int i = 2; i <= sqrt(num); i++) {
        if (num % i == 0) {
            return 0;
        }
    }
    return 1;
}

int main() {
    int a, b;

    printf("Nhap hai so nguyen a va b: ");
    scanf("%d %d", &a, &b);

    if (a > b) {
        int temp = a;
        a = b;
        b = temp;
    }

    printf("Cac so nguyen to trong khoang [%d, %d] la: ", a, b);


    for (int i = a; i <= b; i++) {
   
        if (isPrime(i)) {
            printf("%d ", i);
        }
    }

    printf("\n");

    return 0;
}



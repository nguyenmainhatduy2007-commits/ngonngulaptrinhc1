#include <stdio.h>

long long GiaiThua(int n) {
    long long gt = 1;

    for (int i = 1; i <= n; i++) {
        gt = gt * i;
    }

    return gt;
}

int main() {
    int n;

    printf("Nhap n: ");
    scanf("%d", &n);

    if (n < 0) {
        printf("Khong tinh duoc giai thua!");
    } else {
        printf("%d! = %lld", n, GiaiThua(n));
    }

    return 0;
}
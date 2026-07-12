#include <stdio.h>

int main() {
    int p;
    long long dp[35];

    scanf("%d", &p);

    dp[1] = 2;
    dp[2] = 4;

    for (int i = 3; i <= p; i++) {
        dp[i] = dp[i-1] + dp[i-2];
    }

    if (p > 0) {
        printf("%lld\n", dp[p]);
    } else {
        printf("0\n");
    }

    return 0;
}

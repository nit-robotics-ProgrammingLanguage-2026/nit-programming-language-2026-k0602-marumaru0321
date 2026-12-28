#include <stdio.h>

int main(void)
{
    int n;
    long long int kisu = 1;
    long long int goukei = 0;
    {
    scanf("%d", &n);
    }
    if(n < 0)
    {
        printf("NG\n");
    }
    else
    {
        while(kisu <= n)
        {
            goukei += kisu;
            kisu += 2;
        }
        printf("%lld\n", goukei);
    }
        return 0;
}

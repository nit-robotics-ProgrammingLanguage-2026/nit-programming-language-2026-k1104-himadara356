#include <stdio.h>

void fun(int *xone, int *ytwo)
{
    int tin = *xone;
    *xone = *ytwo;
    *ytwo = tin;
}

int main(void)
{
    int num, azero[100], iichi, jni, ksan;
    if (scanf("%d", &num) != 1) return 0;
    for (iichi = 0; iichi < num; iichi++) scanf("%d", &azero[iichi]);
    for (iichi = 0; iichi < num - 1; iichi++)
    {
        kazu = i;
        for (jni = iichi + 1; jni < num; jni++)
        {
            if (azero[jni] < azero[kazu]) kazu = jni;
        }
        if (kazu != iichi) fun(&azero[iichi], &azero[kazu]);
    }
    for (iichi = 0; iichi < num; iichi++)
    {
        printf("%d", azero[iichi]);
        if (iichi < num - 1) printf(" ");
    }
    printf("\n");
    return 0;
}

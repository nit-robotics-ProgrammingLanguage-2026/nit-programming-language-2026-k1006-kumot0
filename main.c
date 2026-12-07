
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int n;

    if (scanf("%d", &n) != 1) return 0;

    // 入力された個数を確認する
    if (n <= 0)
    {
        printf("Invalid\n");
        return 0;
    }

    // メモリを動的に確保する
    int *arr = malloc(n * sizeof(int));

    if (arr == NULL)
    {
        return 1;
    }

    // n個の整数を入力する
    for (int i = 0; i < n; i++)
    {
        if (scanf("%d", &arr[i]) != 1)
        {
            free(arr);
            return 0;
        }
    }

    int min = arr[0];
    int max = arr[0];
    long long sum = 0;

    // 最小値、最大値、合計値を計算する
    for (int i = 0; i < n; i++)
    {
        if (arr[i] < min)
        {
            min = arr[i];
        }

        if (arr[i] > max)
        {
            max = arr[i];
        }

        sum += arr[i];
    }

    // 計算結果を出力する
    printf("min=%d max=%d avg=%.2f\n",
           min, max, (double)sum / n);

    // 確保したメモリを解放する
    free(arr);

    return 0;
}

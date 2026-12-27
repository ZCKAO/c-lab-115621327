#include <stdio.h>
#include <math.h>                       // sqrt 在這裡
#include "grade.h"

/* B1:調分公式 sqrt(分數) x 10 */
int curve(int score)
{
    return (int)(sqrt(score) * 10);     // 先開根號、乘 10,最後轉整數
}

/* B5:泡沫排序,並用指標帶回交換次數 */
void bubble_sort_count(int a[], int n, int *swaps)
{
    *swaps = 0;                          // 先歸零
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (a[j] > a[j + 1]) {
                swap(&a[j], &a[j + 1]);
                (*swaps)++;              // 每交換一次就加 1
            }
        }
    }
}

/* B7:某一輪完全沒有交換就提早結束 */
void bubble_sort_early(int a[], int n, int *swaps, int *rounds)
{
    *swaps = 0;
    *rounds = 0;
    for (int i = 0; i < n - 1; i++) {
        int swapped = 0;                 // 旗標:每輪開始先設為 0
        (*rounds)++;
        for (int j = 0; j < n - 1 - i; j++) {
            if (a[j] > a[j + 1]) {
                swap(&a[j], &a[j + 1]);
                (*swaps)++;
                swapped = 1;             // 這輪有交換過
            }
        }
        if (swapped == 0)                // 整輪都沒交換,已經排好
            break;
    }
}

int main(void)
{
    int scores[] = {0, 36, 50, 64, 100};

    for (int i = 0; i < 5; i++)
        printf("%d -> %d\n", scores[i], curve(scores[i]));

    int a[] = {78, 92, 55, 61, 88};
    int b[] = {5, 4, 3, 2, 1, 0};
    int c[] = {55, 61, 78, 88, 92};
    int count;

    printf("\nB5 交換次數\n");
    bubble_sort_count(a, 5, &count);
    printf("一般陣列:%d 次,排序後:", count);
    for (int i = 0; i < 5; i++)
        printf(" %d", a[i]);
    printf("\n");

    bubble_sort_count(b, 6, &count);
    printf("反序陣列:%d 次\n", count);

    bubble_sort_count(c, 5, &count);
    printf("已排好的陣列:%d 次\n", count);

    int d[] = {78, 92, 55, 61, 88};
    int e[] = {5, 4, 3, 2, 1, 0};
    int f[] = {55, 61, 78, 88, 92};
    int rounds;

    printf("\nB7 提早結束\n");
    bubble_sort_early(d, 5, &count, &rounds);
    printf("一般陣列:交換 %d 次,執行 %d 輪(B5 固定 4 輪)\n", count, rounds);

    bubble_sort_early(e, 6, &count, &rounds);
    printf("反序陣列:交換 %d 次,執行 %d 輪(B5 固定 5 輪)\n", count, rounds);

    bubble_sort_early(f, 5, &count, &rounds);
    printf("已排好的陣列:交換 %d 次,執行 %d 輪(B5 固定 4 輪)\n", count, rounds);

    return 0;
}
#include <stdio.h>
#include <math.h>                       // sqrt 在這裡

/* B1:調分公式 sqrt(分數) x 10 */
int curve(int score)
{
    return (int)(sqrt(score) * 10);     // 先開根號、乘 10,最後轉整數
}

int main(void)
{
    int scores[] = {0, 36, 50, 64, 100};

    for (int i = 0; i < 5; i++)
        printf("%d -> %d\n", scores[i], curve(scores[i]));

    return 0;
}
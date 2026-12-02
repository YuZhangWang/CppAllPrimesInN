/*
 * @author: YuZhangWang
 * @date: 2022-06-18 11:15:02
 * @link: https://yuzhang.wang/
 */

#include <stdio.h>

int main()
{
    int M, I, N, A;
    scanf("%d", &M);
    for (I = 1; I <= M; I++, A = 1)
    {
        for (N = 2; N < I; N++)
        {
            if (I % N == 0)
            {
                A = 0;
                break;
            }
            else
            {
                A = 1;
            }
        }
        if (A == 1)
        {
            printf("%d\n", I);
        }
    }
    return 0;
}
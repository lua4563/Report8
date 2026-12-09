
#include <stdio.h>
#include <stdlib.h>

void makeHeap(int a[], int h, int m)
{
    int j;
    int temp = a[h];

    for (j = 2 * h; j <= m; j = 2 * j)
    {
        if (j < m)
        {
            if (a[j] < a[j + 1])
                j = j + 1;
        }

        if (temp >= a[j])
            break;
        else
            a[j / 2] = a[j];
    }

    a[j / 2] = temp;
}

void heapSort(int a[], int n)
{
    int i, temp;

    for (i = n / 2; i >= 1; i--)
    {
        makeHeap(a, i, n);
    }

    for (i = n - 1; i >= 1; i--)
    {
        temp = a[1];
        a[1] = a[i + 1];
        a[i + 1] = temp;

        makeHeap(a, 1, i);
    }
}

int main(void)
{
    int a[] = {0, 69, 10, 30, 2, 16, 8, 31, 22};
    int n = sizeof(a) / sizeof(a[0]) - 1;
    int i;

    printf("정렬 전 : ");

    for (i = 1; i <= n; i++)
    {
        printf("%d ", a[i]);
    }

    heapSort(a, n);

    printf("\n정렬 후 : ");

    for (i = 1; i <= n; i++)
    {
        printf("%d ", a[i]);
    }

    printf("\n\n");

    system("pause");

    return 0;
}

/*
 * 冒泡排序（Bubble Sort）
 *
 * 核心思想：从头到尾依次比较相邻两个元素，如果前面的比后面的大，
 * 就交换它们。每一轮都会把当前未排序部分里最大的元素“冒”到末尾，
 * 就像气泡浮出水面一样，因此叫冒泡排序。
 *
 * 时间复杂度：最坏 / 平均 O(n^2)，最好 O(n)（已有序时加交换标志优化）
 * 空间复杂度：O(1)，原地排序
 * 稳定性：稳定（相等元素不会发生相对位置交换）
 */

#include <stdio.h>

/* 冒泡排序：对数组 a 的前 n 个元素从小到大排序 */
void bubble_sort(int a[], int n)
{
    for (int i = 0; i < n - 1; i++) {
        int swapped = 0; /* 本轮是否发生过交换，用于优化：已有序则提前结束 */

        /* 末尾 i 个元素已经排好，不用再比较 */
        for (int j = 0; j < n - 1 - i; j++) {
            if (a[j] > a[j + 1]) {
                /* 交换 a[j] 和 a[j + 1] */
                int temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
                swapped = 1;
            }
        }

        /* 一整轮都没有交换，说明数组已经有序，直接退出 */
        if (swapped == 0) {
            break;
        }
    }
}

int main(void)
{
    int arr[] = {5, 2, 8, 1, 9, 3, 7, 4, 6};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("排序前：");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    bubble_sort(arr, n);

    printf("排序后：");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}

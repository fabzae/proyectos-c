#include <stdio.h>
void swap(int* a, int* b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}
int leftChildIndex(int index)
{
    return 2 * index + 1;
}
int rightChildIndex(int index)
{
    return 2 * index + 2;
}
void heapifyDown(int arr[], int size, int index)
{
    while (1)
    {
        int left = leftChildIndex(index);
        int right = rightChildIndex(index);
        int largest = index;
        if (left < size && arr[left] > arr[largest])
        {
            largest = left;
        }
        if (right < size && arr[right] > arr[largest])
        {
            largest = right;
        }
        if (largest == index)
        {
            break;
        }
        swap(&arr[index], &arr[largest]);

        index = largest;
    }
}
void buildMaxHeap(int arr[], int n)
{
    int lastParent = n / 2 - 1;
    for (int i = lastParent; i >= 0; i--)
    {
        heapifyDown(arr, n, i);
    }
}
void heapSort(int arr[], int n)
{
    buildMaxHeap(arr, n);
    int activeSize = n;
    while (activeSize > 1)
    {
        int lastActive = activeSize - 1;
        swap(&arr[0], &arr[lastActive]);
        activeSize--;
        heapifyDown(arr, activeSize, 0);
    }
}
void printArray(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    printf("\n");
}

int main()
{
    int arr[] = {5, 4, 3, 2, 1};
    int n = sizeof(arr) / sizeof(arr[0]);
    printf("Before sorting: ");
    printArray(arr, n);
    heapSort(arr, n);
    printf("After sorting: ");
    printArray(arr, n);

    return 0;
}
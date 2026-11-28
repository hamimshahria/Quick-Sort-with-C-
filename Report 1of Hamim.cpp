#include<iostream>
using namespace std;
int partition(int a[], int low, int high)
{
    int pivot = a[low];
    int leftwall = low;
    for (int i = low + 1; i <= high; i++)
    {
        if (a[i] < pivot)
        {
            leftwall++;
            swap(a[i], a[leftwall]);
        }
    }
    swap(a[low], a[leftwall]);
    return leftwall;
}
void quickSort(int a[], int low, int high)
{
    if (low < high)
    {
        int p = partition(a, low, high);
        quickSort(a, low, p - 1);
        quickSort(a, p + 1, high);
    }
}
int main()
{
    int n;
    cout << "Hamim, Enter your desired number of elements: ";
    cin >> n;
    int a[n];
    cout << "Hamim, Now Enter your Intended elements: ";
    for (int i = 0; i < n; i++)
        cin >> a[i];
    quickSort(a, 0, n - 1);
    cout << "Hey Hamim, Here is your Sorted array: ";
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    return 0;
}

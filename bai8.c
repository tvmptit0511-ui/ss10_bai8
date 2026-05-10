#include <stdio.h>

int main (){
    int a[100],n,tam,x ;
    printf("nhap so phan tu: ");
    scanf("%d",&n);
    for (int i = 0; i < n ; i++)
    {
        printf("a[%d]=",i);
        scanf("%d",&a[i]);
        
    }
    printf("mang sau khi nhap la\n");

    for (int i = 0; i < n -1 ; i++)
    {
        for (int j = 0 ; j < n - i -1; j++)
        {
            if (a[j]>a[j+1])
            {
                
                tam = a[j] ;
                a[j] = a[j+1];
                a[j+1]=tam ;
            }
        }
    }
    for (int i = 0; i < n ; i++)
    {
        printf("%d ",a[i]);
    }
    // Binary Search (mảng phải được sắp xếp)
        int left = 0, right = n - 1;
        while (left <= right) {
            int mid = (left + right) / 2;
            if (a[mid] == x) return mid;
            if (x < a[mid]) right = mid - 1;
            else left = mid + 1;
    }
    return -1;

    
    
    

    return 0 ;
}

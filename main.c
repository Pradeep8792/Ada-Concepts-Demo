
//Binary Tree==
#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node*left,*right;
};
struct node*root;
struct node* create()
{
    struct node*new_node;
    int x;
    printf("Enter data \n");
    scanf("%d",&x);
    new_node=(struct node*)malloc(sizeof(struct node));
    new_node->data=x;
    if(x==-1)
    {
        return 0;
    }
    printf("Enter the left child of %d \n",x);
    new_node->left=create();
    printf("Enter the right child of %d \n",x);
    new_node->right=create();
    return new_node;
}
void preorder(struct node*root)
{
    if(root==0)
    {
        return;
    }
    printf("%d ",root->data);
    preorder(root->left);
    preorder(root->right);
}
int main()
{
    root=create();
    //printf("%d",root->left);
    preorder(root);
}

//Binary Search==
#include<stdio.h>
int binarySearch(int [],int ,int,int);
int main()
{
    int a[100],n,i,data;
    printf("Enter the size of array\n");
    scanf("%d",&n);
    printf("Enter the %d elements\n",n);
    for(i=0;i<n;i++)
    {
       scanf("%d",&a[i]);
    }
    printf("Enter the data to search\n");
    scanf("%d",&data);

    int result=binarySearch(a,0,n-1,data);
    (result==-1)?printf("Elemnts not found"):printf("Element found in %d position\n",result+1);


}
int binarySearch(int a[],int l,int r,int data)
{
    int mid;
    while(l<=r)
    {
        mid=(l+r)/2;
        if(data==a[mid])
        {
            return mid;
        }
        else if(data<a[mid])
        {
            r=mid-1;
        }
        else
        {
            l=mid+1;
        }
    }
    return -1;
}

//==Stack Program
#include <stdio.h>
#include <stdlib.h>
#define size 5
void push();
void pop();
void display();
int top = -1, element;
int a[size];


int main()
{
    int choice;
    while (1)
    {
        printf("1. Push\n");
        printf("2. Pop\n");
        printf("3. Display\n");
        printf("0. Exit\n");

        printf("Enter the choice\n");
        scanf("%d", &choice);
        switch (choice)
        {
        case 1:
            push();
            break;
        case 2:
            pop();
            break;
        case 3:
            display();
            break;
        case 0:
            exit(0);
            break;
        default:
            printf("Invalid choice\n\n");
            break;
        }
    }

    return 0;
}
void push()
{
    if (top==size-1)
    {
        printf("Stack is full, leads to overflow\n");
    }
    else
    {
        printf("Enter the element to push\n");
        scanf("%d", &element);
        top++;
        a[top]=element;
    }
}
void pop()
{
    if (top==-1)
    {
        printf("Stack is empty, leads to underflow\n");
    }
    else
    {
        element=a[top];
        top--;
        printf("Popped element: %d\n", element);
    }
}
void display()
{
    if(top == -1)
    {
        printf("Stack is empty\n");
    }
    else
    {
        printf("Stack contents:\n");
        for (int i = top; i >-1; i--)
        {
            printf("%d\n", a[i]);
        }
    }
}


//==Queue Program
#include <stdio.h>
#define MAX 3
int queue[MAX],front=-1,rear=-1;
void insert()
{
     int ele;
     if(rear==MAX-1)
    {
        printf("\nQUEUE is full.\n");
    }
    else
    {
         printf("Enter the element to insert\n");
         scanf("%d",&ele);
         if(rear==-1)
         {
             front=rear=0;
             queue[rear]=ele;
         }
         else
         {
             rear++;
             queue[rear]=ele;
         }
    }
}
void display()
{
     int i;
     if(rear==-1)
     {
         printf("\nQUEUE is Empty.");
     }
     else
     for(i=front;i<=rear;i++)
     {
        printf("%d,",queue[i]);
     }
}
void delete()
{
     int ele;
     if(front==-1)
     {

        printf("QUEUE is Empty.");
        return;
     }
     else if(front==rear)
     {
         ele=queue[front];
         front=rear=-1;
     }
     else
     {
         ele=queue[front];
         front++;
     }
     printf("\nItem removed : %d.",ele);
}
int main()
{
    int ele,choice;
     while(1)
     {
             printf("\n\nEnter choice (1:Insert,2:Display,3:Delete,4:Exit):");
             scanf("%d",&choice);
         switch(choice)
         {
             case 1:
                    insert();
                    break;
             case 2:
                     display();
                     break;
             case 3:
                     delete();
                     break;
             case 4:
                     exit(1);
                     break;
             default:
                    printf("\nInvalid choice\n");
                    break;
        }
    }
    return 0;
}


//==linked List
#include<stdio.h>
#include<stdlib.h>
struct node
{
	int info;
	struct node *link;
}*start;
void insert(int data);
void display();
void search(int data);
void deleteL(int data);
int main()
{
	int choice,data;
	int searchStatus;
	while(1)
	{
		printf("\nSingly Linked List operations\n");
		printf("1.Insert\n2.Delete\n3.Search\n4.Display\n5.Exit\n");
		printf("Enter the choice\n");
		scanf("%d",&choice);
		switch(choice)
		{
			case 1:printf("Enter the data to insert\n");
				scanf("%d",&data);
				insert(data);break;
			case 2:printf("Enter the data to delete\n");
				scanf("%d",&data);
				deleteL(data);break;
			case 3:printf("Enter the data to search\n");
				scanf("%d",&data);
				search(data);
				break;
			case 4: display();break;
			case 5: exit(1);break;
			default : printf("Enter the correct choice\n");break;
		}

	}
	return 0;
}

void insert(int data)
{
	struct node *newnode,*ptr;
	newnode = (struct node *)malloc(sizeof(struct node));
	if(start == 0)
	{
		newnode->info = data;
		newnode->link = 0;
		start = newnode;
	}
	else
	{
		ptr = start;
		while(ptr->link != 0)
		{
			ptr=ptr->link;
		}
		newnode->info = data;
		newnode->link = 0;
		ptr->link = newnode;
	}
	printf("List created\n");
}

void display()
{
	struct node *ptr;
	ptr = start;
	if(start == 0)
	{
		printf("List is empty\n");
		return;
	}
	printf("Linked list contents are\n");
	while(ptr!=0)
	{
		printf("Add:%d(", ptr);
		printf("%d-",ptr->info);
		printf("%d)",ptr->link);
		ptr=ptr->link;
	}
	printf("End of List");
}
void search(int data)
{
	struct node *ptr;
	ptr = start;
	if(ptr != 0)
	{
		while(ptr->link != 0)
		{
			if(ptr->info == data)
			{
				printf("Element %d is found",data);
				return;
			}

			else
			ptr = ptr->link;
		}
		if(ptr->info == data)
		printf("Element %d is found",data);
		else
		printf("Element %d is not found",data);

	}
	else
	{
		printf("List is empty,nothing to search");
	}

}
void deleteL(int data)
{
	struct node *ptr,*prev;
	ptr=start;
	prev=0;
	if(ptr==0)
	{
		printf("\n Linked list is empty,nothing to delete\n");
		return;
	}
	else if(start->info==data)
	{
		start=start->link;
		printf("%d is deleted\n",data);
		free(ptr);
		display();
		return;
	}
	while((ptr->info!=data)&&(ptr!=0))
	{
		prev=ptr;
		ptr=ptr->link;
	}
	if(ptr==0)
	printf("Data %d is not found in the linked list,delete is not possible\n",data);
	else
	{
		prev->link=ptr->link;
		printf("%d is deleted\n",data);
		free(ptr);
		display();
	}
	return;
}

//Insertation Sort

#include<stdio.h>
int main()
{
    int a[100],i,j,min,num,temp;
    printf("Enter the arrray limit\n");
    scanf("%d",&num);
    printf("Enter %d elements \n",num);
    for(i=0;i<num;i++)
    {
        scanf("%d",&a[i]);
    }
    for(i=0;i<num-1;i++)
    {
        min=i;
        for(j=i+1;j<num;j++)
        {
            if(a[j]<a[min])
            {
               min=j;

            }
        }
        if(min!=0)
        {
            temp=a[i];
            a[i]=a[min];
            a[min]=temp;

        }
    }
    printf("Sorted array\n");
    for(i=0;i<num;i++)
    {
        printf("%d\n",a[i]);
    }
}

//===Quick Sort
/*#include <stdio.h>
void quickSort(int [],int ,int );
int partition(int [],int ,int );
int main()
{
    int a[50],n,i;
    printf("Enter the size of array\n");
    scanf("%d",&n);
    printf("Enter %d elements\n",n);
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }

    quickSort(a, 0, n - 1);

	printf("\nSorted array:\n");
	for (int i = 0; i < n; i++)
    {
		printf("%d\n",a[i]);
    }
    return 0;
}

void quickSort(int a[],int lb,int ub)
{

    if(lb<ub)
    {

        int mid = partition(a,lb,ub);
        quickSort(a,lb,mid-1);
        quickSort(a,mid+1,ub);
    }
}

int partition(int a[],int lb,int ub)
{
    int pivot = a[lb];
    int start = lb;
    int end   = ub;
    int temp;
    while(start<end)
    {
        while(a[start]<=pivot)
        {
            start++;
        }
        while(a[end]>pivot)
        {
            end--;
        }
        if(start<end)
        {
            temp = a[start];
            a[start]=a[end];
            a[end]=temp;
        }
    }
            temp = a[lb];
            a[lb]=a[end];
            a[end]=temp;
    return end;
}*/
/*

#include<stdio.h>
void quick(int [],int,int);
int partitation(int [],int,int);
int main()
{

    int limit,a[100],i;
    printf("Enter the array size\n");
    scanf("%d",&limit);
    printf("Enter %d elements\n",limit);
    for(i=0;i<limit;i++)
    {

        scanf("%d",&a[i]);
    }
    quick(a,0,limit-1);
    printf("Sorted array\n");
    for(i=0;i<limit;i++)
    {
        printf("%d\n",a[i]);
    }
}
void quick(int a[],int lb,int ub)
{
    if(lb<ub)
    {
        int mid=partitation(a,lb,ub);
        quick(a,lb,mid-1);
        quick(a,mid+1,ub);

    }
}
int partitation(int a[],int lb,int ub)
{

    int pivot=a[lb];
    int start=lb;
    int end=ub;
    int temp;
    while(start<end)
    {
        while(a[start]<=pivot)
        {
            start++;
        }
        while(a[end]>pivot)
        {
            end--;
        }
        if(start<end)
        {
            temp=a[start];
            a[start]=a[end];
            a[end]=temp;
        }

    }
    temp=a[lb];
    a[lb]=a[end];
    a[end]=temp;
    return end;

}
*/


#include<stdio.h>
void QuickSort(int [],int ,int );
int partitation(int [],int,int);
int main()
{
    int a[100],i,num;
    printf("Enter the array size\n");
    scanf("%d",&num);
    printf("Enter %d elements \n",num);
    for(i=0;i<num;i++)
    {
        scanf("%d",&a[i]);
    }
    QuickSort(a,0,num-1);
    printf("Sorted array \n");
    for(i=0;i<num;i++)
    {
        printf("%d\n",a[i]);
    }
}
void QuickSort(int a[],int lb, int ub)
{
    if(lb<ub)
    {
        int mid=partitation(a,lb,ub);
        QuickSort(a,lb,mid-1);
        QuickSort(a,mid+1,ub);

    }
}
int partitation(int a[],int lb,int ub)
{
    int pivot=a[lb];
    int start=lb;
    int end=ub;
    int temp;
   while(start<end)
   {
       while(a[start]<=pivot)
       {
           start++;
       }
       while(a[end]>pivot)
       {
           end--;
       }
       if(start<end)
       {
           temp=a[start];
           a[start]=a[end];
           a[end]=temp;
       }

   }
   temp=a[lb];
   a[lb]=a[end];
   a[end]=temp;
   return end;
}


//==Bubble sort
#include <stdio.h>
#include <stdlib.h>

int main()
{
   int i,j,temp,a[20],num;
   printf("Enter the size of array \n");
   scanf("%d",&num);
   printf("Enter %d elements \n",num);
   for(i=0;i<num;i++)
   {
       scanf("%d",&a[i]);

   }
   for(i=0;i<num-1;i++)
   {
       for(j=0;j<num-1;j++)
       {
           if(a[j]>a[j+1])
              {
                  temp=a[j];
                    a[j]=a[j+1];
                    a[j+1]=temp;

              }
       }
   }
   printf("Sorted array in ascending order\n");
   for(i=0;i<num;i++)
   {
       printf("%d\n",a[i]);
   }
   printf("Sorted array in descending order\n");
   for(i=num;i>0;i--)
    printf("%d\n",a[i]);


}


//Selection sort
#include <stdio.h>
#include <stdlib.h>

int main()
{
   int a[10],i,j,min,temp,num;
   printf("Enter the array size\n");
   scanf("%d",&num);
   printf("Enter %d elements \n",num);
   for(i=0;i<num;i++)
   {
        scanf("%d",&a[i]);
   }
   for(i=0;i<num-1;i++)
   {
        min=i;
        for(j=i+1;j<num;j++)
        {
            if(a[j]<a[min])
            {
                  min=j;
            }
        }
        if(min!=i)
        {
            temp=a[i];
            a[i]=a[min];
            a[min]=temp;
        }
   }
   printf("Sorted array \n");
    for(i=0;i<num;i++)
   {

       printf("%d\n",a[i]);
   }
}


#include <stdio.h>
#include <stdlib.h>

int main()
{
   int a[10],i,j,min,temp,num;
   printf("Enter the array size\n");
   scanf("%d",&num);
   printf("Enter %d elements \n",num);
   for(i=0;i<num;i++)
   {
        scanf("%d",&a[i]);
   }
   for(i=0;i<num-1;i++)
   {
        min=i;
        for(j=i+1;j<num;j++)
        {
            if(a[j]<a[min])
            {
                  min=j;
            }
        }
        if(min!=i)
        {
            temp=a[i];
            a[i]=a[min];
            a[min]=temp;
        }
   }
   printf("Sorted array \n");
    for(i=0;i<num;i++)
   {

       printf("%d\n",a[i]);
   }
}

//==Selection sort
#include <stdio.h>
#include <stdlib.h>

int main()
{
   int a[10],i,j,min,temp,num;
   printf("Enter the array size\n");
   scanf("%d",&num);
   printf("Enter %d elements \n",num);
   for(i=0;i<num;i++)
   {
        scanf("%d",&a[i]);
   }
   for(i=0;i<num-1;i++)
   {
        min=i;
        for(j=i+1;j<num;j++)
        {
            if(a[j]<a[min])
            {
                  min=j;
            }
        }
        if(min!=i)
        {
            temp=a[i];
            a[i]=a[min];
            a[min]=temp;
        }
   }
   printf("Sorted array \n");
    for(i=0;i<num;i++)
   {

       printf("%d\n",a[i]);
   }
}

//Merg sort
#include<stdio.h>
void mergeSort(int [],int ,int );
void merge(int[],int ,int,int);
int main()
{
    int a[50],n,i;
    printf("Enter the size of array\n");
    scanf("%d",&n);
    printf("Enter %d elements\n",n);
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    int lb = 0,ub=n-1;

    mergeSort(a,lb,ub);
    printf("Sorted array\n");
    for(i=0;i<n;i++)
    {
        printf("%d\n",a[i]);
    }
}
void mergeSort(int a[],int lb,int ub)
{
    if(lb<ub)
    {
        int mid = (lb+ub)/2;
        mergeSort(a,lb,mid);
        mergeSort(a,mid+1,ub);
        merge(a,lb,mid,ub);
    }
}
void merge(int a[],int lb,int mid,int ub)
{
    int b[50];
    int i = lb;
    int j = mid+1;
    int k = lb;
    while(i<= mid && j<=ub)
    {
        if(a[i]<=a[j])
        {
            b[k] = a[i];
            i++;
        }
        else
        {
            b[k] = a[j];
            j++;

        }
        k++;
    }
    while(i<=mid)
    {
        b[k] = a[i];
        i++;
        k++;
    }
    while(j<=ub)
    {
        b[k] = a[j];
        j++;
        k++;
    }
    for (i = lb; i <= ub; i++)
    {
        a[i] = b[i];
    }

}

#include<stdio.h>
#include<stdlib.h>
#define SIZE 10
//Node Structure for Linked List
typedef struct Node
{
	int data;
	struct Node* next;
}Node;
//Hashtable --> array of linked lists
Node* hashTable[SIZE];
//Initialize hashtable
void init()
{
	for (int i=0;i<SIZE;i++)
	hashTable[i] = NULL;
}

//Create a new node
Node* createNode(int key)
{
	Node* newNode = (Node*)malloc(sizeof(Node));
	newNode->data = key;
	newNode -> next = NULL;
	return newNode;
}

//Insert using separate chaining
void insert (int key)
{
	int index = key % SIZE;
	Node* newNode = createNode(key);
	
	//Insert a begining of linked list
	newNode -> next = hashTable[index];
	hashTable[index] = newNode;
}
	
	//Display hash table
	
	void display()
	{
		for(int i=0;i<SIZE;i++)
		{
			printf ("Index %d: ", i);
			Node* temp = hashTable[i];
			while (temp!= NULL)
			{
				printf("%d -> ", temp -> data);
				temp = temp -> next;
			}
			printf("NULL\n");
		}
	}
	
	int main()
	{
		int keys[] = {23,43,13,27,39,14,19,29};
		int n=8;
		init();
		for(int i=0;i<n;i++)
		insert (keys[i]);
		display();
	}

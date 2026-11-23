#include <stdio.h>
#include <stdlib.h>
struct node {
int data;
struct node *left, *right;
};
struct node* create(int value) {
struct node *newnode;
newnode = (struct node*)malloc(sizeof(struct node));
newnode->data = value;
newnode->left = NULL;
newnode->right = NULL;
return newnode;
}
struct node* insert(struct node *root, int value) {
if (root == NULL)
return create(value);
if (value < root->data)
root->left = insert(root->left, value);
else if (value > root->data)
root->right = insert(root->right, value);
return root;
}
int search(struct node *root, int key) {
if (root == NULL)
return 0;
if (root->data == key)
return 1;
if (key < root->data)
return search(root->left, key);
else
return search(root->right, key);
}
int main() {
struct node *root = NULL;
int n, i, value, key;
printf("Enter number of nodes: ");
scanf("%d", &n);
for (i = 0; i < n; i++) {
printf("Enter value: ");
scanf("%d", &value);
root = insert(root, value);
}
printf("Enter element to search: ");
scanf("%d", &key);
if (search(root, key))
printf("Element found");
else
printf("Element not found");
return 0;
}

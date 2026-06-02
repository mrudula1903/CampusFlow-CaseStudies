#include <stdio.h>
#include <stdlib.h>

struct Node {
    int id;
    struct Node *left, *right;
};

struct Node* createNode(int id) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->id = id;
    newNode->left = newNode->right = NULL;
    return newNode;
}

struct Node* insert(struct Node* root, int id) {
    if(root == NULL)
        return createNode(id);

    if(id < root->id)
        root->left = insert(root->left, id);
    else
        root->right = insert(root->right, id);

    return root;
}

void inorder(struct Node* root) {
    if(root != NULL) {
        inorder(root->left);
        printf("%d ", root->id);
        inorder(root->right);
    }
}

int main() {
    struct Node* root = NULL;

    root = insert(root, 101);
    root = insert(root, 105);
    root = insert(root, 103);
    root = insert(root, 110);

    printf("Facility IDs: ");
    inorder(root);

    return 0;
}
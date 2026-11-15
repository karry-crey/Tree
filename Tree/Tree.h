#pragma once
#include<stdio.h>
#include<stdlib.h>

typedef char BTDataType;
typedef struct BinaryTreeNode {
	BTDataType data;
	struct BinaryTreeNode* left;
	struct BinaryTreeNode* right;
}BTNode;

//Pre-order Traversal
void preOrder(BTNode* root);
//In-order Traversal
void inOrder(BTNode* root);
//Post-order Traversal
void postOrder(BTNode* root);
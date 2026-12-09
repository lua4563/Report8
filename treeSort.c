#include <stdio.h>
#include "bst.h"

void treeSort(int a[], int n) {
    int i;
    treeNode* root = NULL;

    root = insertBSTNode(root, a[0]);

    for (i = 1; i < n; i++)
        insertBSTNode(root, a[i]);

    displayInorder(root);
}

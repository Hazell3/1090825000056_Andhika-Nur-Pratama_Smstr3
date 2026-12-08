# <h1 align="center">Laporan Praktikum Modul 10 - Tree (bagian pertama)</h1>
<p align="center">Andhika Nur Pratama - 109082500056</p>

## Dasar Teori
<div align ="justify">Dalam ilmu komputer, fungsi rekursif merupakan metode pemrograman di mana suatu subprogram memanggil dirinya sendiri secara berulang hingga mencapai kondisi berhenti (base case), sehingga efektif untuk menyederhanakan penyelesaian masalah berpola hierarkis [1]. Konsep rekursi ini sangat erat kaitannya dengan struktur data tree, yaitu struktur data non-linear yang merepresentasikan hubungan hierarkis antar-simpul (node) tanpa membentuk sirkuit, yang terdiri dari satu simpul utama sebagai akar (root), simpul cabang (internal node), hingga simpul daun (leaf) [2]. Salah satu pengembangan utamanya adalah Binary Search Tree (BST), yakni pohon biner terurut di mana setiap simpul maksimal memiliki dua anak (left child dan right child) dengan aturan nilai left child selalu lebih kecil daripada parent dan nilai right child selalu lebih besar daripada parent [3]. Keterurutan struktur BST memungkinkan operasi penyisipan (insert), pencarian (search), penghapusan (delete), serta penelusuran seluruh elemen (traversal secara pre-order, in-order, dan post-order) dijalankan secara sistematis dan efisien menggunakan pendekatan rekursif [2, 3].</div>

### A. Fungsi Rekursif<br/>
Fungsi rekursif merupakan teknik pemrograman di mana sebuah subprogram memanggil dirinya sendiri secara berulang untuk menyelesaikan masalah yang memiliki pola teratur atau hierarkis [1].
#### 1. Pengertian Rekursif
Subprogram rekursif adalah prosedur atau fungsi yang memanggil dirinya sendiri selama kondisi pemanggilan masih terpenuhi, yang prinsip kerjanya berkaitan erat dengan induksi matematika. Penggunaan subprogram ini bermanfaat untuk meningkatkan keterbacaan program (readability), memecah masalah besar menjadi bagian kecil (modularity), serta memungkinkan penggunaan ulang kode (reusability).
#### 2. Kriteria Rekursif
Agar tidak berjalan tanpa henti, setiap fungsi rekursif wajib memiliki dua komponen utama, yaitu kondisi berhenti (special condition atau base case) yang menghentikan proses pemanggilan diri, serta langkah pemanggilan diri sendiri (recursive step) dengan parameter yang mendekati kondisi berhenti apabila syarat khusus tersebut belum terpenuhi [1].
#### 3. Kekurangan Rekursif
Meskipun menghasilkan kode yang lebih ringkas dan mudah dipahami, pendekatan rekursif sering kali kurang efisien secara algoritmis karena membutuhkan alokasi memori dan waktu eksekusi lebih besar untuk menyimpan serta mengelola activation record dan variabel lokal pada setiap pemanggilan fungsi.

### B. Struktur Data Tree dan Binary Search Tree<br/>
Tree adalah struktur data non-linear yang merepresentasikan hubungan hierarkis antar-simpul (node) dalam bentuk graf tak berarah yang terhubung dan tidak mengandung sirkuit [2].
#### 1. Pengertian dan Terminologi Tree
Suatu tree memiliki tepat satu simpul utama tanpa pendahulu yang disebut akar (root), sedangkan simpul lainnya hanya memiliki satu pendahulu (parent). Terminologi penting dalam tree meliputi anak (child), saudara kandung (sibling), lintasan (path), derajat simpul (degree), simpul daun (leaf) yang tidak memiliki anak, simpul dalam (internal node), serta tinggi atau kedalaman pohon (height/depth).
#### 2. Konsep Binary Search Tree (BST)
Binary Tree adalah pohon di mana setiap simpul maksimal memiliki dua anak (left child dan right child). Pengembangan terurutnya disebut Binary Search Tree (BST), yang menetapkan aturan bahwa seluruh nilai pada left child harus lebih kecil daripada nilai parent-nya, sedangkan seluruh nilai pada right child harus lebih besar daripada nilai parent-nya [3].
#### 3. Operasi Dasar dan Traversal pada BST
Keterurutan pada BST memungkinkan proses penyisipan (insert), pencarian (search), pembaruan (update), dan penghapusan (delete) data dilakukan secara efisien menggunakan algoritma rekursif [3]. Selain itu, seluruh simpul pada pohon biner dapat ditelusuri (traversal) melalui tiga metode utama, yakni Pre-order (akar, kiri, kanan), In-order (kiri, akar, kanan), dan Post-order (kiri, kanan, akar) [2].

## Guided 

### 1. Rekursif

```H
#ifndef REKRUSIF_H
#define REKRUSIF_H

int pangkat_2(int x);

#endif
```
```C++
#include "rekrusif.h"

int pangkat_2(int x) {
    if (x == 0) {
        return 1;
    } 
    
    else {
        return 2 * pangkat_2(x - 1); 
    }
}
```
```C++
#include <iostream>
#include "rekrusif.h"

using namespace std;

int main() {
    int x;

    cout << "Menghitung pangkat 2 secara rekursif" << endl;
    cout << "Masukkan nilai x: ";
    cin >> x;

    if (x < 0) {
        cout << "Nilai x harus lebih besar atau sama dengan 0." << endl;
    } else {
        cout << "2^" << x << " = " << pangkat_2(x) << endl;
    }

    return 0;
}
```
Program C++ ini menghitung nilai $2^x$ secara rekursif melalui fungsi pangkat_2(x) yang dideklarasikan di rekrusif.h dan diimplementasikan di rekrusif.cpp dengan kondisi berhenti x == 0 (mengembalikan 1) serta pemanggilan diri 2 * pangkat_2(x - 1). Pada main.cpp, program meminta masukan bilangan non-negatif x dari pengguna lalu menampilkan hasil perhitungannya.

### 2. Tree

```H
#ifndef BST_H
#define BST_H
#define Nil NULL

#include <iostream>
using namespace std;

typedef struct BST *node;

struct BST
{
    int angka;
    node left, right;
};

typedef node BinTree;

bool isEmpty(BinTree tree);
void createTree(BinTree &tree);
node alokasi(int angka);
void dealokasi(node nodeHapus);

void insertNode(BinTree &tree, node nodeBaru);
void searchByData(BinTree tree, int angka);
void preOrder(BinTree tree);
void inOrder(BinTree tree);
void postOrder(BinTree tree);

bool deleteNode(BinTree &tree, int angka);
node mostRight(BinTree tree);
node mostLeft(BinTree tree);
void deleteTree(BinTree &tree);
int size(BinTree tree);
int height(BinTree tree);
#endif
```
```C++
#include "bst.h"
#include <iostream>

using namespace std;
// NOTE : parameter tree disini maksudnya merujuk ke node; baik itu node root atau node lain dari tree

bool isEmpty(BinTree tree)
{
    if (tree == Nil)
    {
        return true;
    }
    else
    {
        return false;
    }
}

void createTree(BinTree &tree)
{
    tree = Nil;
}

node alokasi(int angkaInput)
{
    node nodeBaru = new BST;
    nodeBaru->angka = angkaInput;
    nodeBaru->left = Nil;
    nodeBaru->right = Nil;
    return nodeBaru;
}

void dealokasi(node nodeHapus)
{
    delete nodeHapus;
}

void insertNode(BinTree &tree, node nodeBaru)
{
    if (tree == Nil)
    {
        tree = nodeBaru;
        cout << "Node " << nodeBaru->angka << " berhasil ditambahkan ke dalam tree!" << endl;
        return;
    }
    else if (nodeBaru->angka < tree->angka)
    {
        insertNode(tree->left, nodeBaru);
    }
    else if (nodeBaru->angka > tree->angka)
    {
        insertNode(tree->right, nodeBaru);
    }
}

void searchByData(BinTree tree, int angkaCari)
{
    if (isEmpty(tree) == true)
    {
        cout << "Tree kosong!" << endl;
    }
    else
    {
        node nodeBantu = tree;
        node parent = Nil;
        bool ketemu = false;
        while (nodeBantu != Nil)
        {
            if (angkaCari < nodeBantu->angka)
            {
                parent = nodeBantu;
                nodeBantu = nodeBantu->left;
            }
            else if (angkaCari > nodeBantu->angka)
            {
                parent = nodeBantu;
                nodeBantu = nodeBantu->right;
            }
            else if (angkaCari == nodeBantu->angka)
            {
                ketemu = true;
                break;
            }
        }
        if (ketemu == false)
        {
            cout << "Data tidak ditemukan" << endl;
        }
        else if (ketemu == true)
        {
            cout << "Data ditemukan didalam tree!" << endl;
            cout << "Data Angka : " << nodeBantu->angka << endl;

            // menampilkan parentnya & pengecekan sibling
            node sibling = Nil;
            if (parent != Nil)
            {
                cout << "Parent : " << parent->angka << endl;
                if (parent->left == nodeBantu)
                {
                    sibling = parent->right;
                }
                else if (parent->right == nodeBantu)
                {
                    sibling = parent->left;
                }
            }
            else
            {
                cout << "Parent : - (node root)" << endl;
            }

            // menampilkan siblingnya
            if (sibling != Nil)
            {
                cout << "Sibling : " << sibling->angka << endl;
            }
            else
            {
                cout << "Sibling : - " << endl;
            }

            // menampilkan childnya
            if (nodeBantu->left != Nil)
            {
                cout << "Child kiri : " << nodeBantu->left->angka << endl;
            }
            else if (nodeBantu->left == Nil)
            {
                cout << "Child kiri : -" << endl;
            }
            if (nodeBantu->right != Nil)
            {
                cout << "Child kanan : " << nodeBantu->right->angka << endl;
            }
            else if (nodeBantu->right == Nil)
            {
                cout << "Child kanan : -" << endl;
            }
        }
    }
}

void preOrder(BinTree tree)
{ // tengah - kiri - kanan atau root - child kiri - child kanan
    if (tree == Nil)
    {
        return;
    }
    cout << tree->angka << " - ";
    preOrder(tree->left);
    preOrder(tree->right);
}

void inOrder(BinTree tree)
{ // kiri - tengah - kanan atau child kiri - root - child kanan
    if (tree == Nil)
    {
        return;
    }
    inOrder(tree->left);
    cout << tree->angka << " - ";
    inOrder(tree->right);
}

void postOrder(BinTree tree)
{ // kiri - kanan - tengah atau child kiri - child kanan - root
    if (tree == Nil)
    {
        return;
    }
    postOrder(tree->left);
    postOrder(tree->right);
    cout << tree->angka << " - ";
}

bool deleteNode(BinTree &tree, int angka)
{
    if (tree == Nil)
    {
        return false; // data tidak ditemukan di subtree ini
    }
    else
    {
        if (angka < tree->angka)
        {
            return deleteNode(tree->left, angka);
        }
        else if (angka > tree->angka)
        {
            return deleteNode(tree->right, angka);
        }
        else
        {
            // jika node yang mau dihapus ditemukan
            // Case 1 : node yang mau dihapus adalah leaf
            if (tree->left == Nil && tree->right == Nil)
            {
                node tmp = tree;
                tree = Nil;
                dealokasi(tmp);
            }
            // Case 2 : node yang mau dihapus hanya punya right child
            else if (tree->left == Nil)
            {
                node tmp = tree;
                tree = tree->right;
                dealokasi(tmp);
            }
            // Case 3 : node yang mau dihapus hanya punya left child
            else if (tree->right == Nil)
            {
                node tmp = tree;
                tree = tree->left;
                dealokasi(tmp);
            }
            // Case 4 : jika node yang mau dihapus punya dua child, maka ambil mostleft dari subtree kanan untuk menggantikan node yang mau dihapus
            else
            {
                // mostleft dari subtree kanan = node successor (node penerus)
                node successor = mostLeft(tree->right);
                // salin data successor ke node saat ini
                tree->angka = successor->angka;
                // hapus successor pada subtree kanan
                return deleteNode(tree->right, successor->angka);
            }
            return true; // berhasil dihapus
        }
    }
}

node mostRight(BinTree tree)
{
    while (tree->right != Nil)
    {
        tree = tree->right;
    }
    return tree;
}

node mostLeft(BinTree tree)
{
    while (tree->left != Nil)
    {
        tree = tree->left;
    }
    return tree;
}

void deleteTree(BinTree &tree)
{
    if (tree == Nil)
    {
        return;
    }
    else
    {
        deleteTree(tree->left);
        deleteTree(tree->right);
        dealokasi(tree);
        tree = Nil;
    }
}

int size(BinTree tree)
{ // mengembalikan jumlah semua node
    if (isEmpty(tree) == true)
    {
        return 0;
    }
    else
    {
        return 1 + size(tree->left) + size(tree->right);
    }
    cout << endl;
}

int height(BinTree tree)
{ // mengembalikan jumlah level tree
    if (isEmpty(tree) == true)
    {
        return -1; // tree kosong jika height = -1
    }
    else
    {
        int hl = height(tree->left);
        int hr = height(tree->right);
        int maxHeight;
        if (hl > hr)
        {
            maxHeight = hl;
        }
        else
        {
            maxHeight = hr;
        }
        return 1 + maxHeight;
    }
    cout << endl;
}

```
```C++
#include <iostream>
#include "bst.h"

using namespace std;

int main()
{
    BinTree tree;
    createTree(tree);

    int pilih, angka;

    do
    {
        cout << "========= MENU BST =========" << endl;
        cout << "1. Insert Node" << endl;
        cout << "2. Delete Node" << endl;
        cout << "3. Search Data" << endl;
        cout << "4. Tampilkan PreOrder" << endl;
        cout << "5. Tampilkan InOrder" << endl;
        cout << "6. Tampilkan PostOrder" << endl;
        cout << "7. Size Tree (jumlah node)" << endl;
        cout << "8. Height Tree (tinggi level)" << endl;
        cout << "9. Tampilkan mostright" << endl;
        cout << "10. Tampilkan mostleft" << endl;
        cout << "11. Delete Seluruh Tree" << endl;
        cout << "0. Keluar" << endl;
        cout << "pilihan anda : ";
        cin >> pilih;
        cout << endl;

        switch (pilih)
        {
        case 1:
            cout << "Masukkan angka: ";
            cin >> angka;
            insertNode(tree, alokasi(angka));
            cout << endl;
            break;

        case 2:
            if (isEmpty(tree) == true)
            {
                cout << "Tree kosong!" << endl;
            }
            else
            {
                cout << "Masukkan angka yang ingin dihapus: ";
                cin >> angka;
                if (deleteNode(tree, angka))
                {
                    cout << "Data " << angka << " berhasil dihapus!" << endl;
                }
                else
                {
                    cout << "Data " << angka << " tidak ditemukan!" << endl;
                }
            }
            cout << endl;
            break;

        case 3:
            if (isEmpty(tree) == true)
            {
                cout << "Tree kosong!" << endl;
            }
            else
            {
                cout << "Masukkan angka yang ingin dicari: ";
                cin >> angka;
                searchByData(tree, angka);
            }
            cout << endl;
            break;

        case 4:
            if (isEmpty(tree) == true)
            {
                cout << "Tree kosong!" << endl;
            }
            else
            {
                cout << "PreOrder : ";
                preOrder(tree);
                cout << endl;
            }
            cout << endl;
            break;

        case 5:
            if (isEmpty(tree) == true)
            {
                cout << "Tree kosong!" << endl;
            }
            else
            {
                cout << "InOrder : ";
                inOrder(tree);
                cout << endl;
            }
            cout << endl;
            break;

        case 6:
            if (isEmpty(tree) == true)
            {
                cout << "Tree kosong!" << endl;
            }
            else
            {
                cout << "PostOrder : ";
                postOrder(tree);
                cout << endl;
            }
            cout << endl;
            break;

        case 7:
            cout << "Size Tree = " << size(tree) << endl;
            cout << endl;
            break;

        case 8:
            cout << "Height Tree = " << height(tree) << endl;
            cout << endl;
            break;

        case 9:
            if (isEmpty(tree) == true)
            {
                cout << "Tree kosong!" << endl;
                cout << endl;
            }
            else
            {
                cout << "Mostright : " << mostRight(tree)->angka << endl;
                cout << endl;
            }
            break;

        case 10:
            if (isEmpty(tree) == true)
            {
                cout << "Tree kosong!" << endl;
                cout << endl;
            }
            else
            {
                cout << "Mostleft : " << mostLeft(tree)->angka << endl;
                cout << endl;
            }
            break;

        case 11:
            if (isEmpty(tree) == true)
            {
                cout << "Tree kosong!" << endl;
            }
            else
            {
                deleteTree(tree);
                cout << "Seluruh tree berhasil dihapus!" << endl;
            }
            cout << endl;
            break;

        case 0:
            cout << "Keluar dari program..." << endl;
            break;

        default:
            cout << "Pilihan tidak valid!" << endl;
            break;
        }

    } while (pilih != 0);

    return 0;
}
```
Program C++ ini adalah implementasi Binary Search Tree (BST) berbasis pointer dengan menu interaktif untuk operasi insert, delete, search (beserta info parent, sibling, child), traversal (PreOrder, InOrder, PostOrder), size, height, mostRight, mostLeft, dan hapus seluruh tree.

## Unguided 

### 1. (Buatlah ADT Binary Search Tree menggunakan Linked list sebagai berikut di dalam file “bstree.h”)

```H
#ifndef BSTREE_H
#define BSTREE_H

#include <iostream>
using namespace std;

#define Nil NULL

typedef int infotype;
typedef struct Node *address;

struct Node {
    infotype info;
    address left;
    address right;
};

address alokasi(infotype x);
void insertNode(address &root, infotype x);
address findNode(infotype x, address root);
void printInorder(address root);
void InOrder(address root);

#endif
```
```C++
#include "bstree.h"

address alokasi(infotype x) {
    address p = new Node;
    p->info = x;
    p->left = Nil;
    p->right = Nil;
    return p;
}

void insertNode(address &root, infotype x) {
    if (root == Nil) {
        root = alokasi(x);
    } else if (x < root->info) {
        insertNode(root->left, x);
    } else if (x > root->info) {
        insertNode(root->right, x);
    }
}

address findNode(infotype x, address root) {
    if (root == Nil || root->info == x) {
        return root;
    } else if (x < root->info) {
        return findNode(x, root->left);
    } else {
        return findNode(x, root->right);
    }
}

void printInorder(address root) {
    if (root != Nil) {
        printInorder(root->left);
        cout << root->info << " - ";
        printInorder(root->right);
    }
}

void InOrder(address root) {
    printInorder(root);
}
```
```C++
#include <iostream>
#include "bstree.h"

using namespace std;

int main() {
    cout << "Hello World" << endl;
    address root = Nil;
    insertNode(root, 1);
    insertNode(root, 2);
    insertNode(root, 6);
    insertNode(root, 4);
    insertNode(root, 5);
    insertNode(root, 3);
    insertNode(root, 6);
    insertNode(root, 7);
    InOrder(root);
    return 0;
}
```
### Output Unguided :

##### Output 
![Screenshot Output Unguided 1_1](https://github.com/(username github kalian)/(nama repository github kalian)/blob/main/(path folder menyimpan screenshot output)/(nama file screenshot output).png)

Program ini mengimplementasikan ADT Binary Search Tree (BST) menggunakan linked list yang terdiri dari fungsi alokasi, insertNode, findNode, dan printInorder. Data 1, 2, 6, 4, 5, 3, 6, 7 dimasukkan secara rekursif sesuai aturan BST dengan mengabaikan nilai duplikat, sehingga penelusuran In-Order (Left–Root–Right) menampilkan output terurut 1 - 2 - 3 - 4 - 5 - 6 - 7 -.

### 2. (Buatlah fungsi untuk menghitung jumlah node dengan fungsi hitungJumlahNode, hitungTotalInfo, dan hitungKedalaman)

```H
#ifndef BSTREE_H
#define BSTREE_H

#include <iostream>
using namespace std;

#define Nil NULL

typedef int infotype;
typedef struct Node *address;

struct Node {
    infotype info;
    address left;
    address right;
};

address alokasi(infotype x);
void insertNode(address &root, infotype x);
address findNode(infotype x, address root);
void printInorder(address root);
void InOrder(address root);

int hitungJumlahNode(address root);
int hitungTotalInfo(address root, int start = 0);
int hitungKedalaman(address root, int start);

#endif
```
```C++
#include "bstree.h"

address alokasi(infotype x) {
    address p = new Node;
    p->info = x;
    p->left = Nil;
    p->right = Nil;
    return p;
}

void insertNode(address &root, infotype x) {
    if (root == Nil) {
        root = alokasi(x);
    } else if (x < root->info) {
        insertNode(root->left, x);
    } else if (x > root->info) {
        insertNode(root->right, x);
    }
}

address findNode(infotype x, address root) {
    if (root == Nil || root->info == x) {
        return root;
    } else if (x < root->info) {
        return findNode(x, root->left);
    } else {
        return findNode(x, root->right);
    }
}

void printInorder(address root) {
    if (root != Nil) {
        printInorder(root->left);
        cout << root->info << " - ";
        printInorder(root->right);
    }
}

void InOrder(address root) {
    printInorder(root);
}

int hitungJumlahNode(address root) {
    if (root == Nil) {
        return 0;
    }
    return 1 + hitungJumlahNode(root->left) + hitungJumlahNode(root->right);
}

int hitungTotalInfo(address root, int start) {
    if (root == Nil) {
        return start;
    }
    return start + root->info + hitungTotalInfo(root->left, 0) + hitungTotalInfo(root->right, 0);
}

int hitungKedalaman(address root, int start) {
    if (root == Nil) {
        return start;
    }
    int kiri = hitungKedalaman(root->left, start + 1);
    int kanan = hitungKedalaman(root->right, start + 1);
    return (kiri > kanan) ? kiri : kanan;
}
```
```C++
#include <iostream>
#include "bstree.h"

using namespace std;

int main() {
    cout << "Hello World" << endl;
    address root = Nil;
    insertNode(root, 1);
    insertNode(root, 2);
    insertNode(root, 6);
    insertNode(root, 4);
    insertNode(root, 5);
    insertNode(root, 3);
    insertNode(root, 6);
    insertNode(root, 7);
    InOrder(root);
    cout << "\n";
    cout << "kedalaman : " << hitungKedalaman(root, 0) << endl;
    cout << "jumlah Node : " << hitungJumlahNode(root) << endl;
    cout << "total : " << hitungTotalInfo(root, 0) << endl;
    return 0;
}
```
### Output Unguided :

##### Output
![Screenshot Output Unguided 2_1](https://github.com/(username github kalian)/(nama repository github kalian)/blob/main/(path folder menyimpan screenshot output)/(nama file screenshot output).png)

Program ini menambahkan tiga fungsi rekursif pada ADT BST, yaitu hitungJumlahNode untuk menghitung total node, hitungTotalInfo untuk menjumlahkan seluruh nilai node, dan hitungKedalaman untuk mencari kedalaman maksimal tree. Dari data yang sama dengan Latihan 1, program menghasilkan kedalaman 5, jumlah node 7, dan total nilai 28.

### 3. (Print tree secara pre-order dan post-order.)

```H
#ifndef BSTREE_H
#define BSTREE_H

#include <iostream>
using namespace std;

#define Nil NULL

typedef int infotype;
typedef struct Node *address;

struct Node {
    infotype info;
    address left;
    address right;
};

address alokasi(infotype x);
void insertNode(address &root, infotype x);
void printPreOrder(address root);
void printPostOrder(address root);

#endif
```
```C++
#include "bstree.h"

address alokasi(infotype x) {
    address p = new Node;
    p->info = x;
    p->left = Nil;
    p->right = Nil;
    return p;
}

void insertNode(address &root, infotype x) {
    if (root == Nil) {
        root = alokasi(x);
    } else if (x < root->info) {
        insertNode(root->left, x);
    } else if (x > root->info) {
        insertNode(root->right, x);
    }
}

void printPreOrder(address root) {
    if (root != Nil) {
        cout << root->info << " - ";
        printPreOrder(root->left);
        printPreOrder(root->right);
    }
}

void printPostOrder(address root) {
    if (root != Nil) {
        printPostOrder(root->left);
        printPostOrder(root->right);
        cout << root->info << " - ";
    }
}
```
```C++
#include <iostream>
#include "bstree.h"

using namespace std;

int main() {
    address root = Nil;
    insertNode(root, 6);
    insertNode(root, 4);
    insertNode(root, 7);
    insertNode(root, 2);
    insertNode(root, 5);
    insertNode(root, 1);
    insertNode(root, 3);

    cout << "Pre-Order  : ";
    printPreOrder(root);
    cout << endl;

    cout << "Post-Order : ";
    printPostOrder(root);
    cout << endl;

    return 0;
}
```
### Output Unguided :

##### Output
![Screenshot Output Unguided 3_1](https://github.com/(username github kalian)/(nama repository github kalian)/blob/main/(path folder menyimpan screenshot output)/(nama file screenshot output).png)

Program ini membentuk BST dengan urutan input 6, 4, 7, 2, 5, 1, 3, lalu mencetaknya secara rekursif menggunakan printPreOrder (Root–Left–Right) dan printPostOrder (Left–Right–Root). Hasilnya, Pre-Order menampilkan 6 - 4 - 2 - 1 - 3 - 5 - 7 - dan Post-Order menampilkan 1 - 3 - 2 - 5 - 4 - 7 - 6 -.

## Kesimpulan
Dari praktikum Modul 10 ini dapat disimpulkan bahwa struktur data Binary Search Tree (BST) menggunakan linked list menyimpan data secara terurut dengan aturan nilai yang lebih kecil berada di subtree kiri dan nilai yang lebih besar di subtree kanan. Penggunaan fungsi rekursif sangat mempermudah berbagai operasi pada BST, seperti penambahan data (insertNode), pencarian (findNode), perhitungan jumlah node, total nilai, dan kedalaman tree, serta penelusuran isi tree melalui traversal In-Order (menghasilkan urutan menaik), Pre-Order, dan Post-Order.

## Referensi
<br>[1] J. McCarthy, "Recursive functions of symbolic expressions and their computation by machine, Part I," Communications of the ACM, vol. 3, no. 4, pp. 184–195, Apr. 1960.
<br>[2] P. F. Windley, "Trees, forests and rearranging," The Computer Journal, vol. 3, no. 2, pp. 84–88, Jan. 1960.
<br>[3] T. N. Hibbard, "Some combinatorial properties of certain trees with applications to searching and sorting," Journal of the ACM, vol. 9, no. 1, pp. 13–28, Jan. 1962.

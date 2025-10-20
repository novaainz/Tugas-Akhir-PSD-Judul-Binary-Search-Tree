#include <iostream>
using namespace std;

struct Node {
    int key;
    Node* left;
    Node* right;
    Node(int k) : key(k), left(nullptr), right(nullptr) {}
};

Node* insertNode(Node* root, int key) {
    if (root == nullptr)
        return new Node(key);
    if (key < root->key)
        root->left = insertNode(root->left, key);
    else if (key > root->key)
        root->right = insertNode(root->right, key);
    return root;
}

void inorder(Node* root) {
    if (root == nullptr) return;
    inorder(root->left);
    cout << root->key << " ";
    inorder(root->right);
}

int findMin(Node* root) {
    if (root == nullptr) return -1;
    while (root->left != nullptr)
        root = root->left;
    return root->key;
}

int findMax(Node* root) {
    if (root == nullptr) return -1;
    while (root->right != nullptr)
        root = root->right;
    return root->key;
}

int countNodes(Node* root) {
    if (root == nullptr) return 0;
    return 1 + countNodes(root->left) + countNodes(root->right);
}

int main() {
    Node* root = nullptr;
    int pilih, angka;

    do {
        cout << "\n===================== SISTEM DAFTAR ANGKA ==========================\n";
        cout << "1. Tambah Angka\n";
        cout << "2. Tampilkan Semua (Inorder)\n";
        cout << "3. Tampilkan Angka Terkecil\n";
        cout << "4. Tampilkan Angka Terbesar\n";
        cout << "5. Hitung Jumlah Angka\n";
        cout << "6. Keluar\n";
        cout << "Pilih menu: ";
        cin >> pilih;

        if (pilih == 1) {
            cout << "Masukkan angka: ";
            cin >> angka;
            root = insertNode(root, angka);
            cout << "Angka " << angka << " berhasil ditambahkan!\n";
        } 
        else if (pilih == 2) {
            cout << "Isi BST (urutan menaik): ";
            inorder(root);
            cout << "\n";
        } 
        else if (pilih == 3) {
            cout << "Angka terkecil: " << findMin(root) << "\n";
        } 
        else if (pilih == 4) {
            cout << "Angka terbesar: " << findMax(root) << "\n";
        } 
        else if (pilih == 5) {
            cout << "Jumlah angka: " << countNodes(root) << "\n";
        }

    } while (pilih != 6);

    cout << "Program selesai.\n";
    cout << "Created by Nova Arundyna Inzani\n";
    return 0;
}

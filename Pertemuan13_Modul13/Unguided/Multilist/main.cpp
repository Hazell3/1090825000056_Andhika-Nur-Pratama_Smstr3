#include "multilist.h"

int main() {
    listinduk L;
    CreateList(L);

    /* tambah 3 induk (pegawai) */
    insertLast(L, alokasi(1));
    insertLast(L, alokasi(2));
    insertLast(L, alokasi(3));

    /* tambah anak ke induk 1 */
    address P = findElm(L, 1);
    insertLastAnak(P->lanak, alokasiAnak(11));
    insertLastAnak(P->lanak, alokasiAnak(12));
    insertLastAnak(P->lanak, alokasiAnak(13));

    /* tambah anak ke induk 3 */
    P = findElm(L, 3);
    insertLastAnak(P->lanak, alokasiAnak(31));
    insertFirstAnak(P->lanak, alokasiAnak(30));

    cout << "=== Setelah insert ===" << endl;
    printInfo(L);
    cout << "Jumlah induk: " << nbList(L) << endl << endl;

    /* hapus anak terakhir induk 1 */
    P = findElm(L, 1);
    address_anak Q;
    delLastAnak(P->lanak, Q);
    dealokasiAnak(Q);
    cout << "=== Setelah delLastAnak induk 1 ===" << endl;
    printInfo(L);
    cout << "Jumlah anak induk 1: " << nbListAnak(P->lanak) << endl << endl;

    /* hapus anak berinfo 30 pada induk 3 */
    P = findElm(L, 3);
    delPAnak(P->lanak, 30);
    cout << "=== Setelah delPAnak 30 pada induk 3 ===" << endl;
    printInfo(L);
    cout << endl;

    /* hapus induk 1 (anaknya ikut terhapus) */
    delP(L, 1);
    cout << "=== Setelah delP induk 1 ===" << endl;
    printInfo(L);
    cout << endl;

    delAll(L);
    cout << "=== Setelah delAll ===" << endl;
    printInfo(L);
    return 0;
}
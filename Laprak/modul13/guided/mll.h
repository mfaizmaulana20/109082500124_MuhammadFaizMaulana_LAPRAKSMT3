#ifndef MLL_H
#define MLL_H

#include <iostream>
#include <string>

using namespace std;

struct DataMakanan
{
    string idMakanan;
    string namaMakanan;
    float harga;
};

struct kategoriMakanan
{
    string idKategori;
    string namaKategori;
};

typedef struct nodeParent *nodeParent;
typedef struct nodeChild *nodeChild;

struct nodeChild
{
    DataMakanan isidata;
    NodeChild next;
    NodeChild prev;
};

struct listAnak
{
    nodeChild first;
    nodeChild last;
};

struct nodeParent
{
    kategoriMakanan isidata;
    listAnak anak;
    NodeParent next;
    NodeParent prev;
};

struct listInduk
{
    NodeParent first;
    NodeParent last;
};

//isEmpty & createList
bool isEmptyInduk(listInduk Linduk);
bool isEmptyAnak(listAnak Lanak);
void createListInduk(listInduk &Linduk);
void createListAnak(listAnak &Lanak);

// alokasi & dealokasi
NodeParent alokasiNodeParent(string idKategori, string namaKategori);
NodeChild alokasiNodeChild(string idMakanan, string namaMakanan, float harga);
void dealokasiNodeParent(NodeParent &nodeInduk);
void dealokasiNodeChild(NodeChild &nodeAnak);

//operasi pada parent
void insertFirstParent(listInduk &Linduk, NodeParent nodeBaruParent);
void insertLastParent(listInduk &Linduk, NodeParent nodeBaruParent);
void insertAfterParent(listInduk &Linduk, NodeParent nodeBaruParent, NodeParent nodePrevParent);
void deleteFirstParent(listInduk &Linduk);
void deleteLastParent(listInduk &Linduk);
void deleteAfterParent(listInduk &Linduk, NodeParent nodePrevParent);
void findParentById(listInduk &Linduk, string IDCari);
void updateDataParentById(listInduk &Linduk, string IDCari, string newNamaKategori);

//operasi pada child
void insertFirstChild(listAnak &Lanak, NodeChild nodeBaruChild);
void insertLastChild(listAnak &Lanak, NodeChild nodeBaruChild);
void insertAfterChild(listAnak &Lanak, NodeChild nodeBaruChild, NodeChild nodePrevChild);
void deleteFirstChild(listAnak &Lanak);
void deleteLastChild(listAnak &Lanak);
void deleteAfterChild(listAnak &Lanak, NodeChild nodePrevChild);
void findChildById(listAnak &Lanak, string IDCari);
void updateDataChildById(listAnak &Lanak, string IDCari, string newNamaMakanan, float newHarga);

//operasi print
void printStrukturMLL(listInduk &Linduk);
void printListInduk(listInduk &Linduk);
void printListAnak(listAnak &Lanak);

//operasi hapus list
void hapusListInduk(listInduk &Linduk);
void hapusListAnak(listAnak &Lanak);

#endif
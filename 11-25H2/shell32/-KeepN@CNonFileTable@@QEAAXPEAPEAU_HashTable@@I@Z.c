/*
 * XREFs of ?KeepN@CNonFileTable@@QEAAXPEAPEAU_HashTable@@I@Z @ 0x18014D064
 * Callers:
 *     ?ResetContent@CIconCache@@QEAAXXZ @ 0x18014CF2C (-ResetContent@CIconCache@@QEAAXXZ.c)
 *     ?Prune@CNonFileTable@@QEAAXPEAPEAU_HashTable@@H@Z @ 0x18014CFA0 (-Prune@CNonFileTable@@QEAAXPEAPEAU_HashTable@@H@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x180076158 (DSA_DeleteItem.c)
 */

void __fastcall CNonFileTable::KeepN(HDSA *this, struct _HashTable **a2, unsigned int a3)
{
  HDSA v3; // rbx
  _QWORD *ItemPtr; // rax

  v3 = *this;
  if ( *this )
    LODWORD(v3) = *(_DWORD *)v3;
  while ( (unsigned int)v3 > a3 )
  {
    LODWORD(v3) = (_DWORD)v3 - 1;
    if ( *((_QWORD *)DSA_GetItemPtr(*this, (int)v3) + 2) )
    {
      ItemPtr = DSA_GetItemPtr(*this, (int)v3);
      DeleteHashItem(a2, ItemPtr[2]);
    }
    DSA_DeleteItem(*this, (int)v3);
  }
}

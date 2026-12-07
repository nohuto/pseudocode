/*
 * XREFs of ?KeepN@CNonFileTable@@QEAAXPEAPEAU_HashTable@@I@Z
 * Callers:
 *     ?Prune@CNonFileTable@@QEAAXPEAPEAU_HashTable@@H@Z
 *     ?ResetContent@CIconCache@@QEAAXXZ
 * Callees:
 *     DSA_DeleteItem
 *     DSA_GetItemPtr
 */

void __fastcall CNonFileTable::KeepN(HDSA *this, struct _HashTable **a2, unsigned int a3)
{
  HDSA v3; // rbx
  _QWORD *ItemPtr; // rax

  v3 = *this;
  if ( *this )
  {
    LODWORD(v3) = *(_DWORD *)v3;
  }
  while ( (unsigned int)v3 > a3 )
  {
    LODWORD(v3) = (_DWORD)v3 - 1;
    if ( *((_QWORD *)DSA_GetItemPtr(*this, (int)v3) + 2) )
    {
      ItemPtr = DSA_GetItemPtr(*this, (int)v3);
      DeleteHashItem((__int64)a2, ItemPtr[2]);
    }
    DSA_DeleteItem(*this, (int)v3);
  }
}

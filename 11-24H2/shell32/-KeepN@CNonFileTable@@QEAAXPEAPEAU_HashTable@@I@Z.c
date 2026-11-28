/*
 * XREFs of ?KeepN@CNonFileTable@@QEAAXPEAPEAU_HashTable@@I@Z @ 0x180153814
 * Callers:
 *     ?ResetContent@CIconCache@@QEAAXXZ @ 0x1801536DC (-ResetContent@CIconCache@@QEAAXXZ.c)
 *     ?Prune@CNonFileTable@@QEAAXPEAPEAU_HashTable@@H@Z @ 0x180153750 (-Prune@CNonFileTable@@QEAAXPEAPEAU_HashTable@@H@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x180047608 (DSA_DeleteItem.c)
 */

void __fastcall CNonFileTable::KeepN(HDSA *this, struct _HashTable **a2, unsigned int a3)
{
  HDSA v3; // rbx

  v3 = *this;
  if ( *this )
    LODWORD(v3) = *(_DWORD *)v3;
  while ( (unsigned int)v3 > a3 )
  {
    LODWORD(v3) = (_DWORD)v3 - 1;
    if ( *((_QWORD *)DSA_GetItemPtr(*this, (int)v3) + 2) )
    {
      DSA_GetItemPtr(*this, (int)v3);
      DeleteHashItem(a2);
    }
    DSA_DeleteItem(*this, (int)v3);
  }
}

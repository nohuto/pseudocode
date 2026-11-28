/*
 * XREFs of ?ResetContent@CRecoveryTable@@QEAAXPEAPEAU_HashTable@@@Z @ 0x18021AFE8
 * Callers:
 *     ?ResetContent@CIconCache@@QEAAXXZ @ 0x18014CF2C (-ResetContent@CIconCache@@QEAAXXZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x180076158 (DSA_DeleteItem.c)
 *     ?Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z @ 0x1800D7A7C (-Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z.c)
 */

void __fastcall CRecoveryTable::ResetContent(int **this, struct _HashTable **a2)
{
  int i; // ebx
  RECOVERY_ENTRY *ItemPtr; // rax

  *((_DWORD *)this + 2) = -1;
  if ( *this )
  {
    for ( i = **this; --i >= 0; DSA_DeleteItem((HDSA)*this, i) )
    {
      ItemPtr = (RECOVERY_ENTRY *)DSA_GetItemPtr((HDSA)*this, i);
      RECOVERY_ENTRY::Destruct(ItemPtr, a2);
    }
  }
}

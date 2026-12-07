/*
 * XREFs of ?Prune@CNonFileTable@@QEAAXPEAPEAU_HashTable@@H@Z
 * Callers:
 *     ?AgeTable@CIconCache@@QEAAXPEAVCNonFileTable@@@Z
 * Callees:
 *     ?_PartitionOnValue@CNonFileTable@@AEAAXPEAULOOKUP_ENTRY@@IIQEAI@Z
 *     ?FindNthElement@CNonFileTable@@AEAAXI@Z
 *     ?KeepN@CNonFileTable@@QEAAXPEAPEAU_HashTable@@I@Z
 *     DSA_GetItemPtr
 */

void __fastcall CNonFileTable::Prune(struct _DSA **this, struct _HashTable **a2, int a3)
{
  unsigned int v3; // ebx
  int v7; // esi
  unsigned int v8; // ebx
  unsigned int v9; // r8d
  struct _DSA *v10; // rcx
  struct LOOKUP_ENTRY *ItemPtr; // rax
  unsigned int v12; // [rsp+50h] [rbp+8h] BYREF

  v3 = 0;
  if ( *this )
  {
    v7 = *(_DWORD *)*this;
  }
  else
  {
    v7 = 0;
  }
  if ( v7 >= *(_DWORD *)Global_WindowsStorage_MaxIcons() )
  {
    v8 = *(_DWORD *)Global_WindowsStorage_MaxIcons() / 2;
    CNonFileTable::FindNthElement(this, v8);
    v9 = v8;
LABEL_5:
    CNonFileTable::KeepN(this, a2, v9);
    return;
  }
  if ( a3 )
  {
    v10 = *this;
    if ( *this )
    {
      v3 = *(_DWORD *)v10;
    }
    ItemPtr = (struct LOOKUP_ENTRY *)DSA_GetItemPtr(v10, 0);
    CNonFileTable::_PartitionOnValue((CNonFileTable *)&v12, ItemPtr, v3, 0x7FFFu, &v12);
    v9 = v12;
    goto LABEL_5;
  }
}

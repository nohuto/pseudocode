/*
 * XREFs of ?Prune@CNonFileTable@@QEAAXPEAPEAU_HashTable@@H@Z @ 0x180153750
 * Callers:
 *     ?AgeTable@CIconCache@@QEAAXPEAVCNonFileTable@@@Z @ 0x180039A84 (-AgeTable@CIconCache@@QEAAXPEAVCNonFileTable@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     ?KeepN@CNonFileTable@@QEAAXPEAPEAU_HashTable@@I@Z @ 0x180153814 (-KeepN@CNonFileTable@@QEAAXPEAPEAU_HashTable@@I@Z.c)
 *     ?_PartitionOnValue@CNonFileTable@@AEAAXPEAULOOKUP_ENTRY@@IIQEAI@Z @ 0x18015389C (-_PartitionOnValue@CNonFileTable@@AEAAXPEAULOOKUP_ENTRY@@IIQEAI@Z.c)
 *     ?FindNthElement@CNonFileTable@@AEAAXI@Z @ 0x18021C504 (-FindNthElement@CNonFileTable@@AEAAXI@Z.c)
 */

void __fastcall CNonFileTable::Prune(CNonFileTable *this, struct _HashTable **a2, int a3)
{
  unsigned int v3; // ebx
  int v7; // esi
  unsigned int v8; // ebx
  unsigned int v9; // r8d
  struct _DSA *v10; // rcx
  struct LOOKUP_ENTRY *ItemPtr; // rax
  unsigned int v12; // [rsp+50h] [rbp+8h] BYREF

  v3 = 0;
  if ( *(_QWORD *)this )
    v7 = **(_DWORD **)this;
  else
    v7 = 0;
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
    v10 = *(struct _DSA **)this;
    if ( *(_QWORD *)this )
      v3 = *(_DWORD *)v10;
    ItemPtr = (struct LOOKUP_ENTRY *)DSA_GetItemPtr(v10, 0);
    CNonFileTable::_PartitionOnValue((CNonFileTable *)&v12, ItemPtr, v3, 0x7FFFu, &v12);
    v9 = v12;
    goto LABEL_5;
  }
}

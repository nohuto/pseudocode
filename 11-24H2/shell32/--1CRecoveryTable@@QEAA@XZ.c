/*
 * XREFs of ??1CRecoveryTable@@QEAA@XZ @ 0x1802BC86C
 * Callers:
 *     ??1CIconCache@@AEAA@XZ @ 0x1802BC814 (--1CIconCache@@AEAA@XZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     ?Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z @ 0x180072EAC (-Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z.c)
 */

void __fastcall CRecoveryTable::~CRecoveryTable(struct _DSA **this)
{
  struct _DSA *v2; // rcx
  __int64 v3; // rbx
  RECOVERY_ENTRY *ItemPtr; // rdi

  v2 = *this;
  if ( v2 )
    v3 = *(unsigned int *)v2;
  else
    v3 = 0LL;
  ItemPtr = (RECOVERY_ENTRY *)DSA_GetItemPtr(v2, 0);
  if ( (int)v3 > 0 )
  {
    do
    {
      RECOVERY_ENTRY::Destruct(ItemPtr, 0LL);
      ItemPtr = (RECOVERY_ENTRY *)((char *)ItemPtr + 32);
      --v3;
    }
    while ( v3 );
  }
  CLookupTable<CNonFileTable,LOOKUP_ENTRY>::~CLookupTable<CNonFileTable,LOOKUP_ENTRY>(this);
}

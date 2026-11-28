/*
 * XREFs of ??1CRecoveryTable@@QEAA@XZ @ 0x1802BE0EC
 * Callers:
 *     ??1CIconCache@@AEAA@XZ @ 0x1802BE094 (--1CIconCache@@AEAA@XZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     ?Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z @ 0x1800D7A7C (-Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z.c)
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

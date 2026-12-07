/*
 * XREFs of MiStoreModifiedWriteComplete
 * Callers:
 *     ?SmIoCtxWorkItemComplete@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAKPEAU_ST_WORK_ITEM_HDR@@PEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@J@Z
 * Callees:
 *     MiLockPageInline
 *     MiSetPfnModified
 *     MiStoreFreeWriteSupport
 *     MiStoreLogWriteCompleteFailure
 *     MiStoreModifiedWriteDereference
 *     MiUnlockPage
 */

__int64 __fastcall MiStoreModifiedWriteComplete(PSLIST_ENTRY ListEntry)
{
  _SLIST_ENTRY *Next; // rbp
  int v3; // ecx
  __int64 v4; // r14
  __int64 v6; // rdi
  unsigned __int8 v7; // bl

  Next = ListEntry->Next;
  v3 = *((_DWORD *)&ListEntry->Next + 2);
  v4 = *((_QWORD *)&Next[3].Next + 1);
  if ( v3 < 0 )
  {
    MiStoreLogWriteCompleteFailure(v3);
    v6 = 48 * (__int64)ListEntry[5].Next - 0x220000000000LL;
    v7 = MiLockPageInline(v6);
    MiSetPfnModified(v6, 1);
    MiUnlockPage(v6, v7);
    *(_DWORD *)(v4 + 1220) = 32;
  }
  MiStoreFreeWriteSupport(ListEntry, (_SLIST_HEADER *)v4);
  return MiStoreModifiedWriteDereference((__int64)Next);
}

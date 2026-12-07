/*
 * XREFs of FlpAddSubInterfaceComplete
 * Callers:
 *     FlpAddInterfaceComplete
 * Callees:
 *     <none>
 */

__int64 __fastcall FlpAddSubInterfaceComplete(PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry)
{
  _LIST_ENTRY *Flink; // rdi
  _EX_RUNDOWN_REF_CACHE_AWARE *Blink; // rcx
  _LOCK_STATE_EX LockState; // [rsp+30h] [rbp+8h] BYREF

  Flink = Entry[3].Linkage.Flink;
  *(_WORD *)&LockState.OldIrql = 0;
  Blink = (_EX_RUNDOWN_REF_CACHE_AWARE *)Entry[2].Linkage.Blink;
  LockState.Flags = 0;
  ExReInitializeRundownProtectionCacheAware(Blink);
  NdisAcquireRWLockWrite((PNDIS_RW_LOCK_EX)Flink[2].Blink, &LockState, 0);
  RtlInsertEntryHashTable(
    (PRTL_DYNAMIC_HASH_TABLE)&Flink[13],
    Entry,
    HIDWORD(Entry[4].Linkage.Flink) | 0x80000000LL,
    0LL);
  RtlInsertEntryHashTable(
    (PRTL_DYNAMIC_HASH_TABLE)&Flink[15].Blink,
    Entry + 1,
    LODWORD(Entry[4].Linkage.Flink) | 0x80000000LL,
    0LL);
  NdisReleaseRWLock((PNDIS_RW_LOCK_EX)Flink[2].Blink, &LockState);
  return 0LL;
}

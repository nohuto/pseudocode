/*
 * XREFs of IdpDeleteAllStateEntries @ 0x14028265C
 * Callers:
 *     IdpStateShutdown @ 0x140282950 (IdpStateShutdown.c)
 *     IdpCheckAndFireStopEvent @ 0x140283D90 (IdpCheckAndFireStopEvent.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x14005C640 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x14005C6B0 (WfpAcquireFastWriteLock.c)
 *     WfpHashtableIteratorGetNext @ 0x1400EFDF0 (WfpHashtableIteratorGetNext.c)
 *     WfpHashtableIteratorCreate @ 0x140108528 (WfpHashtableIteratorCreate.c)
 *     WfpHashtableIteratorDestroy @ 0x140108E28 (WfpHashtableIteratorDestroy.c)
 *     IdpDeleteStateEntry @ 0x1402826E4 (IdpDeleteStateEntry.c)
 */

void IdpDeleteAllStateEntries()
{
  _OWORD v0[3]; // [rsp+20h] [rbp-30h] BYREF
  struct _LOCK_STATE_EX v1; // [rsp+60h] [rbp+10h] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v2; // [rsp+68h] [rbp+18h] BYREF

  v2 = 0LL;
  *(_WORD *)&v1.OldIrql = 0;
  v1.Flags = 0;
  memset(v0, 0, sizeof(v0));
  WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock, &v1);
  WfpHashtableIteratorCreate(&gIdpStateTable, (__int64)v0);
  while ( WfpHashtableIteratorGetNext((__int64)v0, &v2) )
    IdpDeleteStateEntry(v2);
  WfpHashtableIteratorDestroy((__int64)v0);
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock, &v1);
}

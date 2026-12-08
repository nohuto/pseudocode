/*
 * XREFs of IPsecDeleteAllFwdStateEntries
 * Callers:
 *     IPsecFwdStateShutdown
 * Callees:
 *     IPsecDeleteFwdStateEntry
 *     WfpAcquireFastWriteLock
 *     WfpHashtableIteratorCreate
 *     WfpHashtableIteratorDestroy
 *     WfpHashtableIteratorGetNext
 *     WfpReleaseFastWriteLock
 */

void IPsecDeleteAllFwdStateEntries()
{
  _BYTE v0[48]; // [rsp+20h] [rbp-30h] BYREF
  _LOCK_STATE_EX v1; // [rsp+60h] [rbp+10h] BYREF
  __int64 v2; // [rsp+68h] [rbp+18h] BYREF

  v2 = 0LL;
  *(_WORD *)&v1.OldIrql = 0;
  v1.Flags = 0;
  memset(v0, 0, sizeof(v0));
  WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gIPsecFwdStateTableLock, &v1);
  WfpHashtableIteratorCreate(&gIPsecFwdStateTable, (__int64)v0);
  while ( WfpHashtableIteratorGetNext((_RTL_DYNAMIC_HASH_TABLE_ENUMERATOR *)v0, (PRTL_DYNAMIC_HASH_TABLE_ENTRY *)&v2) )
  {
    IPsecDeleteFwdStateEntry(v2, 1);
  }
  WfpHashtableIteratorDestroy((__int64)v0);
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIPsecFwdStateTableLock, &v1);
}

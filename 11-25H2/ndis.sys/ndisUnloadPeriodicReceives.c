/*
 * XREFs of ndisUnloadPeriodicReceives
 * Callers:
 *     ?ndisInitializePeriodicReceives@@YAHXZ
 * Callees:
 *     memset
 *     NdisAcquireRWLockWrite
 *     NdisFreeNetBufferListPool
 *     NdisFreeRWLock
 *     NdisReleaseRWLock
 */

void ndisUnloadPeriodicReceives()
{
  void *v0; // rbx
  NDIS_HANDLE v1; // rax
  _LOCK_STATE_EX LockState; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0LL;
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  if ( Lock )
  {
    NdisAcquireRWLockWrite(Lock, &LockState, 0);
    v1 = PoolHandle;
    if ( PoolHandle )
    {
      PoolHandle = 0LL;
      v0 = v1;
    }
    if ( ndisPeriodicReceives == 1 )
    {
      ndisPeriodicReceives = 0;
      ExDeleteNPagedLookasideList(&Lookaside);
      ExDeleteNPagedLookasideList(&stru_1401235C0);
      memset(&Lookaside, 0, sizeof(Lookaside));
      memset(&stru_1401235C0, 0, sizeof(stru_1401235C0));
    }
    NdisReleaseRWLock(Lock, &LockState);
    NdisFreeRWLock(Lock);
    if ( v0 )
    {
      NdisFreeNetBufferListPool(v0);
    }
  }
  if ( ndisPerCpuPoisonPills )
  {
    ExFreePoolWithTag(ndisPerCpuPoisonPills, 0);
    ndisPerCpuPoisonPills = 0LL;
  }
  if ( qword_140123508 )
  {
    ExFreePoolWithTag(qword_140123508, 0);
    qword_140123508 = 0LL;
  }
  if ( qword_140123500 )
  {
    ExFreePoolWithTag(qword_140123500, 0);
    qword_140123500 = 0LL;
  }
  if ( qword_1401234F8 )
  {
    ExFreePoolWithTag(qword_1401234F8, 0);
    qword_1401234F8 = 0LL;
  }
  if ( qword_1401234F0 )
  {
    ExFreePoolWithTag(qword_1401234F0, 0);
    qword_1401234F0 = 0LL;
  }
}

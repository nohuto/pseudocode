/*
 * XREFs of EtwpCoverageFlushWorkItemCallback
 * Callers:
 *     <none>
 * Callees:
 *     EtwpCoverageFlushPending
 *     EtwpCoverageReset
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

void __fastcall EtwpCoverageFlushWorkItemCallback(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v3; // rax
  signed __int8 v4; // cf
  __int64 *v5; // rsi

  *(_DWORD *)(EtwpCoverageNonPagedContext + 12) = 0;
  if ( (*(_DWORD *)(a1 + 36) & 1) != 0 )
  {
    EtwpCoverageReset(a1, 4);
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v3 = KeAbPreAcquire((__int64)&EtwpCoverageLock, 0LL, 0LL);
  v4 = _interlockedbittestandset64((volatile signed __int32 *)&EtwpCoverageLock, 0LL);
  v5 = v3;
  if ( v4 )
  {
    ExfAcquirePushLockExclusiveEx(&EtwpCoverageLock, (char *)v3, (__int64)&EtwpCoverageLock);
  }
  if ( v5 )
  {
    *((_BYTE *)v5 + 10) = 1;
  }
  EtwpCoverageLockOwner = (__int64)KeGetCurrentThread();
  if ( (unsigned int)((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24)
     - *(_DWORD *)(*(_QWORD *)a1 + 16LL) >= *(_DWORD *)(a1 + 28) )
  {
    EtwpCoverageFlushPending((int **)a1);
  }
  EtwpCoverageLockOwner = 0LL;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&EtwpCoverageLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&EtwpCoverageLock);
  }
  KeAbPostRelease((ULONG_PTR)&EtwpCoverageLock);
  KeLeaveCriticalRegion();
}

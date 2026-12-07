/*
 * XREFs of ExTryAcquireTimeRefreshLockExclusive
 * Callers:
 *     KdpTimeSlipWork
 * Callees:
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

char ExTryAcquireTimeRefreshLockExclusive()
{
  struct _KTHREAD *CurrentThread; // rax
  char v1; // bl
  __int64 *v2; // rax

  CurrentThread = KeGetCurrentThread();
  v1 = 1;
  --CurrentThread->KernelApcDisable;
  v2 = KeAbPreAcquire((__int64)&ExpTimeRefreshLock, 0LL, 1LL);
  if ( _interlockedbittestandset64((volatile signed __int32 *)&ExpTimeRefreshLock, 0LL) )
  {
    if ( v2 )
    {
      KeAbPostReleaseEx((ULONG_PTR)&ExpTimeRefreshLock, (ULONG_PTR)v2);
    }
    v1 = 0;
    KeLeaveCriticalRegion();
  }
  else if ( v2 )
  {
    *((_BYTE *)v2 + 10) = 1;
  }
  return v1;
}

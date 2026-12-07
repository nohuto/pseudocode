/*
 * XREFs of PfLockSharedTryAcquire
 * Callers:
 *     PfCheckDeprioritizeFile
 * Callees:
 *     ExfTryAcquirePushLockSharedEx
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

__int64 __fastcall PfLockSharedTryAcquire(volatile signed __int64 *BugCheckParameter2)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v3; // rbx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v3 = KeAbPreAcquire((__int64)BugCheckParameter2, 0LL, 1LL);
  if ( !_InterlockedCompareExchange64(BugCheckParameter2, 17LL, 0LL)
    || ExfTryAcquirePushLockSharedEx((signed __int64 *)BugCheckParameter2, 0) )
  {
    if ( v3 )
    {
      *((_BYTE *)v3 + 10) = 1;
    }
    return 1LL;
  }
  else
  {
    if ( v3 )
    {
      KeAbPostReleaseEx((ULONG_PTR)BugCheckParameter2, (ULONG_PTR)v3);
    }
    KeLeaveCriticalRegion();
    return 0LL;
  }
}

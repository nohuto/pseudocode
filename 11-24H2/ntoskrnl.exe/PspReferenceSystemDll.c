/*
 * XREFs of PspReferenceSystemDll
 * Callers:
 *     DbgkCreateThread
 *     MmInitSystemDll
 *     PspInitPhase3
 *     PspMapSystemDll
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiLeaveCriticalRegionUnsafe
 *     ObFastReferenceObject
 *     ObFastReferenceObjectLocked
 */

ULONG_PTR __fastcall PspReferenceSystemDll(signed __int64 *a1)
{
  ULONG_PTR v2; // rdi
  struct _KTHREAD *CurrentThread; // rbp
  __int64 *v5; // rdi

  v2 = ObFastReferenceObject(a1, 0x64537350u);
  if ( !v2 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v5 = KeAbPreAcquire((__int64)(a1 + 1), 0LL, 0LL);
    if ( _InterlockedCompareExchange64(a1 + 1, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(a1 + 1, 0, v5, (__int64)(a1 + 1));
    }
    if ( v5 )
    {
      *((_BYTE *)v5 + 10) = 1;
    }
    v2 = ObFastReferenceObjectLocked(a1, 0x64537350u);
    if ( _InterlockedCompareExchange64(a1 + 1, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(a1 + 1);
    }
    KeAbPostRelease((ULONG_PTR)(a1 + 1));
    KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
  }
  return v2;
}

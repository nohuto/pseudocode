/*
 * XREFs of KeSwappablePageDereference
 * Callers:
 *     KiOutSwapKernelStacks
 *     PspSchedulerSharedDataRegionSlotFree
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     MmUnlockPages
 */

void __fastcall KeSwappablePageDereference(__int64 a1)
{
  unsigned __int64 v2; // rax
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v4; // rdi
  __int64 *v5; // rax
  __int64 *v6; // rbp

  v2 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 16), 0xFFFFFFFFFFFFFFFEuLL) - 2;
  if ( v2 >= 0xFFFFFFFFFFFFFFFEuLL )
  {
    __fastfail(0xEu);
  }
  if ( v2 == 1 )
  {
    CurrentThread = KeGetCurrentThread();
    v4 = (unsigned __int64 *)(a1 + 8);
    --CurrentThread->KernelApcDisable;
    v5 = KeAbPreAcquire(a1 + 8, 0LL, 0LL);
    v6 = v5;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v4, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v4, (char *)v5, (__int64)v4);
    }
    if ( v6 )
    {
      *((_BYTE *)v6 + 10) = 1;
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 16), 0LL, 1LL) == 1 )
    {
      MmUnlockPages((PMDL)(a1 + 24));
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v4, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v4);
    }
    KeAbPostRelease((ULONG_PTR)v4);
    KeLeaveCriticalRegion();
  }
}

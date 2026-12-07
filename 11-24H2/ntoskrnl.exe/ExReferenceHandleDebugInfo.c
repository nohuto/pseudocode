/*
 * XREFs of ExReferenceHandleDebugInfo
 * Callers:
 *     ExpUpdateDebugInfo
 *     NtQueryInformationProcess
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 */

volatile signed __int32 *__fastcall ExReferenceHandleDebugInfo(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rbp
  unsigned __int64 *v2; // rdi
  __int64 *v4; // rax
  __int64 *v5; // rsi
  volatile signed __int32 *v6; // rsi

  CurrentThread = KeGetCurrentThread();
  v2 = (unsigned __int64 *)(a1 + 56);
  --CurrentThread->KernelApcDisable;
  v4 = KeAbPreAcquire(a1 + 56, 0LL, 0LL);
  v5 = v4;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v2, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v2, (char *)v4, (__int64)v2);
  }
  if ( v5 )
  {
    *((_BYTE *)v5 + 10) = 1;
  }
  v6 = *(volatile signed __int32 **)(a1 + 96);
  if ( v6 )
  {
    _InterlockedIncrement(v6);
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v2);
  }
  KeAbPostRelease((ULONG_PTR)v2);
  KeLeaveCriticalRegionThread((__int64)CurrentThread);
  return v6;
}

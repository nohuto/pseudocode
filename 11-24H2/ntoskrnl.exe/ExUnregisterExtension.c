/*
 * XREFs of ExUnregisterExtension
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExpDereferenceHost
 *     ExpVerifyCallbackResult
 *     ExWaitForRundownProtectionRelease
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

void __fastcall ExUnregisterExtension(_EX_RUNDOWN_REF *a1)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *p_Count; // rsi
  __int64 *v4; // rax
  __int64 *v5; // rbp
  int v6; // eax
  unsigned __int64 Count; // rax
  int v8; // eax

  CurrentThread = KeGetCurrentThread();
  p_Count = &a1[4].Count;
  --CurrentThread->KernelApcDisable;
  v4 = KeAbPreAcquire((__int64)&a1[4], 0LL, 0LL);
  v5 = v4;
  if ( _interlockedbittestandset64((volatile signed __int32 *)p_Count, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(p_Count, (char *)v4, (__int64)p_Count);
  }
  if ( v5 )
  {
    *((_BYTE *)v5 + 10) = 1;
  }
  if ( a1[8].Count )
  {
    v6 = guard_dispatch_icall_no_overrides(2LL);
    ExpVerifyCallbackResult(2, v6);
  }
  ExWaitForRundownProtectionRelease(a1 + 11);
  Count = a1[8].Count;
  a1[12].Count = 0LL;
  a1[7].Count = 0LL;
  if ( Count )
  {
    v8 = guard_dispatch_icall_no_overrides(3LL);
    ExpVerifyCallbackResult(3, v8);
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)p_Count, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)p_Count);
  }
  KeAbPostRelease((ULONG_PTR)p_Count);
  KeLeaveCriticalRegion();
  ExpDereferenceHost((volatile signed __int64 *)a1);
}

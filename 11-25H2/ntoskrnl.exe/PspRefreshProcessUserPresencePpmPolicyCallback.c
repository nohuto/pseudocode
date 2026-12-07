/*
 * XREFs of PspRefreshProcessUserPresencePpmPolicyCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeSetProcessPpmPolicy
 *     KiLeaveCriticalRegionUnsafe
 *     PspEnqueueProcessQosChangeNotification
 */

__int64 __fastcall PspRefreshProcessUserPresencePpmPolicyCallback(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // r15
  unsigned __int64 *v2; // rdi
  bool v4; // r14
  __int64 *v5; // rax
  __int64 *v6; // rsi
  int v7; // edx

  CurrentThread = KeGetCurrentThread();
  v2 = (unsigned __int64 *)(a1 + 2072);
  v4 = 0;
  --CurrentThread->KernelApcDisable;
  v5 = KeAbPreAcquire(a1 + 2072, 0LL, 0LL);
  v6 = v5;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v2, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v2, (char *)v5, (__int64)v2);
  }
  if ( v6 )
  {
    *((_BYTE *)v6 + 10) = 1;
  }
  v7 = 9;
  if ( *(_DWORD *)(a1 + 2080) == 9 )
  {
    if ( PspDisableWindowInFocusUserIdleQosByPolicy || PspDisableWindowInFocusUserIdleQos )
    {
      v7 = 7;
    }
    v4 = v7 != 9;
    KeSetProcessPpmPolicy(a1, v7);
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v2);
  }
  KeAbPostRelease((ULONG_PTR)v2);
  KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
  if ( v4 )
  {
    PspEnqueueProcessQosChangeNotification(a1);
  }
  return 0LL;
}

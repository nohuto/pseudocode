/*
 * XREFs of CmFcpManagerRetryUsageNotificationsWorker
 * Callers:
 *     <none>
 * Callees:
 *     CmFcpManagerDrainUsageNotifications
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

void __fastcall CmFcpManagerRetryUsageNotificationsWorker(__int64 a1, __int64 a2)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v3; // rdi
  __int64 *v5; // rax
  __int64 *v6; // rsi

  CurrentThread = KeGetCurrentThread();
  v3 = (unsigned __int64 *)(a2 + 400);
  --CurrentThread->KernelApcDisable;
  v5 = KeAbPreAcquire(a2 + 400, 0LL, 0LL);
  v6 = v5;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v3, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v3, (char *)v5, (__int64)v3);
  }
  if ( v6 )
  {
    *((_BYTE *)v6 + 10) = 1;
  }
  *(_BYTE *)(a2 + 409) = 0;
  CmFcpManagerDrainUsageNotifications(a2, 1);
  CmFcpManagerDrainUsageNotifications(a2, 1);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v3, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v3);
  }
  KeAbPostRelease((ULONG_PTR)v3);
  KeLeaveCriticalRegion();
}

/*
 * XREFs of PoFxSystemLatencyNotify
 * Callers:
 *     PoFxSendSystemLatencyUpdate
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

bool PoFxSystemLatencyNotify()
{
  struct _KTHREAD *CurrentThread; // rax
  bool v1; // di
  __int64 *v2; // rbx
  ULONG_PTR i; // rbx

  CurrentThread = KeGetCurrentThread();
  v1 = 0;
  --CurrentThread->KernelApcDisable;
  v2 = KeAbPreAcquire((__int64)&PopFxPluginLock, 0LL, 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PopFxPluginLock, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx((signed __int64 *)&PopFxPluginLock, 0, v2, (__int64)&PopFxPluginLock);
  }
  if ( v2 )
  {
    *((_BYTE *)v2 + 10) = 1;
  }
  for ( i = PopFxPluginList; (ULONG_PTR *)i != &PopFxPluginList; i = *(_QWORD *)i )
  {
    if ( *(_QWORD *)(i + 96) && (unsigned __int8)guard_dispatch_icall_no_overrides(16LL) && !v1 )
    {
      v1 = *(_DWORD *)(i + 24) >= 0;
    }
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PopFxPluginLock, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(&PopFxPluginLock);
  }
  KeAbPostRelease((ULONG_PTR)&PopFxPluginLock);
  KeLeaveCriticalRegion();
  return v1;
}

/*
 * XREFs of PopDiagTraceFxRundown
 * Callers:
 *     PopCaptureSleepStudyStatistics
 *     PopDiagTraceControlCallback
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     PopDiagTraceDeviceVerboseRundown
 *     PopDiagTraceFxPluginRegistration
 *     PopFxTraceDeviceRegistration
 */

void __fastcall PopDiagTraceFxRundown(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v3; // rbx
  ULONG_PTR *j; // rbx
  __int64 *v5; // rbx
  __int64 i; // rbx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  if ( !a1 )
  {
    v5 = KeAbPreAcquire((__int64)&PopFxPluginLock, 0LL, 0LL);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PopFxPluginLock, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx((signed __int64 *)&PopFxPluginLock, 0, v5, (__int64)&PopFxPluginLock);
    }
    if ( v5 )
    {
      *((_BYTE *)v5 + 10) = 1;
    }
    for ( i = PopFxPluginList; (ULONG_PTR *)i != &PopFxPluginList; i = *(_QWORD *)i )
    {
      PopDiagTraceFxPluginRegistration(i, *(_QWORD *)(i + 24), 1);
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PopFxPluginLock, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)&PopFxPluginLock);
    }
    KeAbPostRelease((ULONG_PTR)&PopFxPluginLock);
  }
  v3 = KeAbPreAcquire((__int64)&PopFxDeviceListLock, 0LL, 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PopFxDeviceListLock, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx((signed __int64 *)&PopFxDeviceListLock, 0, v3, (__int64)&PopFxDeviceListLock);
  }
  if ( v3 )
  {
    *((_BYTE *)v3 + 10) = 1;
  }
  for ( j = (ULONG_PTR *)PopFxDeviceList; j != &PopFxDeviceList; j = (ULONG_PTR *)*j )
  {
    if ( j[6] )
    {
      if ( !a1 )
      {
        PopFxTraceDeviceRegistration((__int64)j, 1);
      }
      PopDiagTraceDeviceVerboseRundown((__int64)j, a1);
    }
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PopFxDeviceListLock, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)&PopFxDeviceListLock);
  }
  KeAbPostRelease((ULONG_PTR)&PopFxDeviceListLock);
  KeLeaveCriticalRegion();
}

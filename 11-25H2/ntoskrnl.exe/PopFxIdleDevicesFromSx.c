/*
 * XREFs of PopFxIdleDevicesFromSx
 * Callers:
 *     PoBroadcastSystemState
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     PoFxIdleDevice
 */

void PopFxIdleDevicesFromSx()
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v1; // rbx
  ULONG_PTR i; // rbx
  __int64 v3; // rdi

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v1 = KeAbPreAcquire((__int64)&PopFxDeviceListLock, 0LL, 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PopFxDeviceListLock, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx((signed __int64 *)&PopFxDeviceListLock, 0, v1, (__int64)&PopFxDeviceListLock);
  }
  if ( v1 )
  {
    *((_BYTE *)v1 + 10) = 1;
  }
  for ( i = PopFxDeviceList; (ULONG_PTR *)i != &PopFxDeviceList; i = *(_QWORD *)i )
  {
    v3 = *(_QWORD *)(i + 48);
    if ( v3 && (*(_DWORD *)(i + 864) & 1) == 0 && !*(_BYTE *)(v3 + 216) )
    {
      PoFxIdleDevice(*(_QWORD *)(v3 + 32));
      _InterlockedAnd((volatile signed __int32 *)(v3 + 296), 0xFFFFEFFF);
    }
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PopFxDeviceListLock, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)&PopFxDeviceListLock);
  }
  KeAbPostRelease((ULONG_PTR)&PopFxDeviceListLock);
  KeLeaveCriticalRegion();
}

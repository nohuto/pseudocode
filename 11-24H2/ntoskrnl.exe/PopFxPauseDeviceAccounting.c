/*
 * XREFs of PopFxPauseDeviceAccounting
 * Callers:
 *     PdcPoCurrentPdcPhase
 *     PopFxStopDeviceAccounting
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeAcquireSpinLockRaiseToDpc
 *     KeLeaveCriticalRegion
 *     KeReleaseSpinLock
 *     PopFxMergeActiveTimeAccounting
 *     PopFxSetGlobalDeviceAccountingEnabled
 *     PopFxUpdateAccountingActiveTime
 */

void PopFxPauseDeviceAccounting()
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v1; // rbx
  ULONG_PTR i; // rbx
  KIRQL v3; // r11
  _QWORD *v4; // rcx
  unsigned int j; // esi
  __int64 v6; // rdi
  KIRQL v7; // r11
  _QWORD *v8; // rcx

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
    if ( *(_QWORD *)(i + 48) )
    {
      v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(i + 640));
      if ( *(_DWORD *)(i + 656) )
      {
        PopFxUpdateAccountingActiveTime(
          i + 640,
          *(unsigned __int64 *)&SharedUserData.InterruptTime.LowPart,
          0x47868C00uLL);
        PopFxMergeActiveTimeAccounting(v4);
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(i + 640), v3);
      for ( j = 0; j < *(_DWORD *)(i + 868); ++j )
      {
        v6 = *(_QWORD *)(*(_QWORD *)(i + 872) + 8LL * j) + 200LL;
        v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v6);
        if ( *(_DWORD *)(v6 + 16) )
        {
          PopFxUpdateAccountingActiveTime(v6, *(unsigned __int64 *)&SharedUserData.InterruptTime.LowPart, 0x47868C00uLL);
          PopFxMergeActiveTimeAccounting(v8);
        }
        KeReleaseSpinLock((PKSPIN_LOCK)v6, v7);
      }
    }
  }
  PopFxSetGlobalDeviceAccountingEnabled(0);
  PopFxDeviceAccountingPaused = 1;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PopFxDeviceListLock, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)&PopFxDeviceListLock);
  }
  KeAbPostRelease((ULONG_PTR)&PopFxDeviceListLock);
  KeLeaveCriticalRegion();
}

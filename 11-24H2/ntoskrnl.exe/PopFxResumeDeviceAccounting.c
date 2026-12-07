/*
 * XREFs of PopFxResumeDeviceAccounting
 * Callers:
 *     PdcPoCurrentPdcPhase
 *     PopFxStartDeviceAccounting
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeAcquireSpinLockRaiseToDpc
 *     KeLeaveCriticalRegion
 *     KeReleaseSpinLock
 *     memset_0
 *     PopFxSetGlobalDeviceAccountingEnabled
 */

void PopFxResumeDeviceAccounting()
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v1; // rbx
  ULONG_PTR i; // rbx
  KIRQL v3; // si
  unsigned int j; // esi
  __int64 v5; // rdi
  KIRQL v6; // r14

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
        memset_0((void *)(i + 768), 0, 0x60uLL);
        if ( *(_BYTE *)(i + 648) )
        {
          *(_QWORD *)(i + 664) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        }
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(i + 640), v3);
      for ( j = 0; j < *(_DWORD *)(i + 868); ++j )
      {
        v5 = *(_QWORD *)(*(_QWORD *)(i + 872) + 8LL * j) + 200LL;
        v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v5);
        if ( *(_DWORD *)(v5 + 16) )
        {
          memset_0((void *)(v5 + 128), 0, 0x60uLL);
          if ( *(_BYTE *)(v5 + 8) )
          {
            *(_QWORD *)(v5 + 24) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          }
        }
        KeReleaseSpinLock((PKSPIN_LOCK)v5, v6);
      }
    }
  }
  PopFxSetGlobalDeviceAccountingEnabled(1);
  PopFxDeviceAccountingPaused = 0;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PopFxDeviceListLock, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)&PopFxDeviceListLock);
  }
  KeAbPostRelease((ULONG_PTR)&PopFxDeviceListLock);
  KeLeaveCriticalRegion();
}

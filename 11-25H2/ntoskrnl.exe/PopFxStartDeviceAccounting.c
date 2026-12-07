/*
 * XREFs of PopFxStartDeviceAccounting
 * Callers:
 *     PopCaptureSleepStudyStatistics
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeAcquireSpinLockRaiseToDpc
 *     KeLeaveCriticalRegion
 *     KeReleaseSpinLock
 *     memset_0
 *     PopFxResumeDeviceAccounting
 */

void PopFxStartDeviceAccounting()
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v1; // rbx
  ULONG_PTR i; // rbx
  KIRQL v3; // al
  KIRQL v4; // si
  unsigned int j; // esi
  __int64 v6; // rdi
  KIRQL v7; // r14

  if ( PopFxAccountingGroup )
  {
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
        v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(i + 640));
        if ( *(_DWORD *)(i + 656) )
        {
          memset_0((void *)(i + 672), 0, 0x60uLL);
          memset_0((void *)(i + 768), 0, 0x60uLL);
          if ( *(_BYTE *)(i + 648) )
          {
            *(_QWORD *)(i + 664) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          }
        }
        KeReleaseSpinLock((PKSPIN_LOCK)(i + 640), v4);
        for ( j = 0; j < *(_DWORD *)(i + 868); ++j )
        {
          v6 = *(_QWORD *)(*(_QWORD *)(i + 872) + 8LL * j) + 200LL;
          v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v6);
          if ( *(_DWORD *)(v6 + 16) )
          {
            memset_0((void *)(v6 + 32), 0, 0x60uLL);
            memset_0((void *)(v6 + 128), 0, 0x60uLL);
            if ( *(_BYTE *)(v6 + 8) )
            {
              *(_QWORD *)(v6 + 24) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
            }
          }
          KeReleaseSpinLock((PKSPIN_LOCK)v6, v7);
        }
      }
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PopFxDeviceListLock, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)&PopFxDeviceListLock);
    }
    KeAbPostRelease((ULONG_PTR)&PopFxDeviceListLock);
    KeLeaveCriticalRegion();
    v3 = KeAcquireSpinLockRaiseToDpc(&PopFxGlobalDeviceAccountingLock);
    qword_140F0E9D0 = 0LL;
    qword_140F0EA00 = 0LL;
    qword_140F0EA28 = 0LL;
    qword_140F0E9D8 = 0LL;
    xmmword_140F0E9E0 = 0LL;
    xmmword_140F0E9F0 = 0LL;
    xmmword_140F0EA08 = 0LL;
    xmmword_140F0EA18 = 0LL;
    KeReleaseSpinLock(&PopFxGlobalDeviceAccountingLock, v3);
    if ( PopFxAccountingGroup == 1 )
    {
      PopFxResumeDeviceAccounting();
    }
  }
}

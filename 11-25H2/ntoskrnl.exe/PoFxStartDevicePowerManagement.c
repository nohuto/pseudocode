/*
 * XREFs of PoFxStartDevicePowerManagement
 * Callers:
 *     DifPoFxStartDevicePowerManagementWrapper
 *     HalpDmaInitPowerManagement
 *     HalpInterruptInitPowerManagement
 *     HalpTimerInitPowerManagement
 *     PoFxEnableDStateReporting
 *     PoFxRegisterDebugger
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireSpinLockExclusive
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExReleaseSpinLockExclusive
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeAcquireSpinLockRaiseToDpc
 *     KeLeaveCriticalRegion
 *     KeReleaseSpinLock
 *     PoFxActivateComponent
 *     PoFxIdleComponent
 *     PopDiagTraceFxDeviceStartPowerManagement
 *     PopFxActivateDevice
 *     PopFxIncrementDeviceSleepCount
 *     PopFxReinitializeAccountingInstance
 *     PopPepDeviceStarted
 */

void PoFxStartDevicePowerManagement(POHANDLE Handle)
{
  ULONG v1; // edi
  __int64 v2; // rbx
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v5; // rbp
  char v6; // bp
  unsigned int i; // r14d
  KIRQL v8; // al
  int v9; // edx
  KIRQL v10; // r12
  __int64 v11; // rbx
  __int64 v12; // rbp
  KIRQL v13; // r15
  ULONG v14; // eax
  __int64 v15; // r14
  ULONG j; // ebp
  __int64 v17; // [rsp+50h] [rbp+8h] BYREF

  v1 = 0;
  v2 = *((_QWORD *)Handle + 6);
  if ( !PopFxBasicAccountingDisabled )
  {
    for ( i = 0; i < *((_DWORD *)Handle + 217); ++i )
    {
      v12 = *(_QWORD *)(*((_QWORD *)Handle + 109) + 8LL * i) + 200LL;
      v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v12);
      if ( !PopFxBasicAccountingDisabled )
      {
        PopFxReinitializeAccountingInstance(v12, 1);
        *(_QWORD *)(v12 + 24) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        *(_BYTE *)(v12 + 8) = 1;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)v12, v13);
    }
  }
  PopPepDeviceStarted(*((_QWORD *)Handle + 7));
  if ( *((_QWORD *)Handle + 8) )
  {
    v17 = *((_QWORD *)Handle + 9);
    guard_dispatch_icall_no_overrides(18LL, &v17);
  }
  if ( v2 )
  {
    v8 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v2 + 88));
    v9 = *(_DWORD *)(v2 + 120);
    v10 = v8;
    if ( ((_DWORD)Handle[216] & 1) != 0 )
    {
      if ( v9 )
      {
        *(_DWORD *)(v2 + 120) = 0;
      }
    }
    else if ( v9 )
    {
      v14 = *((_DWORD *)Handle + 217);
      v15 = *(unsigned int *)(v2 + 120);
      do
      {
        for ( j = 0; j < v14; ++j )
        {
          PoFxActivateComponent(Handle, j, 2u);
          v14 = *((_DWORD *)Handle + 217);
        }
        --v15;
      }
      while ( v15 );
    }
    _InterlockedOr((volatile signed __int32 *)(v2 + 296), 4u);
    ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v2 + 88), v10);
    PopDiagTraceFxDeviceStartPowerManagement(v2);
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v5 = KeAbPreAcquire((__int64)&PopFxDeviceListLock, 0LL, 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PopFxDeviceListLock, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx((signed __int64 *)&PopFxDeviceListLock, 0, v5, (__int64)&PopFxDeviceListLock);
  }
  if ( v5 )
  {
    *((_BYTE *)v5 + 10) = 1;
  }
  v6 = PopFxEnableShutdownActiveBias;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PopFxDeviceListLock, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)&PopFxDeviceListLock);
  }
  KeAbPostRelease((ULONG_PTR)&PopFxDeviceListLock);
  KeLeaveCriticalRegion();
  if ( v6 )
  {
    v11 = *(_QWORD *)(v2 + 32);
    PopFxActivateDevice(v11, 0);
    PopFxIncrementDeviceSleepCount(v11);
  }
  if ( *((_DWORD *)Handle + 217) )
  {
    do
    {
      PoFxIdleComponent(Handle, v1++, 1u);
    }
    while ( v1 < *((_DWORD *)Handle + 217) );
  }
}

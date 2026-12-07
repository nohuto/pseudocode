/*
 * XREFs of OSNotifyDeviceWakeByInterrupt
 * Callers:
 *     ACPIWakeEmulationInterruptServiceRoutine
 * Callees:
 *     ACPIWakeDisableAsync
 *     ACPIWakeEmulationDisable
 *     ACPIWakeRemoveDevicesAndUpdate
 *     Feature_Independent_Wake_Interrupt__private_IsEnabledDeviceUsageNoInline
 *     OSNotifyDeviceWakeCallBack
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_qD
 */

void __fastcall OSNotifyDeviceWakeByInterrupt(__int64 a1)
{
  _QWORD *Pool2; // rax
  _QWORD *v3; // rbx
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v5; // rsi
  int v6; // r15d
  __int64 *v7; // rdi
  __int64 v8; // r14
  _QWORD *v9; // rdi
  _QWORD *i; // rax
  __int64 v11; // r8
  __int64 v12; // rcx
  KIRQL Irql; // [rsp+78h] [rbp+10h] BYREF

  Irql = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x11u,
      0x22u,
      (LPGUID)&WPP_8260a3bc179634b52004a65d64c9ed63_Traceguids,
      a1,
      *(_DWORD *)(a1 + 32));
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10uLL, 'MpcA');
  v3 = Pool2;
  if ( Pool2 )
  {
    Pool2[1] = Pool2;
    *Pool2 = Pool2;
    IoAcquireCancelSpinLock(&Irql);
    KeAcquireSpinLockAtDpcLevel(&AcpiPowerLock);
    IsEnabledDeviceUsageNoInline = Feature_Independent_Wake_Interrupt__private_IsEnabledDeviceUsageNoInline();
    v5 = v3[1];
    v6 = IsEnabledDeviceUsageNoInline;
    if ( v5 )
    {
      do
      {
        v7 = (__int64 *)AcpiPowerWaitWakeList;
        v8 = v5;
        while ( v7 != &AcpiPowerWaitWakeList )
        {
          if ( v6 )
          {
            if ( v7 == *(__int64 **)(a1 + 24) )
            {
              ACPIWakeRemoveDevicesAndUpdate(v7[5], (__int64)v3);
              break;
            }
          }
          else
          {
            for ( i = *(_QWORD **)(a1 + 16); i != (_QWORD *)(a1 + 16); i = (_QWORD *)*i )
            {
              if ( v7 == (__int64 *)i[2] )
              {
                ACPIWakeRemoveDevicesAndUpdate(v7[5], (__int64)v3);
                break;
              }
            }
          }
          if ( v5 != v3[1] )
          {
            break;
          }
          v7 = (__int64 *)*v7;
        }
        v5 = v3[1];
      }
      while ( v5 != v8 );
    }
    KeReleaseSpinLockFromDpcLevel(&AcpiPowerLock);
    IoReleaseCancelSpinLock(Irql);
    v9 = (_QWORD *)*v3;
    if ( (_QWORD *)*v3 == v3 )
    {
      ExFreePoolWithTag(v3, 0);
    }
    else
    {
      do
      {
        ACPIWakeEmulationDisable((__int64)v9);
        v12 = v9[5];
        v9 = (_QWORD *)*v9;
      }
      while ( v9 != v3 );
      if ( !v12 || (unsigned int)ACPIWakeDisableAsync(v12, (_QWORD **)v3, v11, (_QWORD **)v3) != 259 )
      {
        OSNotifyDeviceWakeCallBack(0LL, 0, 0LL, (_QWORD **)v3);
      }
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0x16u,
      0x23u,
      (LPGUID)&WPP_8260a3bc179634b52004a65d64c9ed63_Traceguids);
  }
}

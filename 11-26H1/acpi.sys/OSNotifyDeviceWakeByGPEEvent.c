/*
 * XREFs of OSNotifyDeviceWakeByGPEEvent
 * Callers:
 *     ACPIInterruptDispatchEventDpc
 * Callees:
 *     ACPIWakeDisableAsync
 *     ACPIWakeRemoveDevicesAndUpdate
 *     OSNotifyDeviceWakeCallBack
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_LDL
 *     WPP_RECORDER_SF_Lqss
 */

void __fastcall OSNotifyDeviceWakeByGPEEvent(int a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *Pool2; // rax
  _QWORD *v6; // rbx
  __int64 v7; // rdi
  __int64 *i; // rcx
  __int64 v9; // r8
  int v10; // eax
  char v11; // si
  char v12; // r8
  const char *v13; // rcx
  const char *v14; // rdx
  __int64 v15; // rax
  int MessageGuid; // [rsp+20h] [rbp-58h]
  KIRQL Irql; // [rsp+98h] [rbp+20h] BYREF

  Irql = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_LDL(WPP_GLOBAL_Control->AutoLogContext, a2, a3, a4, MessageGuid);
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10uLL, 'MpcA');
  v6 = Pool2;
  if ( Pool2 )
  {
    Pool2[1] = Pool2;
    v7 = 0LL;
    *Pool2 = Pool2;
    IoAcquireCancelSpinLock(&Irql);
    KeAcquireSpinLockAtDpcLevel(&AcpiPowerLock);
    for ( i = (__int64 *)AcpiPowerWaitWakeList; i != &AcpiPowerWaitWakeList; i = (__int64 *)*i )
    {
      v7 = i[5];
      if ( (*(_QWORD *)(v7 + 1008) & 0x500000000LL) == 0 && *(_DWORD *)(v7 + 504) == a1 )
      {
        ACPIWakeRemoveDevicesAndUpdate(i[5], (__int64)v6);
        break;
      }
    }
    KeReleaseSpinLockFromDpcLevel(&AcpiPowerLock);
    IoReleaseCancelSpinLock(Irql);
    if ( (_QWORD *)*v6 == v6 )
    {
      ExFreePoolWithTag(v6, 0);
    }
    else
    {
      v10 = ACPIWakeDisableAsync(v7, (_QWORD **)v6, v9, (_QWORD **)v6);
      v11 = v10;
      if ( v10 != 259 )
      {
        OSNotifyDeviceWakeCallBack(0LL, v10, 0LL, (_QWORD **)v6);
      }
      v12 = 0;
      v13 = byte_140073290;
      v14 = byte_140073290;
      if ( v7 )
      {
        v15 = *(_QWORD *)(v7 + 8);
        v12 = v7;
        if ( (v15 & 0x200000000000LL) != 0 )
        {
          v13 = *(const char **)(v7 + 608);
          if ( (v15 & 0x400000000000LL) != 0 )
          {
            v14 = *(const char **)(v7 + 616);
          }
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Lqss(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0x11u,
          0x21u,
          (GUID *)&WPP_8260a3bc179634b52004a65d64c9ed63_Traceguids,
          v11,
          v12,
          v13,
          v14);
      }
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0x16u,
      0x20u,
      (LPGUID)&WPP_8260a3bc179634b52004a65d64c9ed63_Traceguids);
  }
}

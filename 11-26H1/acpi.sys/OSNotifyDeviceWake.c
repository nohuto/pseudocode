/*
 * XREFs of OSNotifyDeviceWake
 * Callers:
 *     ACPICMButtonSetPower
 *     NotifyHandler
 * Callees:
 *     ACPIWakeDisableAsync
 *     ACPIWakeRemoveDevicesAndUpdate
 *     OSNotifyDeviceWakeCallBack
 *     WPP_RECORDER_SF_Lqss
 *     WPP_RECORDER_SF_qsqss
 *     WPP_RECORDER_SF_qss
 */

__int64 __fastcall OSNotifyDeviceWake(__int64 *a1)
{
  __int64 v1; // r8
  const char *v2; // rsi
  __int64 v3; // r9
  const char *v4; // r10
  const char *v5; // rdx
  _QWORD *v6; // rbx
  __int64 v7; // rax
  _QWORD *Pool2; // rax
  _QWORD *v9; // rdi
  __int64 v10; // r8
  int v12; // eax
  char v13; // bp
  char v14; // dl
  const char *v15; // rcx
  __int64 v16; // rax
  char v17; // dl
  const char *v18; // rax
  __int64 v19; // rcx
  int v20; // [rsp+20h] [rbp-58h]
  KIRQL Irql; // [rsp+80h] [rbp+8h] BYREF

  v1 = *a1;
  v2 = byte_140073290;
  Irql = 0;
  v3 = 0LL;
  v4 = byte_140073290;
  v5 = byte_140073290;
  v6 = *(_QWORD **)(v1 + 104);
  if ( v6 )
  {
    v7 = v6[1];
    v3 = *(_QWORD *)(v1 + 104);
    if ( (v7 & 0x200000000000LL) != 0 )
    {
      v4 = (const char *)v6[76];
      if ( (v7 & 0x400000000000LL) != 0 )
      {
        v5 = (const char *)v6[77];
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(dword_14008B680) = *(_DWORD *)(v1 + 40);
    byte_14008B684 = 0;
    WPP_RECORDER_SF_qsqss(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)v5,
      v1,
      v3,
      v20,
      (char)a1,
      (const char *)&dword_14008B680,
      v3,
      v4,
      v5);
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10uLL, 'MpcA');
  v9 = Pool2;
  if ( Pool2 )
  {
    Pool2[1] = Pool2;
    *Pool2 = Pool2;
    IoAcquireCancelSpinLock(&Irql);
    KeAcquireSpinLockAtDpcLevel(&AcpiPowerLock);
    ACPIWakeRemoveDevicesAndUpdate((__int64)v6, (__int64)v9);
    KeReleaseSpinLockFromDpcLevel(&AcpiPowerLock);
    IoReleaseCancelSpinLock(Irql);
    if ( (_QWORD *)*v9 == v9 )
    {
      ExFreePoolWithTag(v9, 0);
    }
    else
    {
      v12 = ACPIWakeDisableAsync((__int64)v6, (_QWORD **)v9, v10, (_QWORD **)v9);
      v13 = v12;
      if ( v12 != 259 )
      {
        OSNotifyDeviceWakeCallBack(0LL, v12, 0LL, (_QWORD **)v9);
      }
      v14 = 0;
      v15 = byte_140073290;
      if ( v6 )
      {
        v16 = v6[1];
        v14 = (char)v6;
        if ( (v16 & 0x200000000000LL) != 0 )
        {
          v2 = (const char *)v6[76];
          if ( (v16 & 0x400000000000LL) != 0 )
          {
            v15 = (const char *)v6[77];
          }
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Lqss(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0x11u,
          0x1Cu,
          (GUID *)&WPP_8260a3bc179634b52004a65d64c9ed63_Traceguids,
          v13,
          v14,
          v2,
          v15);
      }
    }
  }
  else
  {
    v17 = 0;
    v18 = byte_140073290;
    if ( v6 )
    {
      v19 = v6[1];
      v17 = (char)v6;
      if ( (v19 & 0x200000000000LL) != 0 )
      {
        v2 = (const char *)v6[76];
        if ( (v19 & 0x400000000000LL) != 0 )
        {
          v18 = (const char *)v6[77];
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qss(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x11u,
        0x1Bu,
        (GUID *)&WPP_8260a3bc179634b52004a65d64c9ed63_Traceguids,
        v17,
        v2,
        v18);
    }
  }
  return 0LL;
}

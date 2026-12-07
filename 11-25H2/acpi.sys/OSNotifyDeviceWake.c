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
  const char *v2; // rbp
  char v3; // si
  const char *v4; // r10
  __int64 v5; // r9
  const char *v6; // rdx
  _QWORD *v7; // rbx
  __int64 v8; // rax
  _QWORD *Pool2; // rax
  _QWORD *v10; // rdi
  __int64 v11; // r8
  int v13; // eax
  char v14; // r14
  const char *v15; // rcx
  __int64 v16; // rax
  const char *v17; // rax
  __int64 v18; // rcx
  int MessageGuid; // [rsp+20h] [rbp-58h]
  KIRQL Irql; // [rsp+80h] [rbp+8h] BYREF

  v1 = *a1;
  v2 = byte_1400753D8;
  v3 = 0;
  v4 = byte_1400753D8;
  Irql = 0;
  v5 = 0LL;
  v6 = byte_1400753D8;
  v7 = *(_QWORD **)(v1 + 104);
  if ( v7 )
  {
    v8 = v7[1];
    v5 = *(_QWORD *)(v1 + 104);
    if ( (v8 & 0x200000000000LL) != 0 )
    {
      v4 = (const char *)v7[76];
      if ( (v8 & 0x400000000000LL) != 0 )
      {
        v6 = (const char *)v7[77];
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(dword_140088A40) = *(_DWORD *)(v1 + 40);
    byte_140088A44 = 0;
    WPP_RECORDER_SF_qsqss(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)v6,
      v1,
      v5,
      MessageGuid,
      (char)a1,
      (const char *)&dword_140088A40,
      v5,
      v4,
      v6);
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10uLL, 'MpcA');
  v10 = Pool2;
  if ( Pool2 )
  {
    Pool2[1] = Pool2;
    *Pool2 = Pool2;
    IoAcquireCancelSpinLock(&Irql);
    KeAcquireSpinLockAtDpcLevel(&AcpiPowerLock);
    ACPIWakeRemoveDevicesAndUpdate((__int64)v7, (__int64)v10);
    KeReleaseSpinLockFromDpcLevel(&AcpiPowerLock);
    IoReleaseCancelSpinLock(Irql);
    if ( (_QWORD *)*v10 == v10 )
    {
      ExFreePoolWithTag(v10, 0);
    }
    else
    {
      v13 = ACPIWakeDisableAsync((__int64)v7, (_QWORD **)v10, v11, (_QWORD **)v10);
      v14 = v13;
      if ( v13 != 259 )
      {
        OSNotifyDeviceWakeCallBack(0LL, v13, 0LL, (_QWORD **)v10);
      }
      v15 = byte_1400753D8;
      if ( v7 )
      {
        v16 = v7[1];
        v3 = (char)v7;
        if ( (v16 & 0x200000000000LL) != 0 )
        {
          v2 = (const char *)v7[76];
          if ( (v16 & 0x400000000000LL) != 0 )
          {
            v15 = (const char *)v7[77];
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
          (LPGUID)&WPP_537052fec54a3dab9555f154ee754e1c_Traceguids,
          v14,
          v3,
          v2,
          v15);
      }
    }
  }
  else
  {
    v17 = byte_1400753D8;
    if ( v7 )
    {
      v18 = v7[1];
      v3 = (char)v7;
      if ( (v18 & 0x200000000000LL) != 0 )
      {
        v2 = (const char *)v7[76];
        if ( (v18 & 0x400000000000LL) != 0 )
        {
          v17 = (const char *)v7[77];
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
        (LPGUID)&WPP_537052fec54a3dab9555f154ee754e1c_Traceguids,
        v3,
        v2,
        v17);
    }
  }
  return 0LL;
}

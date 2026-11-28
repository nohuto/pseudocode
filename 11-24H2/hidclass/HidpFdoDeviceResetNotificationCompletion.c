/*
 * XREFs of HidpFdoDeviceResetNotificationCompletion @ 0x180026CB0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qqd @ 0x18000ADC4 (WPP_RECORDER_AND_TRACE_SF_qqd.c)
 *     WPP_RECORDER_AND_TRACE_SF_qq @ 0x180019D2C (WPP_RECORDER_AND_TRACE_SF_qq.c)
 */

__int64 __fastcall HidpFdoDeviceResetNotificationCompletion(__int64 a1, _IRP *a2, __int64 a3)
{
  __int64 *v3; // rdi
  char v6; // dl
  __int64 v7; // r9
  _DEVICE_OBJECT *AttachedDevice; // rcx
  __int64 **v9; // rdx
  int v10; // r8d
  KIRQL v11; // r15
  __int64 ****v12; // rbx
  __int64 ***v13; // rcx
  __int64 **v14; // rax
  _QWORD *v15; // rax
  int Status; // r15d
  __int64 *v17; // rax
  __int64 *v18; // rcx
  _IRP *v19; // rbx
  char v20; // dl
  __int64 v21; // rax
  __int64 v22; // r9
  _DEVICE_OBJECT *v23; // rcx
  KIRQL v24; // al
  int v25; // ebx
  __int64 v27; // [rsp+50h] [rbp-20h]
  __int64 *v28; // [rsp+60h] [rbp-10h] BYREF
  __int64 **v29; // [rsp+68h] [rbp-8h]

  v3 = *(__int64 **)(a3 + 16);
  v6 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x200) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
  if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v7 = v3[84];
    AttachedDevice = WPP_GLOBAL_Control->AttachedDevice;
    LODWORD(v27) = a2->IoStatus.Status;
    WPP_RECORDER_AND_TRACE_SF_qqd(
      (__int64)AttachedDevice,
      v6,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      v7,
      4u,
      0xAu,
      0xEu,
      (__int64)&WPP_7dfbfdf723c8332f637dd0f8a651f634_Traceguids,
      *v3,
      a2,
      v27);
  }
  v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v3 + 237);
  v12 = (__int64 ****)(v3 + 239);
  v29 = &v28;
  v28 = (__int64 *)&v28;
  while ( 1 )
  {
    v13 = *v12;
    if ( *v12 == (__int64 ***)v12 )
      break;
    if ( v13[1] != (__int64 **)v12 || (v14 = *v13, (*v13)[1] != (__int64 *)v13) )
LABEL_37:
      __fastfail(3u);
    *v12 = (__int64 ***)v14;
    v14[1] = (__int64 *)v12;
    if ( _InterlockedExchange64((volatile __int64 *)v13 - 8, 0LL) )
    {
      v15 = v29;
      if ( *v29 != (__int64 *)&v28 )
        goto LABEL_37;
      v13[1] = v29;
      v9 = &v28;
      *v13 = &v28;
      *v15 = v13;
      v29 = (__int64 **)v13;
    }
    else
    {
      v13[1] = (__int64 **)v13;
      *v13 = (__int64 **)v13;
      LOBYTE(v9) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x200) != 0
                && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
      if ( (_BYTE)v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v10) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        WPP_RECORDER_AND_TRACE_SF_qq(
          WPP_GLOBAL_Control->AttachedDevice,
          (_DWORD)v9,
          v10,
          v3[84],
          4,
          10,
          11,
          (__int64)&WPP_7dfbfdf723c8332f637dd0f8a651f634_Traceguids,
          *v3,
          (_BYTE)v13 + 88);
      }
    }
  }
  v3[242] = 0LL;
  KeReleaseSpinLock((PKSPIN_LOCK)v3 + 237, v11);
  Status = a2->IoStatus.Status;
  while ( 1 )
  {
    v17 = v28;
    if ( v28 == (__int64 *)&v28 )
      break;
    if ( (__int64 **)v28[1] != &v28 )
      goto LABEL_37;
    v18 = (__int64 *)*v28;
    if ( *(__int64 **)(*v28 + 8) != v28 )
      goto LABEL_37;
    v28 = (__int64 *)*v28;
    v19 = (_IRP *)(v17 - 21);
    v18[1] = (__int64)&v28;
    *((_DWORD *)v17 - 30) = Status;
    v20 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
       && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x200) != 0
       && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
    if ( v20 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v21 = *v3;
      v22 = v3[84];
      v23 = WPP_GLOBAL_Control->AttachedDevice;
      LODWORD(v27) = Status;
      WPP_RECORDER_AND_TRACE_SF_qqd(
        (__int64)v23,
        v20,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        v22,
        4u,
        0xAu,
        0xCu,
        (__int64)&WPP_7dfbfdf723c8332f637dd0f8a651f634_Traceguids,
        v21,
        v19,
        v27);
    }
    IofCompleteRequest(v19, 0);
  }
  v24 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v3 + 237);
  v25 = *(_DWORD *)(a3 + 8);
  *(_DWORD *)(a3 + 8) = 1;
  KeReleaseSpinLock((PKSPIN_LOCK)v3 + 237, v24);
  if ( !v25 || v25 == 3 )
  {
    IoFreeIrp(a2);
    ExFreePoolWithTag((PVOID)a3, 0);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)v3 + 20, a2, 0x20u);
  }
  return 3221225494LL;
}

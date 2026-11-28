/*
 * XREFs of HidpFdoEnqueuePdoDeviceResetNotification @ 0x1800146E4
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x180007A30 (HidpIrpMajorDeviceControl.c)
 * Callees:
 *     GetCollectionDesc @ 0x180002100 (GetCollectionDesc.c)
 *     HidpCallDriver @ 0x18000A930 (HidpCallDriver.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqqd @ 0x18000EEA4 (WPP_RECORDER_AND_TRACE_SF_qdqqd.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqq @ 0x180015068 (WPP_RECORDER_AND_TRACE_SF_qdqq.c)
 *     TraceLoggingIoAllocateIrpFailed @ 0x18001E6F8 (TraceLoggingIoAllocateIrpFailed.c)
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x18001E884 (MicrosoftTelemetryAssertTriggeredArgsMsgKM.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqqq @ 0x18002601C (WPP_RECORDER_AND_TRACE_SF_qdqqq.c)
 *     TraceLoggingDeviceResetNotificationFailed @ 0x180027468 (TraceLoggingDeviceResetNotificationFailed.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqqdq @ 0x180027568 (WPP_RECORDER_AND_TRACE_SF_qdqqdq.c)
 */

__int64 __fastcall HidpFdoEnqueuePdoDeviceResetNotification(__int64 *a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  __int64 v5; // r13
  unsigned int v7; // r14d
  char v8; // bl
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 *v11; // rax
  __int64 **v12; // rdx
  int v13; // edx
  int v14; // r8d
  unsigned __int16 *CollectionDesc; // r14
  __int64 v16; // rcx
  int v17; // edx
  int v18; // edx
  char v19; // dl
  PIRP Irp; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  _IRP *v23; // r13
  NTSTATUS v24; // eax
  int v25; // edx
  int v26; // r8d
  __int64 v27; // rdx
  __int64 v28; // rax
  __int64 v29; // rdx
  _QWORD *v30; // rcx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IO_STACK_LOCATION *v32; // rax
  int v33; // eax
  ULONG RemlockSize; // [rsp+20h] [rbp-98h]
  ULONG RemlockSizea; // [rsp+20h] [rbp-98h]
  int v37; // [rsp+28h] [rbp-90h]
  int v38; // [rsp+38h] [rbp-80h]
  __int64 v39; // [rsp+48h] [rbp-70h]
  __int64 v40; // [rsp+60h] [rbp-58h]
  PVOID P; // [rsp+70h] [rbp-48h]
  _IRP **Pa; // [rsp+70h] [rbp-48h]
  KSPIN_LOCK *SpinLock; // [rsp+78h] [rbp-40h]
  KIRQL NewIrql; // [rsp+C0h] [rbp+8h]

  SpinLock = (KSPIN_LOCK *)(a1 + 237);
  v5 = a3;
  v7 = 0;
  v8 = 1;
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 237);
  if ( *((_BYTE *)a1 + 1904) == 1 )
  {
    v7 = -1073741823;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)&WPP_GLOBAL_Control->Timer + 1, 9u)
      || BYTE1(WPP_GLOBAL_Control->Timer) < 3u )
    {
      v8 = 0;
    }
    LOBYTE(v10) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_AND_TRACE_SF_qdqqd(
        (__int64)WPP_GLOBAL_Control->AttachedDevice,
        v8,
        v10,
        a1[84],
        3u,
        0xAu,
        0x11u,
        (__int64)&WPP_7dfbfdf723c8332f637dd0f8a651f634_Traceguids,
        *(_QWORD *)(*(_QWORD *)(a2 + 64) + 32LL),
        *(_DWORD *)(a2 + 8),
        *(_QWORD *)(a2 + 48),
        v5,
        -1073741823);
    TraceLoggingDeviceResetNotificationFailed(a1, v9, v10);
    goto LABEL_115;
  }
  LOBYTE(v9) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && _bittest((const signed __int32 *)&WPP_GLOBAL_Control->Timer + 1, 9u)
            && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
  if ( (_BYTE)v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v10) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    WPP_RECORDER_AND_TRACE_SF_qdqq(
      WPP_GLOBAL_Control->AttachedDevice,
      v9,
      v10,
      a1[84],
      4,
      10,
      18,
      (__int64)&WPP_7dfbfdf723c8332f637dd0f8a651f634_Traceguids,
      *(_QWORD *)(*(_QWORD *)(a2 + 64) + 32LL),
      *(_DWORD *)(a2 + 8),
      *(_QWORD *)(a2 + 48),
      v5);
  }
  *(_BYTE *)(*(_QWORD *)(v5 + 184) + 3LL) |= 1u;
  *a4 = 1;
  v11 = (__int64 *)(v5 + 168);
  *(_QWORD *)(v5 + 120) = a2;
  v12 = (__int64 **)a1[240];
  if ( *v12 != a1 + 239 )
    goto LABEL_117;
  *v11 = (__int64)(a1 + 239);
  *(_QWORD *)(v5 + 176) = v12;
  *v12 = v11;
  a1[240] = (__int64)v11;
  P = (PVOID)_InterlockedExchange64(
               (volatile __int64 *)(v5 + 104),
               (__int64)HidpPdoDeviceResetNotificationCancelRoutine);
  if ( P )
  {
    CollectionDesc = (unsigned __int16 *)GetCollectionDesc((__int64)a1, *(_DWORD *)(a2 + 8));
    LOBYTE(v13) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
               && _bittest((const signed __int32 *)&WPP_GLOBAL_Control->Timer + 1, 9u)
               && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
    if ( (_BYTE)v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v14) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qdqqq(
        WPP_GLOBAL_Control->AttachedDevice,
        v13,
        v14,
        a1[84],
        3,
        10,
        19,
        (__int64)&WPP_7dfbfdf723c8332f637dd0f8a651f634_Traceguids,
        *(_QWORD *)(*(_QWORD *)(a2 + 64) + 32LL),
        *(_DWORD *)(a2 + 8),
        *(_QWORD *)(a2 + 48),
        v5,
        (char)P);
    }
    if ( CollectionDesc )
    {
      v16 = CollectionDesc[1];
      v17 = *CollectionDesc;
    }
    else
    {
      v16 = 0LL;
      v17 = 0;
    }
    MicrosoftTelemetryAssertTriggeredArgsMsgKM(
      v16,
      (unsigned int)v16 | (v17 << 16),
      *((unsigned __int16 *)a1 + 55) | (*((unsigned __int16 *)a1 + 54) << 16),
      "Received IOCTL_HID_DEVICERESET_NOTIFICATION with a cancel routine.");
    if ( !_InterlockedExchange64((volatile __int64 *)(v5 + 104), (__int64)P) )
    {
      v7 = 259;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || !_bittest((const signed __int32 *)&WPP_GLOBAL_Control->Timer + 1, 9u)
        || BYTE1(WPP_GLOBAL_Control->Timer) < 3u )
      {
        v8 = 0;
      }
      if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v40) = 259;
        LODWORD(v39) = *(_DWORD *)(a2 + 8);
        WPP_RECORDER_AND_TRACE_SF_qdqqd(
          (__int64)WPP_GLOBAL_Control->AttachedDevice,
          v8,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          a1[84],
          3u,
          0xAu,
          0x14u,
          (__int64)&WPP_7dfbfdf723c8332f637dd0f8a651f634_Traceguids,
          *(_QWORD *)(*(_QWORD *)(a2 + 64) + 32LL),
          v39,
          *(_QWORD *)(a2 + 48),
          v5,
          v40);
      }
      goto LABEL_115;
    }
    v7 = -1073741811;
    LOBYTE(v18) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
               && _bittest((const signed __int32 *)&WPP_GLOBAL_Control->Timer + 1, 9u)
               && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
    if ( (_BYTE)v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v10) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qdqqdq(
        WPP_GLOBAL_Control->AttachedDevice,
        v18,
        v10,
        a1[84],
        RemlockSize,
        v37,
        21,
        v38,
        *(_QWORD *)(*(_QWORD *)(a2 + 64) + 32LL),
        *(_DWORD *)(a2 + 8),
        *(_QWORD *)(a2 + 48),
        v5,
        13,
        (char)P);
    }
LABEL_96:
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)&WPP_GLOBAL_Control->Timer + 1, 9u)
      || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
    {
      v8 = 0;
    }
    if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v27 = *(_QWORD *)(a2 + 64);
      v28 = *(_QWORD *)(v27 + 32);
      LOBYTE(v27) = v8;
      LOBYTE(v10) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qdqq(
        WPP_GLOBAL_Control->AttachedDevice,
        v27,
        v10,
        a1[84],
        2,
        10,
        28,
        (__int64)&WPP_7dfbfdf723c8332f637dd0f8a651f634_Traceguids,
        v28,
        *(_DWORD *)(a2 + 8),
        *(_QWORD *)(a2 + 48),
        v5);
    }
    v29 = *(_QWORD *)(v5 + 168);
    if ( *(_QWORD *)(v29 + 8) == v5 + 168 )
    {
      v30 = *(_QWORD **)(v5 + 176);
      if ( *v30 == v5 + 168 )
      {
        *v30 = v29;
        *(_QWORD *)(v29 + 8) = v30;
LABEL_115:
        KeReleaseSpinLock(SpinLock, NewIrql);
        return v7;
      }
    }
LABEL_117:
    __fastfail(3u);
  }
  if ( *(_BYTE *)(v5 + 68) )
  {
    if ( !_InterlockedExchange64((volatile __int64 *)(v5 + 104), 0LL) )
    {
      v7 = 259;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || !_bittest((const signed __int32 *)&WPP_GLOBAL_Control->Timer + 1, 9u)
        || BYTE1(WPP_GLOBAL_Control->Timer) < 4u )
      {
        v8 = 0;
      }
      if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v39) = *(_DWORD *)(a2 + 8);
        WPP_RECORDER_AND_TRACE_SF_qdqqd(
          (__int64)WPP_GLOBAL_Control->AttachedDevice,
          v8,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          a1[84],
          4u,
          0xAu,
          0x16u,
          (__int64)&WPP_7dfbfdf723c8332f637dd0f8a651f634_Traceguids,
          *(_QWORD *)(*(_QWORD *)(a2 + 64) + 32LL),
          v39,
          *(_QWORD *)(a2 + 48),
          v5,
          259);
      }
      goto LABEL_115;
    }
    v7 = -1073741536;
    v19 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
       && _bittest((const signed __int32 *)&WPP_GLOBAL_Control->Timer + 1, 9u)
       && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
    if ( v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v39) = *(_DWORD *)(a2 + 8);
      WPP_RECORDER_AND_TRACE_SF_qdqqd(
        (__int64)WPP_GLOBAL_Control->AttachedDevice,
        v19,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        a1[84],
        4u,
        0xAu,
        0x17u,
        (__int64)&WPP_7dfbfdf723c8332f637dd0f8a651f634_Traceguids,
        *(_QWORD *)(*(_QWORD *)(a2 + 64) + 32LL),
        v39,
        *(_QWORD *)(a2 + 48),
        v5,
        -1073741536);
    }
    goto LABEL_96;
  }
  if ( *((_BYTE *)a1 + 1888) != 1 || a1[242] )
  {
    v7 = 259;
    goto LABEL_115;
  }
  Pa = (_IRP **)ExAllocatePool2(64LL, 24LL, 1130654024LL);
  if ( !Pa )
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)&WPP_GLOBAL_Control->Timer + 1, 9u)
      || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
    {
      v8 = 0;
    }
    if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v39) = *(_DWORD *)(a2 + 8);
      WPP_RECORDER_AND_TRACE_SF_qdqqd(
        (__int64)WPP_GLOBAL_Control->AttachedDevice,
        v8,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        a1[84],
        2u,
        0xAu,
        0x18u,
        (__int64)&WPP_7dfbfdf723c8332f637dd0f8a651f634_Traceguids,
        *(_QWORD *)(*(_QWORD *)(a2 + 64) + 32LL),
        v39,
        *(_QWORD *)(a2 + 48),
        v5,
        0);
    }
    goto LABEL_115;
  }
  Irp = IoAllocateIrp(*(_BYTE *)(*a1 + 76) - 1, 0);
  v23 = Irp;
  if ( !Irp )
  {
    v7 = -1073741670;
    LOBYTE(v21) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
               && _bittest((const signed __int32 *)&WPP_GLOBAL_Control->Timer + 1, 9u)
               && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
    LOBYTE(v22) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( (_BYTE)v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v39) = *(_DWORD *)(a2 + 8);
      WPP_RECORDER_AND_TRACE_SF_qdqqd(
        (__int64)WPP_GLOBAL_Control->AttachedDevice,
        v21,
        v22,
        a1[84],
        2u,
        0xAu,
        0x19u,
        (__int64)&WPP_7dfbfdf723c8332f637dd0f8a651f634_Traceguids,
        *(_QWORD *)(*(_QWORD *)(a2 + 64) + 32LL),
        v39,
        *(_QWORD *)(a2 + 48),
        a3,
        -1073741670);
    }
    TraceLoggingIoAllocateIrpFailed((unsigned int)(*(char *)(*a1 + 76) - 1), v21, v22);
LABEL_95:
    ExFreePoolWithTag(Pa, 0);
    v5 = a3;
    goto LABEL_96;
  }
  v24 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)a1 + 20, Irp, File, 1u, 0x20u);
  v7 = v24;
  if ( v24 < 0 )
  {
    LOBYTE(v25) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
               && _bittest((const signed __int32 *)&WPP_GLOBAL_Control->Timer + 1, 9u)
               && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
    if ( (_BYTE)v25 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v26) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qdqqdq(
        WPP_GLOBAL_Control->AttachedDevice,
        v25,
        v26,
        a1[84],
        RemlockSizea,
        v37,
        26,
        v38,
        *(_QWORD *)(*(_QWORD *)(a2 + 64) + 32LL),
        *(_DWORD *)(a2 + 8),
        *(_QWORD *)(a2 + 48),
        a3,
        v24,
        a1[241]);
    }
    IoFreeIrp(v23);
    goto LABEL_95;
  }
  CurrentStackLocation = v23->Tail.Overlay.CurrentStackLocation;
  CurrentStackLocation[-1].MajorFunction = 15;
  CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 721459;
  *((_DWORD *)Pa + 2) = 0;
  *Pa = v23;
  Pa[2] = (_IRP *)a1;
  v32 = v23->Tail.Overlay.CurrentStackLocation;
  v32[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))&HidpFdoDeviceResetNotificationCompletion;
  v32[-1].Context = Pa;
  v32[-1].Control = -32;
  a1[242] = (__int64)Pa;
  KeReleaseSpinLock((PKSPIN_LOCK)a1 + 237, NewIrql);
  v33 = HidpCallDriver(*a1, (ULONG_PTR)v23);
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || !_bittest((const signed __int32 *)&WPP_GLOBAL_Control->Timer + 1, 9u)
    || BYTE1(WPP_GLOBAL_Control->Timer) < 4u )
  {
    v8 = 0;
  }
  if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v39) = *(_DWORD *)(a2 + 8);
    WPP_RECORDER_AND_TRACE_SF_qdqqd(
      (__int64)WPP_GLOBAL_Control->AttachedDevice,
      v8,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      a1[84],
      4u,
      0xAu,
      0x1Bu,
      (__int64)&WPP_7dfbfdf723c8332f637dd0f8a651f634_Traceguids,
      *(_QWORD *)(*(_QWORD *)(a2 + 64) + 32LL),
      v39,
      *(_QWORD *)(a2 + 48),
      v23,
      v33);
  }
  return 259;
}

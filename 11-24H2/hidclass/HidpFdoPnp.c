/*
 * XREFs of HidpFdoPnp @ 0x18003D678
 * Callers:
 *     HidpIrpMajorPnp @ 0x18003CB34 (HidpIrpMajorPnp.c)
 * Callees:
 *     HidpCallDriver @ 0x18000A930 (HidpCallDriver.c)
 *     HidpWaitForSignal @ 0x18000BADC (HidpWaitForSignal.c)
 *     HIDSM_AddHidsmEvent @ 0x18000C0A4 (HIDSM_AddHidsmEvent.c)
 *     DestroyPingPongs @ 0x180013D74 (DestroyPingPongs.c)
 *     CancelAllPingPongIrps @ 0x180013E4C (CancelAllPingPongIrps.c)
 *     HidpFdoDrainDevicePresenceNotifications @ 0x180017378 (HidpFdoDrainDevicePresenceNotifications.c)
 *     WPP_RECORDER_AND_TRACE_SF_qqcc @ 0x180018538 (WPP_RECORDER_AND_TRACE_SF_qqcc.c)
 *     WPP_RECORDER_AND_TRACE_SF_qqccd @ 0x180021744 (WPP_RECORDER_AND_TRACE_SF_qqccd.c)
 *     HidpFdoQueryDeviceRelations @ 0x180022900 (HidpFdoQueryDeviceRelations.c)
 *     HidpUnregisterSleepstudyBlockerReasons @ 0x180022F4C (HidpUnregisterSleepstudyBlockerReasons.c)
 *     HidpFdoDrainDeviceResetNotifications @ 0x180027028 (HidpFdoDrainDeviceResetNotifications.c)
 *     HidpFdoRemoveDevice @ 0x18003B844 (HidpFdoRemoveDevice.c)
 *     HidpFdoStartDevice @ 0x18003DB2C (HidpFdoStartDevice.c)
 *     HidpCallDriverSynchronous @ 0x18003E3A0 (HidpCallDriverSynchronous.c)
 */

__int64 __fastcall HidpFdoPnp(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r15
  _QWORD *v3; // r14
  _UNKNOWN **v6; // r9
  char v7; // bp
  unsigned __int8 MinorFunction; // r12
  __int64 v9; // r8
  char v10; // dl
  _IO_STACK_LOCATION *v11; // rax
  unsigned int v12; // eax
  int DeviceRelations; // eax
  unsigned int v14; // ebx
  _IO_STACK_LOCATION *v15; // rax
  __int64 v16; // r8
  unsigned int started; // eax
  int v19; // [rsp+20h] [rbp-68h]

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v3 = (_QWORD *)(a1 + 32);
  v6 = &WPP_RECORDER_INITIALIZED;
  v7 = 1;
  MinorFunction = CurrentStackLocation->MinorFunction;
  v9 = MinorFunction;
  if ( !MinorFunction
    || (v9 = (unsigned int)MinorFunction - 1, MinorFunction == 1)
    || (v9 = (unsigned int)MinorFunction - 2, MinorFunction == 2)
    || (v9 = (unsigned int)MinorFunction - 3, MinorFunction == 3)
    || (v9 = (unsigned int)MinorFunction - 4, MinorFunction == 4)
    || (v9 = (unsigned int)MinorFunction - 5, MinorFunction == 5)
    || (v9 = (unsigned int)MinorFunction - 6, MinorFunction == 6)
    || MinorFunction == 23 )
  {
    v10 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
       && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
       && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
    LOBYTE(v9) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_AND_TRACE_SF_qqcc(
        (__int64)WPP_GLOBAL_Control->AttachedDevice,
        v10,
        v9,
        *(_QWORD *)(a1 + 704),
        4u,
        4u,
        0x47u,
        (__int64)&WPP_9834132812f33fe57ca8746cbc56cab1_Traceguids,
        *(_QWORD *)(a1 + 32),
        a2,
        27,
        CurrentStackLocation->MinorFunction);
  }
  switch ( MinorFunction )
  {
    case 0u:
      started = HidpFdoStartDevice(a1, a2, v9, v6);
      goto LABEL_36;
    case 1u:
      goto LABEL_27;
    case 2u:
      v12 = HidpFdoRemoveDevice((__int64)v3, (ULONG_PTR)a2);
      goto LABEL_34;
    case 3u:
      goto LABEL_27;
    case 4u:
      KeClearEvent((PRKEVENT)(v3 + 229));
      HIDSM_AddHidsmEvent((__int64)v3);
      HidpWaitForSignal(v3 + 229, "Stop Device", v3);
      CancelAllPingPongIrps((__int64)v3);
      v15 = a2->Tail.Overlay.CurrentStackLocation;
      *(_OWORD *)&v15[-1].MajorFunction = *(_OWORD *)&v15->MajorFunction;
      *(_OWORD *)&v15[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v15->Parameters.NotifyDirectoryEx.CompletionFilter;
      *(_OWORD *)(&v15[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v15->Parameters.SetQuota + 6);
      v15[-1].FileObject = v15->FileObject;
      v15[-1].Control = 0;
      started = HidpCallDriverSynchronous(*v3, a2, v16);
LABEL_36:
      v14 = started;
      goto LABEL_37;
    case 5u:
    case 6u:
      a2->IoStatus.Status = 0;
      goto LABEL_27;
  }
  if ( MinorFunction != 7 )
  {
    if ( MinorFunction == 23 )
    {
      KeClearEvent((PRKEVENT)(v3 + 229));
      HIDSM_AddHidsmEvent((__int64)v3);
      HidpWaitForSignal(v3 + 229, "Surprise Remove", v3);
      DestroyPingPongs((__int64)v3);
      HidpFdoDrainDeviceResetNotifications(v3);
      HidpFdoDrainDevicePresenceNotifications(v3);
      HidpUnregisterSleepstudyBlockerReasons(v3);
    }
    goto LABEL_27;
  }
  if ( !CurrentStackLocation->Parameters.Read.Length )
  {
    DeviceRelations = HidpFdoQueryDeviceRelations(a1, (__int64)a2, v9);
    v14 = DeviceRelations;
    if ( DeviceRelations >= 0 )
    {
      a2->IoStatus.Status = DeviceRelations;
      goto LABEL_27;
    }
LABEL_37:
    a2->IoStatus.Status = v14;
    IofCompleteRequest(a2, 0);
    goto LABEL_38;
  }
LABEL_27:
  v11 = a2->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&v11[-1].MajorFunction = *(_OWORD *)&v11->MajorFunction;
  *(_OWORD *)&v11[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v11->Parameters.NotifyDirectoryEx.CompletionFilter;
  *(_OWORD *)(&v11[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v11->Parameters.SetQuota + 6);
  v11[-1].FileObject = v11->FileObject;
  v11[-1].Control = 0;
  v12 = HidpCallDriver(*v3, (ULONG_PTR)a2);
LABEL_34:
  v14 = v12;
LABEL_38:
  if ( (int)(v14 + 0x80000000) >= 0
    && v14 != -1073741637
    && (!MinorFunction
     || MinorFunction == 1
     || MinorFunction == 2
     || MinorFunction == 3
     || MinorFunction == 4
     || MinorFunction == 5
     || MinorFunction == 6
     || MinorFunction == 23) )
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 4u )
    {
      v7 = 0;
    }
    if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_AND_TRACE_SF_qqccd(
        (__int64)WPP_GLOBAL_Control->AttachedDevice,
        v7,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        v3[84],
        v19,
        4u,
        0x48u,
        (__int64)&WPP_9834132812f33fe57ca8746cbc56cab1_Traceguids);
  }
  return v14;
}

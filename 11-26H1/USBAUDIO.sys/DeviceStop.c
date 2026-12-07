/*
 * XREFs of DeviceStop
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DeInitSideband
 *     ExitIrpThreadAndQueue
 *     McTemplateK0_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qd
 */

void __fastcall DeviceStop(PKSDEVICE Device, __int64 a2, __int64 a3)
{
  char *Context; // rdi
  int v5; // esi
  WPP_TRACE_CONTROL_BLOCK *v6; // rcx
  char v7; // dl
  void *v8; // rcx
  char v9; // dl
  __int64 v10; // rdx
  __int64 v11; // r8
  void *v12; // rcx
  WPP_TRACE_CONTROL_BLOCK *v13; // rcx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-58h]
  PLARGE_INTEGER Timeouta; // [rsp+20h] [rbp-58h]

  Context = (char *)Device->Context;
  v5 = 0;
  v6 = WPP_GLOBAL_Control;
  v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  LOBYTE(a3) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v7 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v7,
      a3,
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)Timeout,
      1u,
      0x24u,
      (GUID *)&WPP_aa3cf7caa90839f5a9c3aa01e0530757_Traceguids);
  }
  if ( (ExBusAudEnableBits & 2) != 0 )
  {
    McTemplateK0_EtwWriteTransfer((__int64)v6, &EXBUS_DEVICE_STOP_ENTER, a3);
  }
  if ( !Context[64] )
  {
    Context[64] = 1;
    ExitIrpThreadAndQueue((__int64)Context);
  }
  v8 = (void *)*((_QWORD *)Context + 134);
  if ( v8 && PoUnregisterPowerSettingCallback(v8) < 0 )
  {
    v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 2u;
    if ( v9 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_qd(
        WPP_GLOBAL_Control->Logger,
        v9,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)Timeout,
        1u,
        0x25u,
        (GUID *)&WPP_aa3cf7caa90839f5a9c3aa01e0530757_Traceguids);
    }
  }
  KeWaitForSingleObject(Context + 760, Executive, 0, 0, 0LL);
  DeInitSideband(Device, 2);
  KeReleaseMutex((PRKMUTEX)(Context + 760), 0);
  v12 = (void *)*((_QWORD *)Context + 125);
  if ( v12 )
  {
    KeWaitForSingleObject(v12, Executive, 0, 0, 0LL);
    ExFreePoolWithTag(*((PVOID *)Context + 125), 'ebxE');
    *((_QWORD *)Context + 125) = 0LL;
  }
  if ( !Context[67] )
  {
    v5 = (*(__int64 (__fastcall **)(PKSDEVICE))(pExtBusDeviceDispatchTable + 16))(Device);
  }
  v13 = (WPP_TRACE_CONTROL_BLOCK *)*((_QWORD *)Context + 15);
  if ( v13 )
  {
    KsFilterFactorySetDeviceClassesState((PKSFILTERFACTORY)v13, 0);
    *((_QWORD *)Context + 15) = 0LL;
  }
  if ( v5 < 0 )
  {
    v13 = WPP_GLOBAL_Control;
    LOBYTE(v10) = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
               && WPP_GLOBAL_Control->Level >= 2u;
    LOBYTE(v11) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( (_BYTE)v10 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_qd(
        WPP_GLOBAL_Control->Logger,
        v10,
        v11,
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)Timeouta,
        1u,
        0x26u,
        (GUID *)&WPP_aa3cf7caa90839f5a9c3aa01e0530757_Traceguids);
    }
  }
  if ( (ExBusAudEnableBits & 2) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer((__int64)v13, v10, v11, v5);
  }
}

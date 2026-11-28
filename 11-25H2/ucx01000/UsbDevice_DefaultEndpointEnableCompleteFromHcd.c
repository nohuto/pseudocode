/*
 * XREFs of UsbDevice_DefaultEndpointEnableCompleteFromHcd @ 0x140001A2C
 * Callers:
 *     RootHub_Pdo_DeviceMgmtIrpCompletion @ 0x1400024D0 (RootHub_Pdo_DeviceMgmtIrpCompletion.c)
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x140003650 (StateMachineEngine_EventAdd.c)
 *     WPP_RECORDER_SF_q @ 0x14000D988 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qd @ 0x140019258 (WPP_RECORDER_SF_qd.c)
 *     _guard_dispatch_icall @ 0x140024520 (_guard_dispatch_icall.c)
 */

void __fastcall UsbDevice_DefaultEndpointEnableCompleteFromHcd(PIRP Irp, __int64 a2)
{
  int Status; // ecx
  __int64 v4; // rdi
  int v5; // edx
  __int64 v6; // rsi
  __int64 v7; // rax

  Status = Irp->IoStatus.Status;
  v4 = a2;
  if ( Status >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
           WdfDriverGlobals,
           *(_QWORD *)(a2 + 16),
           off_14002B8C0);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v5) = 5;
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->DeviceExtension,
        v5,
        5,
        45,
        (__int64)&WPP_8768040dcf5734cc6fc8f4fd14e9d032_Traceguids,
        (char)Irp);
    }
    *(_DWORD *)(v6 + 392) = 1;
    *(_QWORD *)(v6 + 384) = UsbDevice_CompleteEnable;
    *(_QWORD *)(v6 + 400) = Irp;
    *(_BYTE *)(v6 + 413) = 1;
    v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
           WdfDriverGlobals,
           *(_QWORD *)(v4 + 24),
           off_14002BA88);
    StateMachineEngine_EventAdd(v7 + 288, 3957522560LL);
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_qd(
        WPP_GLOBAL_Control->DeviceExtension,
        a2,
        5,
        44,
        (__int64)&WPP_8768040dcf5734cc6fc8f4fd14e9d032_Traceguids,
        (char)Irp,
        Status);
    }
    IofCompleteRequest(Irp, 0);
  }
}

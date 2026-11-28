/*
 * XREFs of UsbDevice_ResetCompleteFromHcd @ 0x1400021CC
 * Callers:
 *     RootHub_Pdo_DeviceMgmtIrpCompletion @ 0x1400024D0 (RootHub_Pdo_DeviceMgmtIrpCompletion.c)
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x140003650 (StateMachineEngine_EventAdd.c)
 *     WPP_RECORDER_SF_q @ 0x14000D988 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qd @ 0x140019258 (WPP_RECORDER_SF_qd.c)
 *     _guard_dispatch_icall @ 0x140024520 (_guard_dispatch_icall.c)
 */

__int64 __fastcall UsbDevice_ResetCompleteFromHcd(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  int v4; // edx
  __int64 v5; // rsi
  __int64 v6; // rax

  v2 = a2;
  if ( *(int *)(a1 + 48) < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_qd(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      5,
      46,
      (__int64)&WPP_8768040dcf5734cc6fc8f4fd14e9d032_Traceguids,
      a1,
      *(_DWORD *)(a1 + 48));
  }
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         *(_QWORD *)(v2 + 16),
         off_14002B8C0);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v4) = 5;
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->DeviceExtension,
      v4,
      5,
      47,
      (__int64)&WPP_8768040dcf5734cc6fc8f4fd14e9d032_Traceguids,
      a1);
  }
  *(_DWORD *)(v5 + 392) = 1;
  *(_QWORD *)(v5 + 384) = UsbDevice_CompleteResetIrp;
  *(_QWORD *)(v5 + 400) = a1;
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         *(_QWORD *)(v2 + 24),
         off_14002BA88);
  return StateMachineEngine_EventAdd(v6 + 288, 3957522816LL);
}

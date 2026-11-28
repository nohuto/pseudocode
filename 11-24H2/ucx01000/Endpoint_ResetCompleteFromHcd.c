/*
 * XREFs of Endpoint_ResetCompleteFromHcd @ 0x1400026E4
 * Callers:
 *     RootHub_Pdo_DeviceMgmtIrpCompletion @ 0x1400024D0 (RootHub_Pdo_DeviceMgmtIrpCompletion.c)
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x140003650 (StateMachineEngine_EventAdd.c)
 *     WPP_RECORDER_SF_q @ 0x14000D988 (WPP_RECORDER_SF_q.c)
 *     _guard_dispatch_icall @ 0x140024510 (_guard_dispatch_icall.c)
 */

__int64 __fastcall Endpoint_ResetCompleteFromHcd(__int64 a1, __int64 a2)
{
  int v3; // edx
  __int64 v4; // rbx

  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         *(_QWORD *)(a2 + 24),
         off_14002BA88);
  *(_QWORD *)(v4 + 712) = a1;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v3) = 5;
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->DeviceExtension,
      v3,
      5,
      40,
      (__int64)&WPP_51bd4b7b99263a583c30ac5da0fc6017_Traceguids,
      a1);
  }
  return StateMachineEngine_EventAdd(v4 + 288, 3957522577LL);
}

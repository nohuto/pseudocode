/*
 * XREFs of Controller_GetDumpData @ 0x14001C40C
 * Callers:
 *     Controller_EvtDefaultIoInternalDeviceControl @ 0x14000E2E0 (Controller_EvtDefaultIoInternalDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x140015A8C (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qd @ 0x140019258 (WPP_RECORDER_SF_qd.c)
 *     _guard_dispatch_icall @ 0x140024520 (_guard_dispatch_icall.c)
 */

__int64 __fastcall Controller_GetDumpData(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 (__fastcall *v5)(_QWORD); // rax
  int v7; // ebx

  v5 = *(__int64 (__fastcall **)(_QWORD))(a1 + 104);
  if ( v5 )
  {
    v7 = v5(*(_QWORD *)(a1 + 40));
    if ( v7 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qd(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        1u,
        0x56u,
        (__int64)&WPP_930299d70c09358e97b1031e752bd63d_Traceguids,
        a1,
        v7);
  }
  else
  {
    v7 = -1073741637;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        4,
        1,
        85,
        (__int64)&WPP_930299d70c09358e97b1031e752bd63d_Traceguids);
  }
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
           WdfDriverGlobals,
           a5,
           (unsigned int)v7);
}

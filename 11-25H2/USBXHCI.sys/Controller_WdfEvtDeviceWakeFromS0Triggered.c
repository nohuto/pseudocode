/*
 * XREFs of Controller_WdfEvtDeviceWakeFromS0Triggered
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_q
 */

__int64 __fastcall Controller_WdfEvtDeviceWakeFromS0Triggered(__int64 a1)
{
  __int64 v2; // rbx

  v2 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                     WdfDriverGlobals,
                     a1,
                     off_1400712C0)
                 + 8);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(*(PVOID *)(v2 + 72), 4u, 4u, 0x68u, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids, a1);
  }
  return ((__int64 (__fastcall *)(__int64, _QWORD))qword_140071E30)(UcxDriverGlobals, **(_QWORD **)(v2 + 152));
}

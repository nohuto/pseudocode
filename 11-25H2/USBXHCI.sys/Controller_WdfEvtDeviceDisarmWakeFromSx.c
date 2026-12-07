/*
 * XREFs of Controller_WdfEvtDeviceDisarmWakeFromSx
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_q
 */

int __fastcall Controller_WdfEvtDeviceDisarmWakeFromSx(__int64 a1)
{
  __int64 v2; // rbx
  _UNKNOWN **v3; // rax

  v2 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                     WdfDriverGlobals,
                     a1,
                     off_1400712C0)
                 + 8);
  v3 = &WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v3) = WPP_RECORDER_SF_q(
                    *(PVOID *)(v2 + 72),
                    4u,
                    4u,
                    0x67u,
                    (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
                    a1);
  }
  *(_BYTE *)(v2 + 868) = 0;
  return (int)v3;
}

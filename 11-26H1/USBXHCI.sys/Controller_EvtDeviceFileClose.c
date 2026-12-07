/*
 * XREFs of Controller_EvtDeviceFileClose
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     Controller_StopTimeTrackingForHandle
 *     WPP_RECORDER_SF_qd
 */

int __fastcall Controller_EvtDeviceFileClose(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rdi

  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_140070298);
  if ( *(_BYTE *)(v2 + 48) )
  {
    v3 = *(_QWORD *)(v2 + 40);
    LODWORD(v2) = Controller_StopTimeTrackingForHandle(v3, a1, 0);
    if ( (int)v2 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v2) = WPP_RECORDER_SF_qd(
                      *(PVOID *)(v3 + 72),
                      2u,
                      4u,
                      0x14Du,
                      (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
                      a1,
                      v2);
    }
  }
  return v2;
}

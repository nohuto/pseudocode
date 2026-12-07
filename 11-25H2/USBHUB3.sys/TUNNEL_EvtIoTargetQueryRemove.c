/*
 * XREFs of TUNNEL_EvtIoTargetQueryRemove
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_q
 */

__int64 __fastcall TUNNEL_EvtIoTargetQueryRemove(__int64 a1)
{
  __int64 v2; // rax

  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_14006D0A8);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      *(PVOID *)(*(_QWORD *)v2 + 2536LL),
      4u,
      3u,
      0x1Fu,
      &WPP_828e45c0c52039143da29d7d9e735f19_Traceguids,
      a1);
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1352))(WdfDriverGlobals, a1);
  return 0LL;
}

/*
 * XREFs of HUBUCX_CancelUCXIoctl
 * Callers:
 *     HUBDSM_CancellingAcquiringAddress0OnDetachInEnum
 *     HUBDSM_WaitingForUCXIoctlOnStopSuspend
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_
 */

int __fastcall HUBUCX_CancelUCXIoctl(__int64 a1)
{
  _UNKNOWN **v2; // rax

  LODWORD(v2) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2064))(
                  WdfDriverGlobals,
                  *(_QWORD *)(a1 + 424));
  if ( !(_BYTE)v2 )
  {
    v2 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v2) = WPP_RECORDER_SF_(
                      *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
                      2u,
                      5u,
                      0x15u,
                      &WPP_036ace0f9b2d345c91a8bb02840d6ef8_Traceguids);
    }
  }
  return (int)v2;
}

/*
 * XREFs of HUBHTX_CancelInterruptTransfer
 * Callers:
 *     HUBHSM_CancellingInterruptTransferOnSuspend
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_
 */

int __fastcall HUBHTX_CancelInterruptTransfer(__int64 a1)
{
  _UNKNOWN **v2; // rax

  LODWORD(v2) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2064))(
                  WdfDriverGlobals,
                  *(_QWORD *)(a1 + 984));
  if ( !(_BYTE)v2 )
  {
    v2 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v2) = WPP_RECORDER_SF_(
                      *(PVOID *)(a1 + 2536),
                      2u,
                      3u,
                      0x1Fu,
                      &WPP_70469c384dd13630d566350a6f2705ad_Traceguids);
    }
  }
  return (int)v2;
}

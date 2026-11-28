/*
 * XREFs of ControllerResetStateEntryFunc_CompletePendedDeviceMgmtRequests @ 0x14001FCB0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall @ 0x140024520 (_guard_dispatch_icall.c)
 */

__int64 __fastcall ControllerResetStateEntryFunc_CompletePendedDeviceMgmtRequests(__int64 a1)
{
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1232))(
    WdfDriverGlobals,
    *(_QWORD *)(a1 + 312));
  return 3957588034LL;
}

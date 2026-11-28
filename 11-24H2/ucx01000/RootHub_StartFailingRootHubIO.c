/*
 * XREFs of RootHub_StartFailingRootHubIO @ 0x140017EFC
 * Callers:
 *     ControllerResetStateEntryFunc_PrepareForReset @ 0x14001FD2C (ControllerResetStateEntryFunc_PrepareForReset.c)
 *     ControllerResetStateEntryFunc_StartFailingRootHubRequests1 @ 0x14001FF60 (ControllerResetStateEntryFunc_StartFailingRootHubRequests1.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140024510 (_guard_dispatch_icall.c)
 */

__int64 __fastcall RootHub_StartFailingRootHubIO(__int64 a1)
{
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, _QWORD))(WdfFunctions_01015 + 1320))(
    WdfDriverGlobals,
    *(_QWORD *)(*(_QWORD *)(a1 + 200) + 8LL),
    0LL,
    0LL);
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, _QWORD))(WdfFunctions_01015 + 1320))(
           WdfDriverGlobals,
           *(_QWORD *)(a1 + 368),
           0LL,
           0LL);
}

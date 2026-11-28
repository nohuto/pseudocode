/*
 * XREFs of _UcxEndpointPurgeComplete @ 0x1400032B0
 * Callers:
 *     <none>
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x140003650 (StateMachineEngine_EventAdd.c)
 *     _guard_dispatch_icall @ 0x140024510 (_guard_dispatch_icall.c)
 */

__int64 __fastcall UcxEndpointPurgeComplete(__int64 a1, __int64 a2)
{
  __int64 v2; // rax

  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a2,
         off_14002BA88);
  return StateMachineEngine_EventAdd(v2 + 288, 3957522673LL);
}

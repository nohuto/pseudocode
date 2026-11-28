/*
 * XREFs of ??$_Construct_in_place@VStopTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVStopTraceActionDef@Diagnostics@Microsoft@@@Z @ 0x18028A200
 * Callers:
 *     ??$make_shared@VStopTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VStopTraceActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1800A9230 (--$make_shared@VStopTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VStopTraceA.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::_Construct_in_place<Microsoft::Diagnostics::StopTraceActionDef,>(
        Microsoft::Diagnostics::StopTraceActionDef *a1)
{
  return Microsoft::Diagnostics::StopTraceActionDef::StopTraceActionDef(a1);
}

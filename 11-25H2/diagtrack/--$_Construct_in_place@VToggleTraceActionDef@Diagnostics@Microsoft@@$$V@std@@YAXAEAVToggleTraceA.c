/*
 * XREFs of ??$_Construct_in_place@VToggleTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVToggleTraceActionDef@Diagnostics@Microsoft@@@Z @ 0x180198FFC
 * Callers:
 *     ??$make_shared@VToggleTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VToggleTraceActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x18015ACBC (--$make_shared@VToggleTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VToggleTr.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::_Construct_in_place<Microsoft::Diagnostics::ToggleTraceActionDef,>(
        Microsoft::Diagnostics::ToggleTraceActionDef *a1)
{
  return Microsoft::Diagnostics::ToggleTraceActionDef::ToggleTraceActionDef(a1);
}

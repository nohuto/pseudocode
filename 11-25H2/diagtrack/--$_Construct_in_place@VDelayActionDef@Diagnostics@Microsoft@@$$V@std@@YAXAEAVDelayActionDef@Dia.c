/*
 * XREFs of ??$_Construct_in_place@VDelayActionDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVDelayActionDef@Diagnostics@Microsoft@@@Z @ 0x18028A088
 * Callers:
 *     ??$make_shared@VDelayActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VDelayActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x180153340 (--$make_shared@VDelayActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VDelayActionDef.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::_Construct_in_place<Microsoft::Diagnostics::DelayActionDef,>(
        Microsoft::Diagnostics::DelayActionDef *a1)
{
  return Microsoft::Diagnostics::DelayActionDef::DelayActionDef(a1);
}

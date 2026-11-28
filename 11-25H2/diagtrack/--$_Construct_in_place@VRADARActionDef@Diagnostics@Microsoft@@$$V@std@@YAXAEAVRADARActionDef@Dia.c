/*
 * XREFs of ??$_Construct_in_place@VRADARActionDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVRADARActionDef@Diagnostics@Microsoft@@@Z @ 0x18028A160
 * Callers:
 *     ??$make_shared@VRADARActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VRADARActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x18028A36C (--$make_shared@VRADARActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VRADARActionDef.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::_Construct_in_place<Microsoft::Diagnostics::RADARActionDef,>(
        Microsoft::Diagnostics::RADARActionDef *a1)
{
  return Microsoft::Diagnostics::RADARActionDef::RADARActionDef(a1);
}

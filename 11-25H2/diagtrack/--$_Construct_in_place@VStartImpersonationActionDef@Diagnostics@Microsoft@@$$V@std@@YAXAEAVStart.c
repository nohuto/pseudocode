/*
 * XREFs of ??$_Construct_in_place@VStartImpersonationActionDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVStartImpersonationActionDef@Diagnostics@Microsoft@@@Z @ 0x18028A1DC
 * Callers:
 *     ??$make_shared@VStartImpersonationActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VStartImpersonationActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1800A9288 (--$make_shared@VStartImpersonationActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VS.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::_Construct_in_place<Microsoft::Diagnostics::StartImpersonationActionDef,>(
        Microsoft::Diagnostics::StartImpersonationActionDef *a1)
{
  return Microsoft::Diagnostics::StartImpersonationActionDef::StartImpersonationActionDef(a1);
}

/*
 * XREFs of ??$_Construct_in_place@VSelfDiagProfileDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVSelfDiagProfileDef@Diagnostics@Microsoft@@@Z @ 0x1802838C8
 * Callers:
 *     ??$make_shared@VSelfDiagProfileDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VSelfDiagProfileDef@Diagnostics@Microsoft@@@0@XZ @ 0x18028392C (--$make_shared@VSelfDiagProfileDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VSelfDiagPr.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
Microsoft::Diagnostics::SelfDiagProfileDef *__fastcall std::_Construct_in_place<Microsoft::Diagnostics::SelfDiagProfileDef,>(
        Microsoft::Diagnostics::SelfDiagProfileDef *this)
{
  return Microsoft::Diagnostics::SelfDiagProfileDef::SelfDiagProfileDef(this);
}

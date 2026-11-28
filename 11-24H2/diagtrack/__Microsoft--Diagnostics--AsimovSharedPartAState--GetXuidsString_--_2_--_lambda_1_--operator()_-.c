/*
 * XREFs of __Microsoft::Diagnostics::AsimovSharedPartAState::GetXuidsString_::_2_::_lambda_1_::operator()_::_1_::dtor$8 @ 0x1803593B6
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall _Microsoft::Diagnostics::AsimovSharedPartAState::GetXuidsString_::_2_::_lambda_1_::operator()_::_1_::dtor_8(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 64) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 64) &= ~1u;
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(a2 + 80));
  }
}

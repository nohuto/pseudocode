/*
 * XREFs of __Microsoft::Diagnostics::AsimovSharedPartAState::GetXuidsString_::_2_::_lambda_1_::operator()_::_1_::dtor$14 @ 0x18036B945
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800BBAE0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall _Microsoft::Diagnostics::AsimovSharedPartAState::GetXuidsString_::_2_::_lambda_1_::operator()_::_1_::dtor_14(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 8) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~8u;
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(a2 + 64));
  }
}

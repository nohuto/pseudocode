/*
 * XREFs of _Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateKeyImpl_::_1_::dtor$35 @ 0x180371EB7
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800BBAE0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateKeyImpl_::_1_::dtor_35(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 144) & 8) != 0 )
  {
    *(_DWORD *)(a2 + 144) &= ~8u;
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(a2 + 248));
  }
}

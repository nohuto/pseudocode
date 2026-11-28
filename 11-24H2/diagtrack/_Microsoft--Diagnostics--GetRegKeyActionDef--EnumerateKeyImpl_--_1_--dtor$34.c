/*
 * XREFs of _Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateKeyImpl_::_1_::dtor$34 @ 0x1803616A3
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateKeyImpl_::_1_::dtor_34(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 136) & 8) != 0 )
  {
    *(_DWORD *)(a2 + 136) &= ~8u;
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(a2 + 160));
  }
}

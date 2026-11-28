/*
 * XREFs of _Microsoft::Diagnostics::AsimovEventSerializer::PersistScenario_::_1_::dtor$24 @ 0x180368C86
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800BBAE0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovEventSerializer::PersistScenario_::_1_::dtor_24(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 128) & 8) != 0 )
  {
    *(_DWORD *)(a2 + 128) &= ~8u;
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(a2 + 528));
  }
}

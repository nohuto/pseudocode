/*
 * XREFs of _Microsoft::Diagnostics::SettingsManager::ParseSettingsPass_::_1_::dtor$60 @ 0x18036FD0D
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800BBAE0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::SettingsManager::ParseSettingsPass_::_1_::dtor_60(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 100) & 0x100) != 0 )
  {
    *(_DWORD *)(a2 + 100) &= ~0x100u;
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(a2 + 2056));
  }
}

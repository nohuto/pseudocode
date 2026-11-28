/*
 * XREFs of _Microsoft::Diagnostics::SettingsManager::PerformNamespaceDownload_::_1_::dtor$18 @ 0x18035F736
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::SettingsManager::PerformNamespaceDownload_::_1_::dtor_18(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 148) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 148) &= ~1u;
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(a2 + 3552));
  }
}

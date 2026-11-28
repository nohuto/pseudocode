/*
 * XREFs of _Microsoft::Diagnostics::RunningTraceInfo::SaveToRegistry_::_1_::dtor$71 @ 0x18036D549
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800BBAE0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::RunningTraceInfo::SaveToRegistry_::_1_::dtor_71(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 144) & 0x40) != 0 )
  {
    *(_DWORD *)(a2 + 144) &= ~0x40u;
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(a2 + 272));
  }
}

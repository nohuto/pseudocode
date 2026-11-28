/*
 * XREFs of _Microsoft::Diagnostics::RunningTraceInfo::OnServiceStartup_::_1_::dtor$95 @ 0x18036A1AB
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800BBAE0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::RunningTraceInfo::OnServiceStartup_::_1_::dtor_95(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 176) & 0x200) != 0 )
  {
    *(_DWORD *)(a2 + 176) &= ~0x200u;
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(a2 + 264));
  }
}

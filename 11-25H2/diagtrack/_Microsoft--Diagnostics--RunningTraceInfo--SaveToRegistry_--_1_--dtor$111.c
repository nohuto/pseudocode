/*
 * XREFs of _Microsoft::Diagnostics::RunningTraceInfo::SaveToRegistry_::_1_::dtor$111 @ 0x18035C0F5
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::RunningTraceInfo::SaveToRegistry_::_1_::dtor_111(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 160) & 0x400) != 0 )
  {
    *(_DWORD *)(a2 + 160) &= ~0x400u;
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(a2 + 256));
  }
}

/*
 * XREFs of _Microsoft::Diagnostics::Utils::Time::FileTimeToMillisecond8601_::_1_::dtor$0 @ 0x1803740C4
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800BBAE0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::Utils::Time::FileTimeToMillisecond8601_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 124) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 124) &= ~1u;
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties(*(Microsoft::Diagnostics::ScenarioDef::EscalationProperties **)(a2 + 160));
  }
}

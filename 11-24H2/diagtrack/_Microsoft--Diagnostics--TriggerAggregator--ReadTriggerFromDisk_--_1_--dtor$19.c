/*
 * XREFs of _Microsoft::Diagnostics::TriggerAggregator::ReadTriggerFromDisk_::_1_::dtor$19 @ 0x1803582B6
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::TriggerAggregator::ReadTriggerFromDisk_::_1_::dtor_19(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 120) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 120) &= ~2u;
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(a2 + 208));
  }
}

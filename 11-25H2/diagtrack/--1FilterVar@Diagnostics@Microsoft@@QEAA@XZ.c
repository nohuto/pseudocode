/*
 * XREFs of ??1FilterVar@Diagnostics@Microsoft@@QEAA@XZ @ 0x180137630
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VFilterVar@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x18014CE80 (-_Destroy@-$_Ref_count_obj2@VFilterVar@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::FilterVar::~FilterVar(char **this)
{
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(this + 6));
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>>::_Tidy(this + 2);
}

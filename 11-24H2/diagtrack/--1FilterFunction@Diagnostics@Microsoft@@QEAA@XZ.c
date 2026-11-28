/*
 * XREFs of ??1FilterFunction@Diagnostics@Microsoft@@QEAA@XZ @ 0x180145F24
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VFilterFunction@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1802A1BA0 (-_Destroy@-$_Ref_count_obj2@VFilterFunction@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1DeferredWorkState@FilterFunction@Diagnostics@Microsoft@@QEAA@XZ @ 0x180145F64 (--1DeferredWorkState@FilterFunction@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::FilterFunction::~FilterFunction(char **this)
{
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(this + 26));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(this + 22));
  Microsoft::Diagnostics::FilterFunction::DeferredWorkState::~DeferredWorkState((Microsoft::Diagnostics::FilterFunction::DeferredWorkState *)(this + 6));
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>>::_Tidy(this + 2);
}

/*
 * XREFs of ??1ScriptFilter@Diagnostics@Microsoft@@UEAA@XZ @ 0x180111610
 * Callers:
 *     ??_GScriptFilter@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801115D0 (--_GScriptFilter@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXXZ @ 0x1800D7368 (-_Tidy@-$vector@V-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$sha.c)
 */

void __fastcall Microsoft::Diagnostics::ScriptFilter::~ScriptFilter(char **this)
{
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>>::_Tidy(this + 8);
  *this = (char *)&Microsoft::Diagnostics::IFilterDef::`vftable';
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(this + 3));
}

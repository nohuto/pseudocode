/*
 * XREFs of ??1AgentEscalationScenarioDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802847D4
 * Callers:
 *     ??_EAgentEscalationScenarioDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802851A0 (--_EAgentEscalationScenarioDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1ScenarioDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180078370 (--1ScenarioDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXXZ @ 0x1800DEE4C (-_Tidy@-$vector@V-$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shar.c)
 */

void __fastcall Microsoft::Diagnostics::AgentEscalationScenarioDef::~AgentEscalationScenarioDef(
        Microsoft::Diagnostics::AgentEscalationScenarioDef *this)
{
  std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Tidy((__int64)this + 696);
  Microsoft::Diagnostics::ScenarioDef::~ScenarioDef((Microsoft::Diagnostics::AgentEscalationScenarioDef *)((char *)this + 16));
  *(_QWORD *)this = &Microsoft::Diagnostics::IScenarioDef::`vftable';
}

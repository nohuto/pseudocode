/*
 * XREFs of ??1ProxyConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801FECB8
 * Callers:
 *     ??1SystemStateManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801FECF8 (--1SystemStateManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::SystemStateManager::SystemStateManager_::_1_::dtor$12 @ 0x1803682A2 (_Microsoft--Diagnostics--SystemStateManager--SystemStateManager_--_1_--dtor$12.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U?$default_delete@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180125FE0 (--1-$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U-$default_delete@VAgentScena.c)
 */

void __fastcall Microsoft::Diagnostics::ProxyConfig::~ProxyConfig(Microsoft::Diagnostics::ProxyConfig *this)
{
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ProxyConfig *)((char *)this + 72));
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>((void (__fastcall ****)(_QWORD, __int64))this + 8);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ProxyConfig *)((char *)this + 32));
  _Mtx_destroy_in_situ(this);
}

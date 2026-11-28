/*
 * XREFs of ??1AgentEscalationScenarioDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802BFA68
 * Callers:
 *     ??_EAgentEscalationScenarioDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802C01A0 (--_EAgentEscalationScenarioDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1ScenarioDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800E1980 (--1ScenarioDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x1800F0320 (--1-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_pt.c)
 */

void __fastcall Microsoft::Diagnostics::AgentEscalationScenarioDef::~AgentEscalationScenarioDef(
        Microsoft::Diagnostics::AgentEscalationScenarioDef *this)
{
  std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>::~vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>((_QWORD *)this + 87);
  Microsoft::Diagnostics::ScenarioDef::~ScenarioDef((Microsoft::Diagnostics::AgentEscalationScenarioDef *)((char *)this + 16));
  *(_QWORD *)this = &Microsoft::Diagnostics::IScenarioDef::`vftable';
}

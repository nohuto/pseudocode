/*
 * XREFs of ??1?$vector@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x1801485A4
 * Callers:
 *     _Microsoft::Diagnostics::ETWConsumer::SendTriggerWhereApplicable_::_1_::dtor$1 @ 0x1803585B2 (_Microsoft--Diagnostics--ETWConsumer--SendTriggerWhereApplicable_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::ExecuteImpl_::_1_::dtor$5 @ 0x1803585C4 (_Microsoft--Diagnostics--EscalationWorkItem--ExecuteImpl_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::ExecuteImpl_::_1_::dtor$6 @ 0x1803585D6 (_Microsoft--Diagnostics--EscalationWorkItem--ExecuteImpl_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::SendEscalationRequestsToAgents_::_1_::dtor$0 @ 0x180358744 (_Microsoft--Diagnostics--EscalationWorkItem--SendEscalationRequestsToAgents_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EscalationEngine::Execute_::_1_::dtor$4 @ 0x18035C2F2 (_Microsoft--Diagnostics--EscalationEngine--Execute_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::ScenarioParsingState::ScenarioParsingState_::_1_::dtor$7 @ 0x18036057B (_Microsoft--Diagnostics--ScenarioParsingState--ScenarioParsingState_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::ScenarioParsingState::ScenarioParsingState_::_1_::dtor$8 @ 0x180360594 (_Microsoft--Diagnostics--ScenarioParsingState--ScenarioParsingState_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::ScenarioParsingState::ScenarioParsingState_::_1_::dtor$9 @ 0x1803605AD (_Microsoft--Diagnostics--ScenarioParsingState--ScenarioParsingState_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::ScenarioParsingState::ScenarioParsingState_::_1_::dtor$10 @ 0x1803605C6 (_Microsoft--Diagnostics--ScenarioParsingState--ScenarioParsingState_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::GetAgentScenarioTriggers_::_1_::dtor$0 @ 0x180361FAD (_Microsoft--Diagnostics--AgentETWConsumer--GetAgentScenarioTriggers_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioStorageState::ScenarioStorageState_::_1_::dtor$4 @ 0x18036366C (_Microsoft--Diagnostics--ScenarioStorageState--ScenarioStorageState_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::UtcApiManager::EscalateScenarioImpl_::_1_::dtor$11 @ 0x18036DEA7 (_Microsoft--Diagnostics--UtcApiManager--EscalateScenarioImpl_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$24 @ 0x180370D96 (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$24.c)
 *     _Microsoft::Diagnostics::ScenarioManager::AcceptScenario_::_1_::dtor$2 @ 0x180370FAE (_Microsoft--Diagnostics--ScenarioManager--AcceptScenario_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ScenarioManager::AcceptScenario_::_1_::dtor$3 @ 0x180370FC0 (_Microsoft--Diagnostics--ScenarioManager--AcceptScenario_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::CreateFromAgentMessage_::_1_::dtor$0 @ 0x18037247F (_Microsoft--Diagnostics--EscalationWorkItem--CreateFromAgentMessage_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioDef::GetFailureEscalationActions_::_1_::dtor$0 @ 0x18037283E (_Microsoft--Diagnostics--ScenarioDef--GetFailureEscalationActions_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ETWConsumer::SendTriggerWhereApplicable_::_1_::dtor$13 @ 0x18037587F (_Microsoft--Diagnostics--ETWConsumer--SendTriggerWhereApplicable_--_1_--dtor$13.c)
 *     _Microsoft::Diagnostics::AggregatedEventManager::ReceiveSetting_::_1_::dtor$44 @ 0x18037611C (_Microsoft--Diagnostics--AggregatedEventManager--ReceiveSetting_--_1_--dtor$44.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$16 @ 0x180376A05 (_Microsoft--Diagnostics--AgentETWConsumer--AgentETWConsumer_--_1_--dtor$16.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::~vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>(
        __int64 a1)
{
  std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Tidy(a1);
}

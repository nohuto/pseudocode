/*
 * XREFs of ??1?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x1800EFBE0
 * Callers:
 *     _Microsoft::Diagnostics::ETWConsumer::SendTriggerWhereApplicable_::_1_::dtor$1 @ 0x180366C7A (_Microsoft--Diagnostics--ETWConsumer--SendTriggerWhereApplicable_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::ExecuteImpl_::_1_::dtor$4 @ 0x1803681CD (_Microsoft--Diagnostics--EscalationWorkItem--ExecuteImpl_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::ExecuteImpl_::_1_::dtor$5 @ 0x1803681DF (_Microsoft--Diagnostics--EscalationWorkItem--ExecuteImpl_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::ExecuteImpl_::_1_::dtor$6 @ 0x1803681F1 (_Microsoft--Diagnostics--EscalationWorkItem--ExecuteImpl_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent_::_1_::dtor$1 @ 0x180368245 (_Microsoft--Diagnostics--AsimovEventSerializer--PersistSyntheticEvent_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::SendEscalationRequestsToAgents_::_1_::dtor$0 @ 0x18036CA35 (_Microsoft--Diagnostics--EscalationWorkItem--SendEscalationRequestsToAgents_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioManager::AcceptScenario_::_1_::dtor$3 @ 0x18036E4F5 (_Microsoft--Diagnostics--ScenarioManager--AcceptScenario_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::EscalationEngine::Execute_::_1_::dtor$4 @ 0x18036E73C (_Microsoft--Diagnostics--EscalationEngine--Execute_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::ScenarioParsingState::ScenarioParsingState_::_1_::dtor$10 @ 0x18036EC2E (_Microsoft--Diagnostics--ScenarioParsingState--ScenarioParsingState_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::UtcApiManager::EscalateScenarioImpl_::_1_::dtor$11 @ 0x180381D78 (_Microsoft--Diagnostics--UtcApiManager--EscalateScenarioImpl_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::CreateFromAgentMessage_::_1_::dtor$11 @ 0x180384E13 (_Microsoft--Diagnostics--EscalationWorkItem--CreateFromAgentMessage_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::ScenarioDef::GetCompletionEscalationActions_::_1_::dtor$0 @ 0x1803852AD (_Microsoft--Diagnostics--ScenarioDef--GetCompletionEscalationActions_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioDef::GetFailureEscalationActions_::_1_::dtor$0 @ 0x180385307 (_Microsoft--Diagnostics--ScenarioDef--GetFailureEscalationActions_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AggregatedEventManager::ReceiveSetting_::_1_::dtor$43 @ 0x18038786A (_Microsoft--Diagnostics--AggregatedEventManager--ReceiveSetting_--_1_--dtor$43.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::~vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>(
        __int64 a1)
{
  return std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>::~vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>(a1);
}

/*
 * XREFs of ??1JsonBuilder@@QEAA@XZ @ 0x18015EAFC
 * Callers:
 *     ??1?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1802BFA08 (--1-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UAgentEscalationR.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::CreateAgentEscalationRequestMessages_::_2_::_lambda_1_::operator() @ 0x1802BFAD8 (_Microsoft--Diagnostics--EscalationWorkItem--CreateAgentEscalationRequestMessages_--_2_--_lambda.c)
 *     _Microsoft::Diagnostics::AsimovEventSerializer::PersistTriggerForAsimov_::_1_::dtor$2 @ 0x180366DA9 (_Microsoft--Diagnostics--AsimovEventSerializer--PersistTriggerForAsimov_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::Flush_::_1_::dtor$5 @ 0x1803675E8 (_Microsoft--Diagnostics--RemoteAggregatorManager--Flush_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::LogInFlightAggregateEventPartC_::_1_::dtor$2 @ 0x1803687E9 (_Microsoft--Diagnostics--TriggerAggregator--LogInFlightAggregateEventPartC_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::WriteTriggerToDisk_::_1_::dtor$0 @ 0x180368BD2 (_Microsoft--Diagnostics--TriggerAggregator--WriteTriggerToDisk_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::InputEvent_::_1_::dtor$3 @ 0x180368BF6 (_Microsoft--Diagnostics--RemoteAggregatorManager--InputEvent_--_1_--dtor$3.c)
 *     _JsonBuilder::JsonBuilder_::_1_::dtor$0 @ 0x180368D22 (_JsonBuilder--JsonBuilder_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::WriteAggregateDataToDisk_::_1_::dtor$0 @ 0x180368D8E (_Microsoft--Diagnostics--TriggerAggregator--WriteAggregateDataToDisk_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::GetSerializedScenarioObjectFromSql_::_1_::dtor$101 @ 0x180368DA0 (_Microsoft--Diagnostics--ScenariosSqliteTable--GetSerializedScenarioObjectFromSql_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::ReadTriggerFromDisk_::_1_::dtor$5 @ 0x18036974B (_Microsoft--Diagnostics--TriggerAggregator--ReadTriggerFromDisk_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::ReadTriggerFromDisk_::_1_::dtor$9 @ 0x18036975D (_Microsoft--Diagnostics--TriggerAggregator--ReadTriggerFromDisk_--_1_--dtor$9.c)
 *     __Microsoft::Diagnostics::AgentManager::OnMessageReceived_::_2_::_lambda_1_::operator()_::_1_::dtor$10 @ 0x18036989E (__Microsoft--Diagnostics--AgentManager--OnMessageReceived_--_2_--_lambda_1_--operat_ea_18036989E.c)
 *     _Microsoft::Diagnostics::ITriggerInst::CopyTriggerInst_::_1_::dtor$2 @ 0x180369B58 (_Microsoft--Diagnostics--ITriggerInst--CopyTriggerInst_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::IAsimovEvent::IAsimovEvent_::_1_::dtor$0 @ 0x180369E63 (_Microsoft--Diagnostics--IAsimovEvent--IAsimovEvent_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::LogInFlightAggregateEventDataInTLD_::_1_::dtor$0 @ 0x18036D216 (_Microsoft--Diagnostics--TriggerAggregator--LogInFlightAggregateEventDataInTLD_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::GetAllKnownScenarioIds_::_1_::dtor$4 @ 0x18036F61A (_Microsoft--Diagnostics--ScenariosSqliteTable--GetAllKnownScenarioIds_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::DTraceManager::BroadcastDScriptRequestsToAgents_::_1_::dtor$0 @ 0x18037576A (_Microsoft--Diagnostics--DTraceManager--BroadcastDScriptRequestsToAgents_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Utils::Json::StringToJsonBuilder_::_1_::dtor$2 @ 0x180380CFF (_Microsoft--Diagnostics--Utils--Json--StringToJsonBuilder_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::AgentManager::FulfillScenarioObjectRequest_::_1_::dtor$0 @ 0x180381357 (_Microsoft--Diagnostics--AgentManager--FulfillScenarioObjectRequest_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AgentUtcApiManager::SnapHostMiniTrace_::_1_::dtor$8 @ 0x180382DF1 (_Microsoft--Diagnostics--AgentUtcApiManager--SnapHostMiniTrace_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::TraceLoggingDynamicRelogger::RelogEvent_::_1_::dtor$6 @ 0x1803833BB (_Microsoft--Diagnostics--TraceLoggingDynamicRelogger--RelogEvent_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::DTraceManager::CreateAgentMessage_::_1_::dtor$1 @ 0x1803849A9 (_Microsoft--Diagnostics--DTraceManager--CreateAgentMessage_--_1_--dtor$1.c)
 *     __Microsoft::Diagnostics::EscalationWorkItem::CreateAgentEscalationRequestMessages_::_2_::_lambda_1_::operator()_::_1_::dtor$0 @ 0x180384CB9 (__Microsoft--Diagnostics--EscalationWorkItem--CreateAgentEscalationRequestMessages_--_2_--_lambd.c)
 * Callees:
 *     <none>
 */

void __fastcall JsonBuilder::~JsonBuilder(void **this)
{
  void *v1; // rbx
  HANDLE ProcessHeap; // rax

  v1 = *this;
  if ( *this )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v1);
  }
}

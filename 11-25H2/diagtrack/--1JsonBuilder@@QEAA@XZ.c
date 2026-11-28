/*
 * XREFs of ??1JsonBuilder@@QEAA@XZ @ 0x180110A14
 * Callers:
 *     ?Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18010FF10 (-Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??1BufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801109E4 (--1BufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18015E3C4 (-InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV-$shared_ptr@VETWTriggerI.c)
 *     ??1?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180284774 (--1-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UAgentEscalationR.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::CreateAgentEscalationRequestMessages_::_2_::_lambda_1_::operator() @ 0x18028480C (_Microsoft--Diagnostics--EscalationWorkItem--CreateAgentEscalationRequestMessages_--_2_--_lambda.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::ReadTriggerFromDisk_::_1_::dtor$5 @ 0x180355208 (_Microsoft--Diagnostics--TriggerAggregator--ReadTriggerFromDisk_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::WriteTriggerToDisk_::_1_::dtor$0 @ 0x180355266 (_Microsoft--Diagnostics--TriggerAggregator--WriteTriggerToDisk_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AsimovEventSerializer::PersistTriggerForAsimov_::_1_::dtor$2 @ 0x180355AF1 (_Microsoft--Diagnostics--AsimovEventSerializer--PersistTriggerForAsimov_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::ReadAggregateDataFromDisk_::_1_::dtor$4 @ 0x180356631 (_Microsoft--Diagnostics--TriggerAggregator--ReadAggregateDataFromDisk_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::GetSerializedScenarioObjectFromSql_::_1_::dtor$88 @ 0x18035669D (_Microsoft--Diagnostics--ScenariosSqliteTable--GetSerializedScenarioObjectFromSql_--_1_--dtor$88.c)
 *     _JsonBuilder::JsonBuilder_::_1_::dtor$0 @ 0x180356709 (_JsonBuilder--JsonBuilder_--_1_--dtor$0.c)
 *     __Microsoft::Diagnostics::AgentManager::OnMessageReceived_::_2_::_lambda_1_::operator()_::_1_::dtor$3 @ 0x180357588 (__Microsoft--Diagnostics--AgentManager--OnMessageReceived_--_2_--_lambda_1_--operat_ea_180357588.c)
 *     __Microsoft::Diagnostics::AgentManager::OnMessageReceived_::_2_::_lambda_1_::operator()_::_1_::dtor$4 @ 0x18035759A (__Microsoft--Diagnostics--AgentManager--OnMessageReceived_--_2_--_lambda_1_--operat_ea_18035759A.c)
 *     __Microsoft::Diagnostics::AgentManager::OnMessageReceived_::_2_::_lambda_1_::operator()_::_1_::dtor$10 @ 0x1803575D0 (__Microsoft--Diagnostics--AgentManager--OnMessageReceived_--_2_--_lambda_1_--operat_ea_1803575D0.c)
 *     _Microsoft::Diagnostics::IAsimovEvent::IAsimovEvent_::_1_::dtor$0 @ 0x18035A748 (_Microsoft--Diagnostics--IAsimovEvent--IAsimovEvent_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::WriteAggregateDataToDisk_::_1_::dtor$0 @ 0x18035D9A9 (_Microsoft--Diagnostics--TriggerAggregator--WriteAggregateDataToDisk_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AgentManager::SendUpdatedTriggerSettingsToAgents_::_1_::dtor$0 @ 0x18035DB15 (_Microsoft--Diagnostics--AgentManager--SendUpdatedTriggerSettingsToAgents_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::Flush_::_1_::dtor$5 @ 0x18035DF24 (_Microsoft--Diagnostics--RemoteAggregatorManager--Flush_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::LogInFlightAggregateEventDataInTLD_::_1_::dtor$0 @ 0x18036162D (_Microsoft--Diagnostics--TriggerAggregator--LogInFlightAggregateEventDataInTLD_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::InputEvent_::_1_::dtor$3 @ 0x18036195D (_Microsoft--Diagnostics--RemoteAggregatorManager--InputEvent_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::Utils::Json::StringToJsonBuilder_::_1_::dtor$2 @ 0x18036AD8D (_Microsoft--Diagnostics--Utils--Json--StringToJsonBuilder_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::AgentManager::FulfillScenarioObjectRequest_::_1_::dtor$0 @ 0x18036BBD4 (_Microsoft--Diagnostics--AgentManager--FulfillScenarioObjectRequest_--_1_--dtor$0.c)
 *     __Microsoft::Diagnostics::EscalationWorkItem::CreateAgentEscalationRequestMessages_::_2_::_lambda_1_::operator()_::_1_::dtor$0 @ 0x18036D814 (__Microsoft--Diagnostics--EscalationWorkItem--CreateAgentEscalationRequestMessages_--_2_--_lambd.c)
 *     _Microsoft::Diagnostics::TraceLoggingDynamicRelogger::RelogEvent_::_1_::dtor$6 @ 0x18036E13A (_Microsoft--Diagnostics--TraceLoggingDynamicRelogger--RelogEvent_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::DTraceManager::CreateAgentMessage_::_1_::dtor$1 @ 0x180370343 (_Microsoft--Diagnostics--DTraceManager--CreateAgentMessage_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ITriggerInst::CopyTriggerInst_::_1_::dtor$2 @ 0x1803739BC (_Microsoft--Diagnostics--ITriggerInst--CopyTriggerInst_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::FinalizeAggregateEvents_::_1_::dtor$14 @ 0x180374DC9 (_Microsoft--Diagnostics--TriggerAggregator--FinalizeAggregateEvents_--_1_--dtor$14.c)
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

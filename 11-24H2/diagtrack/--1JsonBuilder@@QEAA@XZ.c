/*
 * XREFs of ??1JsonBuilder@@QEAA@XZ @ 0x180111D24
 * Callers:
 *     ?Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180111220 (-Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??1BufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180111CF4 (--1BufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18015F004 (-InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV-$shared_ptr@VETWTriggerI.c)
 *     ??1?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180286354 (--1-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UAgentEscalationR.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::CreateAgentEscalationRequestMessages_::_2_::_lambda_1_::operator() @ 0x1802863EC (_Microsoft--Diagnostics--EscalationWorkItem--CreateAgentEscalationRequestMessages_--_2_--_lambda.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::ReadTriggerFromDisk_::_1_::dtor$5 @ 0x1803568E8 (_Microsoft--Diagnostics--TriggerAggregator--ReadTriggerFromDisk_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::WriteTriggerToDisk_::_1_::dtor$0 @ 0x180356946 (_Microsoft--Diagnostics--TriggerAggregator--WriteTriggerToDisk_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AsimovEventSerializer::PersistTriggerForAsimov_::_1_::dtor$2 @ 0x1803571D1 (_Microsoft--Diagnostics--AsimovEventSerializer--PersistTriggerForAsimov_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::ReadAggregateDataFromDisk_::_1_::dtor$4 @ 0x180357D11 (_Microsoft--Diagnostics--TriggerAggregator--ReadAggregateDataFromDisk_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::GetSerializedScenarioObjectFromSql_::_1_::dtor$88 @ 0x180357D7D (_Microsoft--Diagnostics--ScenariosSqliteTable--GetSerializedScenarioObjectFromSql_--_1_--dtor$88.c)
 *     _JsonBuilder::JsonBuilder_::_1_::dtor$0 @ 0x180357DE9 (_JsonBuilder--JsonBuilder_--_1_--dtor$0.c)
 *     __Microsoft::Diagnostics::AgentManager::OnMessageReceived_::_2_::_lambda_1_::operator()_::_1_::dtor$3 @ 0x180358C68 (__Microsoft--Diagnostics--AgentManager--OnMessageReceived_--_2_--_lambda_1_--operat_ea_180358C68.c)
 *     __Microsoft::Diagnostics::AgentManager::OnMessageReceived_::_2_::_lambda_1_::operator()_::_1_::dtor$4 @ 0x180358C7A (__Microsoft--Diagnostics--AgentManager--OnMessageReceived_--_2_--_lambda_1_--operat_ea_180358C7A.c)
 *     __Microsoft::Diagnostics::AgentManager::OnMessageReceived_::_2_::_lambda_1_::operator()_::_1_::dtor$10 @ 0x180358CB0 (__Microsoft--Diagnostics--AgentManager--OnMessageReceived_--_2_--_lambda_1_--operat_ea_180358CB0.c)
 *     _Microsoft::Diagnostics::IAsimovEvent::IAsimovEvent_::_1_::dtor$0 @ 0x18035BE28 (_Microsoft--Diagnostics--IAsimovEvent--IAsimovEvent_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::WriteAggregateDataToDisk_::_1_::dtor$0 @ 0x18035F12B (_Microsoft--Diagnostics--TriggerAggregator--WriteAggregateDataToDisk_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AgentManager::SendUpdatedTriggerSettingsToAgents_::_1_::dtor$0 @ 0x18035F297 (_Microsoft--Diagnostics--AgentManager--SendUpdatedTriggerSettingsToAgents_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::Flush_::_1_::dtor$5 @ 0x18035F6A6 (_Microsoft--Diagnostics--RemoteAggregatorManager--Flush_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::LogInFlightAggregateEventDataInTLD_::_1_::dtor$0 @ 0x180362D67 (_Microsoft--Diagnostics--TriggerAggregator--LogInFlightAggregateEventDataInTLD_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::InputEvent_::_1_::dtor$3 @ 0x180363097 (_Microsoft--Diagnostics--RemoteAggregatorManager--InputEvent_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::Utils::Json::StringToJsonBuilder_::_1_::dtor$2 @ 0x18036C4AB (_Microsoft--Diagnostics--Utils--Json--StringToJsonBuilder_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::AgentManager::FulfillScenarioObjectRequest_::_1_::dtor$0 @ 0x18036D2F2 (_Microsoft--Diagnostics--AgentManager--FulfillScenarioObjectRequest_--_1_--dtor$0.c)
 *     __Microsoft::Diagnostics::EscalationWorkItem::CreateAgentEscalationRequestMessages_::_2_::_lambda_1_::operator()_::_1_::dtor$0 @ 0x18036EF56 (__Microsoft--Diagnostics--EscalationWorkItem--CreateAgentEscalationRequestMessages_--_2_--_lambd.c)
 *     _Microsoft::Diagnostics::TraceLoggingDynamicRelogger::RelogEvent_::_1_::dtor$6 @ 0x18036F88E (_Microsoft--Diagnostics--TraceLoggingDynamicRelogger--RelogEvent_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::DTraceManager::CreateAgentMessage_::_1_::dtor$1 @ 0x180371A61 (_Microsoft--Diagnostics--DTraceManager--CreateAgentMessage_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ITriggerInst::CopyTriggerInst_::_1_::dtor$2 @ 0x1803750DC (_Microsoft--Diagnostics--ITriggerInst--CopyTriggerInst_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::FinalizeAggregateEvents_::_1_::dtor$14 @ 0x1803764D7 (_Microsoft--Diagnostics--TriggerAggregator--FinalizeAggregateEvents_--_1_--dtor$14.c)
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

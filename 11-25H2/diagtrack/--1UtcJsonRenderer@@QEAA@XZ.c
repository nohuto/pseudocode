/*
 * XREFs of ??1UtcJsonRenderer@@QEAA@XZ @ 0x18010B57C
 * Callers:
 *     _UtcJsonEtwReader::OnVisitAggregateValueStruct_::_1_::dtor$1 @ 0x18035511B (_UtcJsonEtwReader--OnVisitAggregateValueStruct_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::DifferentialPrivacyManager::ProcessDomainDistributionField_::_1_::dtor$2 @ 0x180355B03 (_Microsoft--Diagnostics--DifferentialPrivacyManager--ProcessDomainDistributionField_--_1_--dtor$.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::ExecuteImpl_::_1_::dtor$11 @ 0x180356F08 (_Microsoft--Diagnostics--EscalationWorkItem--ExecuteImpl_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::AgentManager::SendTriggerSettingsToAgent_::_1_::dtor$1 @ 0x180357515 (_Microsoft--Diagnostics--AgentManager--SendTriggerSettingsToAgent_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ScenarioInst::ApplyTrigger_::_1_::dtor$7 @ 0x18035803C (_Microsoft--Diagnostics--ScenarioInst--ApplyTrigger_--_1_--dtor$7.c)
 *     _UtcJsonEtwReader::OnVisitDifferentialPrivacyValueStruct_::_1_::dtor$2 @ 0x18035D00E (_UtcJsonEtwReader--OnVisitDifferentialPrivacyValueStruct_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::LogInFlightAggregateEventData_::_1_::dtor$1 @ 0x18035DB27 (_Microsoft--Diagnostics--TriggerAggregator--LogInFlightAggregateEventData_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::DifferentialPrivacyManager::ProcessTrigger_::_1_::dtor$1 @ 0x18036023E (_Microsoft--Diagnostics--DifferentialPrivacyManager--ProcessTrigger_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::AgentManager::SendActiveTracesToAgents_::_1_::dtor$1 @ 0x18036163F (_Microsoft--Diagnostics--AgentManager--SendActiveTracesToAgents_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::AgentManager::SendUpdatedDTraceRequestsToAgent_::_1_::dtor$0 @ 0x18036BCE9 (_Microsoft--Diagnostics--AgentManager--SendUpdatedDTraceRequestsToAgent_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::FinalizeAggregateEvents_::_1_::dtor$10 @ 0x180374E11 (_Microsoft--Diagnostics--TriggerAggregator--FinalizeAggregateEvents_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::ParseAggregatedEventJsonDataInTLD_::_1_::dtor$2 @ 0x180374F6C (_Microsoft--Diagnostics--TriggerAggregator--ParseAggregatedEventJsonDataInTLD_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::DifferentialPrivacyManager::ProcessDomainDistributionField_::_1_::dtor$4 @ 0x180375E1D (_Microsoft--Diagnostics--DifferentialPrivacyManager--ProcessDomainDistributionField_ea_180375E1D.c)
 * Callees:
 *     <none>
 */

void __fastcall UtcJsonRenderer::~UtcJsonRenderer(UtcJsonRenderer *this)
{
  void *v1; // rbx
  HANDLE ProcessHeap; // rax

  v1 = (void *)*((_QWORD *)this + 1);
  if ( v1 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v1);
  }
}

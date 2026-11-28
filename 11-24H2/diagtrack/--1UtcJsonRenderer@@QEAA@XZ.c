/*
 * XREFs of ??1UtcJsonRenderer@@QEAA@XZ @ 0x18010C88C
 * Callers:
 *     _UtcJsonEtwReader::OnVisitAggregateValueStruct_::_1_::dtor$1 @ 0x1803567FB (_UtcJsonEtwReader--OnVisitAggregateValueStruct_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::DifferentialPrivacyManager::ProcessDomainDistributionField_::_1_::dtor$2 @ 0x1803571E3 (_Microsoft--Diagnostics--DifferentialPrivacyManager--ProcessDomainDistributionField_--_1_--dtor$.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::ExecuteImpl_::_1_::dtor$11 @ 0x1803585E8 (_Microsoft--Diagnostics--EscalationWorkItem--ExecuteImpl_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::AgentManager::SendTriggerSettingsToAgent_::_1_::dtor$1 @ 0x180358BF5 (_Microsoft--Diagnostics--AgentManager--SendTriggerSettingsToAgent_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ScenarioInst::ApplyTrigger_::_1_::dtor$7 @ 0x18035971C (_Microsoft--Diagnostics--ScenarioInst--ApplyTrigger_--_1_--dtor$7.c)
 *     _UtcJsonEtwReader::OnVisitDifferentialPrivacyValueStruct_::_1_::dtor$2 @ 0x18035E6EE (_UtcJsonEtwReader--OnVisitDifferentialPrivacyValueStruct_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::LogInFlightAggregateEventData_::_1_::dtor$1 @ 0x18035F2A9 (_Microsoft--Diagnostics--TriggerAggregator--LogInFlightAggregateEventData_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::DifferentialPrivacyManager::ProcessTrigger_::_1_::dtor$1 @ 0x18036199C (_Microsoft--Diagnostics--DifferentialPrivacyManager--ProcessTrigger_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::AgentManager::SendActiveTracesToAgents_::_1_::dtor$1 @ 0x180362D79 (_Microsoft--Diagnostics--AgentManager--SendActiveTracesToAgents_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::AgentManager::SendUpdatedDTraceRequestsToAgent_::_1_::dtor$0 @ 0x18036D407 (_Microsoft--Diagnostics--AgentManager--SendUpdatedDTraceRequestsToAgent_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::FinalizeAggregateEvents_::_1_::dtor$10 @ 0x18037651F (_Microsoft--Diagnostics--TriggerAggregator--FinalizeAggregateEvents_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::ParseAggregatedEventJsonDataInTLD_::_1_::dtor$2 @ 0x18037667A (_Microsoft--Diagnostics--TriggerAggregator--ParseAggregatedEventJsonDataInTLD_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::DifferentialPrivacyManager::ProcessDomainDistributionField_::_1_::dtor$4 @ 0x18037752B (_Microsoft--Diagnostics--DifferentialPrivacyManager--ProcessDomainDistributionField_ea_18037752B.c)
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

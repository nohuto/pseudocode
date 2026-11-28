/*
 * XREFs of ??1UtcJsonRenderer@@QEAA@XZ @ 0x18015BE5C
 * Callers:
 *     _Microsoft::Diagnostics::EscalationWorkItem::ExecuteImpl_::_1_::dtor$11 @ 0x180366DBB (_Microsoft--Diagnostics--EscalationWorkItem--ExecuteImpl_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::ScenarioInst::ApplyTrigger_::_1_::dtor$7 @ 0x180367824 (_Microsoft--Diagnostics--ScenarioInst--ApplyTrigger_--_1_--dtor$7.c)
 *     _UtcJsonEtwReader::OnVisitAggregateValueStruct_::_1_::dtor$1 @ 0x1803686E1 (_UtcJsonEtwReader--OnVisitAggregateValueStruct_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::MergeTriggerWithExistingAggregationKey_::_1_::dtor$5 @ 0x18036880D (_Microsoft--Diagnostics--TriggerAggregator--MergeTriggerWithExistingAggregationKey_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::AgentManager::SendEscalationRequestMessageToAgent_::_1_::dtor$2 @ 0x18036C830 (_Microsoft--Diagnostics--AgentManager--SendEscalationRequestMessageToAgent_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::LogInFlightAggregateEventData_::_1_::dtor$1 @ 0x18037200D (_Microsoft--Diagnostics--TriggerAggregator--LogInFlightAggregateEventData_--_1_--dtor$1.c)
 *     _UtcJsonEtwReader::OnVisitDifferentialPrivacyValueStruct_::_1_::dtor$2 @ 0x18037265B (_UtcJsonEtwReader--OnVisitDifferentialPrivacyValueStruct_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::ParseAggregatedEventJsonDataInTLD_::_1_::dtor$2 @ 0x18037577C (_Microsoft--Diagnostics--TriggerAggregator--ParseAggregatedEventJsonDataInTLD_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::DifferentialPrivacyManager::ProcessTrigger_::_1_::dtor$1 @ 0x180376095 (_Microsoft--Diagnostics--DifferentialPrivacyManager--ProcessTrigger_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::FinalizeAggregateEvents_::_1_::dtor$10 @ 0x1803767F0 (_Microsoft--Diagnostics--TriggerAggregator--FinalizeAggregateEvents_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::AgentManager::SendTriggerSettingsToAgent_::_1_::dtor$1 @ 0x18037DC97 (_Microsoft--Diagnostics--AgentManager--SendTriggerSettingsToAgent_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::AgentManager::SendUpdatedDTraceRequestsToAgent_::_1_::dtor$0 @ 0x18038146C (_Microsoft--Diagnostics--AgentManager--SendUpdatedDTraceRequestsToAgent_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::DifferentialPrivacyManager::ProcessDomainDistributionField_::_1_::dtor$2 @ 0x18038824A (_Microsoft--Diagnostics--DifferentialPrivacyManager--ProcessDomainDistributionField_ea_18038824A.c)
 *     _Microsoft::Diagnostics::DifferentialPrivacyManager::ProcessDomainDistributionField_::_1_::dtor$4 @ 0x18038825C (_Microsoft--Diagnostics--DifferentialPrivacyManager--ProcessDomainDistributionField_ea_18038825C.c)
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

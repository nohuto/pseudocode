/*
 * XREFs of ?MarkEscalationPhaseComplete@ScenarioInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x18001D7E0
 * Callers:
 *     ?Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x18001D030 (-Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ.c)
 *     ?CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@5@@Z @ 0x1800B5570 (-CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@$$CBVIScenari.c)
 *     wil::details::lambda_call__Microsoft::Diagnostics::EscalationWorkItem::Execute_::_3_::_lambda_2___::_lambda_call__Microsoft::Diagnostics::EscalationWorkItem::Execute_::_3_::_lambda_2___ @ 0x18015A1F0 (wil--details--lambda_call__Microsoft--Diagnostics--EscalationWorkItem--Execute_--_3_--_lambda_2_.c)
 * Callees:
 *     ?SetEvent@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEBAXXZ @ 0x18001D820 (-SetEvent@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@w.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioInst::MarkEscalationPhaseComplete(
        Microsoft::Diagnostics::ScenarioInst *this)
{
  _QWORD *v1; // rdi
  _QWORD *i; // rbx

  v1 = (_QWORD *)*((_QWORD *)this + 21);
  for ( i = (_QWORD *)*((_QWORD *)this + 20); i != v1; i += 2 )
    _SetEvent___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEBAXXZ(*i);
}

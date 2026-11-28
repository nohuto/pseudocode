/*
 * XREFs of ??0JsonBuilder@@QEAA@AEBV0@@Z @ 0x1800B1BA8
 * Callers:
 *     ?PersistTriggerForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180040654 (-PersistTriggerForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@P.c)
 *     ?LogInFlightAggregateEventPartC@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@_N1@Z @ 0x1800AE110 (-LogInFlightAggregateEventPartC@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV-$shared_ptr@V.c)
 *     ??0IAsimovEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800B16B4 (--0IAsimovEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ?FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18016CA08 (-FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ??$construct@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAU1234@@?$_Default_allocator_traits@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@1@QEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAU3456@@Z @ 0x180182390 (--$construct@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAU1234@@-$_Default_.c)
 *     ?CopyToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AUAggregatorEvent@23@XZ @ 0x1801DC7CC (-CopyToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AUAggregatorEvent@23@XZ.c)
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::Agent::OnMessageReceived_::_79_::_lambda_3__void_::_Copy @ 0x180226520 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--Agent--OnMessageReceived_--_79_--_lambda_3__vo.c)
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::Agent::OnMessageReceived_[::E]::_lambda_5__void_::_Copy @ 0x180226570 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--Agent--OnMessageReceived_[--E]--_lambda_5__voi.c)
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::Agent::OnMessageReceived_::_145_::_lambda_6__void_::_Copy @ 0x1802265A0 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--Agent--OnMessageReceived_--_145_--_lambda_6__v.c)
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::Agent::OnMessageReceived_::_158_::_lambda_7__void_::_Copy @ 0x1802265D0 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--Agent--OnMessageReceived_--_158_--_lambda_7__v.c)
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::Agent::OnMessageReceived_::_188_::_lambda_9__void_::_Copy @ 0x180226630 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--Agent--OnMessageReceived_--_188_--_lambda_9__v.c)
 *     ?RelogEvent@TraceLoggingDynamicRelogger@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z @ 0x18025E81C (-RelogEvent@TraceLoggingDynamicRelogger@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z.c)
 *     ?CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@AEAVJsonBuilder@@@Z @ 0x180288A08 (-CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VEscalationW.c)
 *     ?CopyTriggerInst@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEBV123@@Z @ 0x1802BAFF4 (-CopyTriggerInst@ITriggerInst@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITriggerInst@Diagnostics.c)
 * Callees:
 *     ??0?$PodVector@I@JsonInternal@@QEAA@AEBV01@@Z @ 0x1800B1BC8 (--0-$PodVector@I@JsonInternal@@QEAA@AEBV01@@Z.c)
 */

JsonBuilder *__fastcall JsonBuilder::JsonBuilder(JsonBuilder *this, const struct JsonBuilder *a2)
{
  JsonInternal::PodVector<unsigned int>::PodVector<unsigned int>(this, a2);
  return this;
}

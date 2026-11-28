/*
 * XREFs of ??1?$unique_ptr@VProvider@tld@@U?$default_delete@VProvider@tld@@@std@@@std@@QEAA@XZ @ 0x1800AF01C
 * Callers:
 *     ?LogInFlightAggregateEventPartC@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@_N1@Z @ 0x1800AE110 (-LogInFlightAggregateEventPartC@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV-$shared_ptr@V.c)
 *     ??$_Freenode@V?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@V?$unique_ptr@VProvider@tld@@U?$default_delete@VProvider@tld@@@std@@@std@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBU_GUID@@V?$unique_ptr@VProvider@tld@@U?$default_delete@VProvider@tld@@@std@@@std@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@V?$unique_ptr@VProvider@tld@@U?$default_delete@VProvider@tld@@@std@@@std@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x180231774 (--$_Freenode@V-$allocator@U-$_List_node@U-$pair@$$CBU_GUID@@V-$unique_ptr@VProvider@tld@@U-$defa.c)
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@V?$unique_ptr@VProvider@tld@@U?$default_delete@VProvider@tld@@@std@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18025E538 (--1-$_List_node_emplace_op2@V-$allocator@U-$_List_node@U-$pair@$$CBU_GUID@@V-$unique_ptr@VProvid.c)
 *     ?RelogEvent@TraceLoggingDynamicRelogger@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z @ 0x18025E81C (-RelogEvent@TraceLoggingDynamicRelogger@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::AddTrigger_::_1_::dtor$8 @ 0x18035B9F5 (_Microsoft--Diagnostics--TriggerAggregator--AddTrigger_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::LogInFlightAggregateEventPartC_::_1_::dtor$1 @ 0x18035BAB7 (_Microsoft--Diagnostics--TriggerAggregator--LogInFlightAggregateEventPartC_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::FireMetricTraceloggingDynamicEvent_::_1_::dtor$2 @ 0x18035BD31 (_Microsoft--Diagnostics--TriggerAggregator--FireMetricTraceloggingDynamicEvent_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::TraceLoggingDynamicRelogger::RelogEvent_::_1_::dtor$1 @ 0x18036F86A (_Microsoft--Diagnostics--TraceLoggingDynamicRelogger--RelogEvent_--_1_--dtor$1.c)
 * Callees:
 *     ??1Provider@tld@@QEAA@XZ @ 0x1800AF04C (--1Provider@tld@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::unique_ptr<tld::Provider>::~unique_ptr<tld::Provider>(tld::Provider **a1)
{
  tld::Provider *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    tld::Provider::~Provider(*a1);
    operator delete(v1, (const struct std::nothrow_t *)0x48);
  }
}

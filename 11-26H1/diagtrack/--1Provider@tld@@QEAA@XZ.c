/*
 * XREFs of ??1Provider@tld@@QEAA@XZ @ 0x18012DD64
 * Callers:
 *     ?LogInFlightAggregateEventPartC@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@_N1@Z @ 0x18005E8F4 (-LogInFlightAggregateEventPartC@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV-$shared_ptr@V.c)
 *     ?AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180060118 (-AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagnos.c)
 *     ?FireMetricTraceloggingDynamicEvent@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@VJsonIterator@@@Z @ 0x18012DB68 (-FireMetricTraceloggingDynamicEvent@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV-$shared_p.c)
 *     ??1?$unique_ptr@VProvider@tld@@U?$default_delete@VProvider@tld@@@std@@@std@@QEAA@XZ @ 0x18012DD34 (--1-$unique_ptr@VProvider@tld@@U-$default_delete@VProvider@tld@@@std@@@std@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall tld::Provider::~Provider(tld::Provider *this)
{
  void *v2; // rcx

  EventUnregister(*((_QWORD *)this + 3));
  v2 = (void *)*((_QWORD *)this + 4);
  if ( v2 != &unk_1803C3C80 )
    JsonInternal::PodVectorBase::Deallocate(v2);
}

/*
 * XREFs of ??1Provider@tld@@QEAA@XZ @ 0x1800AF04C
 * Callers:
 *     ?AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800AD120 (-AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagnos.c)
 *     ?LogInFlightAggregateEventPartC@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@_N1@Z @ 0x1800AE110 (-LogInFlightAggregateEventPartC@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV-$shared_ptr@V.c)
 *     ??1?$unique_ptr@VProvider@tld@@U?$default_delete@VProvider@tld@@@std@@@std@@QEAA@XZ @ 0x1800AF01C (--1-$unique_ptr@VProvider@tld@@U-$default_delete@VProvider@tld@@@std@@@std@@QEAA@XZ.c)
 *     ?FireMetricTraceloggingDynamicEvent@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@VJsonIterator@@@Z @ 0x1800B139C (-FireMetricTraceloggingDynamicEvent@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV-$shared_p.c)
 * Callees:
 *     <none>
 */

void __fastcall tld::Provider::~Provider(tld::Provider *this)
{
  void *v2; // rcx

  EventUnregister(*((_QWORD *)this + 3));
  v2 = (void *)*((_QWORD *)this + 4);
  if ( v2 != &unk_1803B0550 )
    JsonInternal::PodVectorBase::Deallocate(v2);
}

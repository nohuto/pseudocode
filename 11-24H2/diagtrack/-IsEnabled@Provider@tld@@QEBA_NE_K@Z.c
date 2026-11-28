/*
 * XREFs of ?IsEnabled@Provider@tld@@QEBA_NE_K@Z @ 0x1800AF504
 * Callers:
 *     ?AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800AD120 (-AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagnos.c)
 *     ?LogInFlightAggregateEventPartC@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@_N1@Z @ 0x1800AE110 (-LogInFlightAggregateEventPartC@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV-$shared_ptr@V.c)
 *     ?FireMetricTraceloggingDynamicEvent@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@VJsonIterator@@@Z @ 0x1800B139C (-FireMetricTraceloggingDynamicEvent@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV-$shared_p.c)
 * Callees:
 *     <none>
 */

char __fastcall tld::Provider::IsEnabled(tld::Provider *this)
{
  char v1; // dl

  if ( *(_DWORD *)this <= 5u )
    return 0;
  v1 = 1;
  if ( (*((_BYTE *)this + 8) & 1) == 0 || (*((_QWORD *)this + 2) & 1LL) != *((_QWORD *)this + 2) )
    return 0;
  return v1;
}

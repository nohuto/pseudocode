/*
 * XREFs of ?end@JsonIterator@@QEBA?AV1@XZ @ 0x18016A558
 * Callers:
 *     ?GetEventTimestampFromJson@ETWConsumer@Diagnostics@Microsoft@@SA_KAEAVJsonBuilder@@VJsonConstIterator@@_N2AEA_K@Z @ 0x18007DB24 (-GetEventTimestampFromJson@ETWConsumer@Diagnostics@Microsoft@@SA_KAEAVJsonBuilder@@VJsonConstIte.c)
 *     ?PopulatePreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x180140A98 (-PopulatePreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?GetInlineMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@XZ @ 0x1801416B4 (-GetInlineMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VIMetricEv.c)
 *     ?RelogEvent@TraceLoggingDynamicRelogger@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z @ 0x18029F570 (-RelogEvent@TraceLoggingDynamicRelogger@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z.c)
 *     ?ParseAggregatedEventJsonDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEAV?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@VJsonIterator@@@Z @ 0x1802F34C8 (-ParseAggregatedEventJsonDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEAV-$EventBuil.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall JsonIterator::end(unsigned int *a1, _OWORD *a2)
{
  __int64 *v2; // r9
  __int64 v3; // r8
  __int64 v4; // rax
  __int64 v5; // rcx
  unsigned int *i; // rax
  _OWORD *result; // rax
  __int64 v8; // rax
  __int128 v9; // [rsp+0h] [rbp-18h]

  v2 = *(__int64 **)a1;
  LODWORD(v3) = 0;
  if ( *(_DWORD *)(*(_QWORD *)a1 + 8LL) )
  {
    v4 = a1[2];
    v5 = *v2;
    if ( *(_BYTE *)(*v2 + 4 * v4 + 7) >= 0xFEu )
    {
      v3 = *(unsigned int *)(v5 + 4LL * *(unsigned int *)(v5 + 4 * v4 + 8));
      for ( i = (unsigned int *)(v5 + 4 * v3); *((_BYTE *)i + 7) == 0xFD; i = (unsigned int *)(v5 + 4 * v8) )
      {
        v8 = *i;
        LODWORD(v3) = v8;
      }
    }
  }
  *(_QWORD *)&v9 = v2;
  result = a2;
  DWORD2(v9) = v3;
  *a2 = v9;
  return result;
}

/*
 * XREFs of ?end@JsonIterator@@QEBA?AV1@XZ @ 0x1801273E0
 * Callers:
 *     ?GetEventTimestampFromJson@ETWConsumer@Diagnostics@Microsoft@@SA_KAEAVJsonBuilder@@VJsonConstIterator@@_N2AEA_K@Z @ 0x180012800 (-GetEventTimestampFromJson@ETWConsumer@Diagnostics@Microsoft@@SA_KAEAVJsonBuilder@@VJsonConstIte.c)
 *     ?GetInlineMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@XZ @ 0x1800AF590 (-GetInlineMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VIMetricEv.c)
 *     ?PopulatePreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x1800FE7D4 (-PopulatePreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?PopulateAggregationKeyFields@ITriggerInst@Diagnostics@Microsoft@@QEAA?AV?$vector@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@V?$allocator@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@@2@@std@@PEBV?$vector@V?$shared_ptr@VIDimensionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIDimensionDef@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x180168FA8 (-PopulateAggregationKeyFields@ITriggerInst@Diagnostics@Microsoft@@QEAA-AV-$vector@U-$pair@V-$bas.c)
 *     ?RelogEvent@TraceLoggingDynamicRelogger@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z @ 0x18025D01C (-RelogEvent@TraceLoggingDynamicRelogger@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z.c)
 *     ?ParseAggregatedEventJsonDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEAV?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@VJsonIterator@@@Z @ 0x1802D0B7C (-ParseAggregatedEventJsonDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEAV-$EventBuil.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall JsonIterator::end(unsigned int *a1, _OWORD *a2)
{
  __int64 *v2; // r9
  __int64 v3; // r8
  __int64 v5; // rax
  __int64 v6; // rcx
  unsigned int *v7; // rdx
  _OWORD *result; // rax
  __int128 v9; // [rsp+0h] [rbp-18h]

  v2 = *(__int64 **)a1;
  LODWORD(v3) = 0;
  if ( *(_DWORD *)(*(_QWORD *)a1 + 8LL) )
  {
    v5 = a1[2];
    v6 = *v2;
    if ( *(_BYTE *)(*v2 + 4 * v5 + 7) >= 0xFEu )
    {
      v7 = (unsigned int *)(v6 + 4LL * *(unsigned int *)(v6 + 4 * v5 + 8));
      do
      {
        v3 = *v7;
        v7 = (unsigned int *)(v6 + 4 * v3);
      }
      while ( *((_BYTE *)v7 + 7) == 0xFD );
    }
  }
  *(_QWORD *)&v9 = v2;
  result = a2;
  DWORD2(v9) = v3;
  *a2 = v9;
  return result;
}

/*
 * XREFs of ??0DimensionValue@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z @ 0x1801192BC
 * Callers:
 *     ?ParseAggregateEventMetadataFromBinary@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18006080C (-ParseAggregateEventMetadataFromBinary@ITriggerInst@Diagnostics@Microsoft@@SA-AV-$shared_ptr@UAg.c)
 *     ?SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@Z @ 0x1800AFDC4 (-SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@VIMetricEvent.c)
 *     ??$construct@UDimensionValue@Diagnostics@Microsoft@@U123@@?$_Default_allocator_traits@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UDimensionValue@Diagnostics@Microsoft@@@1@QEAUDimensionValue@Diagnostics@Microsoft@@$$QEAU345@@Z @ 0x1802BA644 (--$construct@UDimensionValue@Diagnostics@Microsoft@@U123@@-$_Default_allocator_traits@V-$allocat.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::DimensionValue::DimensionValue(__int64 a1, __int64 a2)
{
  __int64 v2; // r9
  __int64 v3; // r8
  __int64 v4; // rax
  __int64 result; // rax

  *(_DWORD *)a1 = *(_DWORD *)a2;
  v2 = *(_QWORD *)(a2 + 24);
  *(_QWORD *)(a2 + 24) = 0LL;
  v3 = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 16) = 0LL;
  v4 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a1 + 8) = v4;
  *(_QWORD *)(a1 + 16) = v3;
  *(_QWORD *)(a1 + 24) = v2;
  *(_DWORD *)(a1 + 32) = *(_DWORD *)(a2 + 32);
  result = a1;
  *(_OWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_OWORD *)(a1 + 40) = *(_OWORD *)(a2 + 40);
  *(_OWORD *)(a1 + 56) = *(_OWORD *)(a2 + 56);
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_QWORD *)(a2 + 64) = 7LL;
  *(_WORD *)(a2 + 40) = 0;
  return result;
}

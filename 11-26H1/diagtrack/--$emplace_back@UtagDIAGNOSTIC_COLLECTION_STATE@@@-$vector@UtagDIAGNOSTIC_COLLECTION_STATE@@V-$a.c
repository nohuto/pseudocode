/*
 * XREFs of ??$emplace_back@UtagDIAGNOSTIC_COLLECTION_STATE@@@?$vector@UtagDIAGNOSTIC_COLLECTION_STATE@@V?$allocator@UtagDIAGNOSTIC_COLLECTION_STATE@@@std@@@std@@QEAAAEAUtagDIAGNOSTIC_COLLECTION_STATE@@$$QEAU2@@Z @ 0x18027E240
 * Callers:
 *     ?QueryDiskData@IdleDiskResource@Diagnostics@Microsoft@@AEAAJAEAV?$vector@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180077D8C (-QueryDiskData@IdleDiskResource@Diagnostics@Microsoft@@AEAAJAEAV-$vector@UIdleSample@Diagnostics.c)
 *     ?QueryCPUData@IdleCPUResource@Diagnostics@Microsoft@@AEAAJAEAV?$vector@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180167B3C (-QueryCPUData@IdleCPUResource@Diagnostics@Microsoft@@AEAAJAEAV-$vector@UIdleSample@Diagnostics@M.c)
 *     ?QueryDiagnosticCollectionState@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAPEAUtagDIAGNOSTIC_COLLECTION_STATE@@PEAK@Z @ 0x1802909B0 (-QueryDiagnosticCollectionState@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAPEAUtagDIAGNOSTIC_C.c)
 * Callees:
 *     ??$_Emplace_reallocate@UtagUTC_AGGREGATOR_EVENT@@@?$vector@UtagUTC_AGGREGATOR_EVENT@@V?$allocator@UtagUTC_AGGREGATOR_EVENT@@@std@@@std@@AEAAPEAUtagUTC_AGGREGATOR_EVENT@@QEAU2@$$QEAU2@@Z @ 0x180040F2C (--$_Emplace_reallocate@UtagUTC_AGGREGATOR_EVENT@@@-$vector@UtagUTC_AGGREGATOR_EVENT@@V-$allocato.c)
 */

_OWORD *__fastcall std::vector<tagDIAGNOSTIC_COLLECTION_STATE>::emplace_back<tagDIAGNOSTIC_COLLECTION_STATE>(
        __int64 *a1,
        __int128 *a2)
{
  __int128 *v3; // rdx
  __int64 v4; // rdx

  v3 = (__int128 *)a1[1];
  if ( v3 == (__int128 *)a1[2] )
    return std::vector<tagUTC_AGGREGATOR_EVENT>::_Emplace_reallocate<tagUTC_AGGREGATOR_EVENT>(a1, (__int64)v3, a2);
  *v3 = *a2;
  v4 = a1[1];
  a1[1] = v4 + 16;
  return (_OWORD *)v4;
}

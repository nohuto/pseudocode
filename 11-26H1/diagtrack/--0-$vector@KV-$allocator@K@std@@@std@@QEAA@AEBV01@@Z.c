/*
 * XREFs of ??0?$vector@KV?$allocator@K@std@@@std@@QEAA@AEBV01@@Z @ 0x1800ABDB8
 * Callers:
 *     ??0?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@QEAA@AEBU01@@Z @ 0x1800AB4B8 (--0-$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@QEAA@AEBU01@@Z.c)
 *     ?ParseAggregateEventMetadataFromBinary@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180158274 (-ParseAggregateEventMetadataFromBinary@ITriggerInst@Diagnostics@Microsoft@@SA-AV-$shared_ptr@UAg.c)
 * Callees:
 *     ??$_Construct_n@AEBQEAKAEBQEAK@?$vector@KV?$allocator@K@std@@@std@@AEAAX_KAEBQEAK1@Z @ 0x1800ABDF4 (--$_Construct_n@AEBQEAKAEBQEAK@-$vector@KV-$allocator@K@std@@@std@@AEAAX_KAEBQEAK1@Z.c)
 */

_QWORD *__fastcall std::vector<unsigned long>::vector<unsigned long>(_QWORD *a1, _QWORD *a2)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  std::vector<unsigned long>::_Construct_n<unsigned long * const &,unsigned long * const &>(
    a1,
    (__int64)(a2[1] - *a2) >> 2);
  return a1;
}

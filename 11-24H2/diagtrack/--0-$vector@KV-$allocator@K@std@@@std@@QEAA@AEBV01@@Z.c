/*
 * XREFs of ??0?$vector@KV?$allocator@K@std@@@std@@QEAA@AEBV01@@Z @ 0x18012C2D8
 * Callers:
 *     ?ParseAggregateEventMetadataFromBinary@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18006080C (-ParseAggregateEventMetadataFromBinary@ITriggerInst@Diagnostics@Microsoft@@SA-AV-$shared_ptr@UAg.c)
 *     ??$construct@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@AEAU12@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@QEAU?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@1@AEAU31@@Z @ 0x1802CFE1C (--$construct@U-$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@AEAU12@@-$_Default_alloc.c)
 * Callees:
 *     ??$_Construct_n@AEBQEAKAEBQEAK@?$vector@KV?$allocator@K@std@@@std@@AEAAX_KAEBQEAK1@Z @ 0x18018D5F4 (--$_Construct_n@AEBQEAKAEBQEAK@-$vector@KV-$allocator@K@std@@@std@@AEAAX_KAEBQEAK1@Z.c)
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

/*
 * XREFs of ?_Alloc_sentinel_and_proxy@?$list@_KV?$allocator@_K@std@@@std@@AEAAXXZ @ 0x18014ED3C
 * Callers:
 *     ??0?$list@_KV?$allocator@_K@std@@@std@@QEAA@XZ @ 0x18014ED14 (--0-$list@_KV-$allocator@_K@std@@@std@@QEAA@XZ.c)
 *     ??0?$_Hash@V?$_Uset_traits@_KV?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@_K@2@$0A@@std@@@std@@IEAA@AEBV?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@1@AEBV?$allocator@_K@1@@Z @ 0x1802128E8 (--0-$_Hash@V-$_Uset_traits@_KV-$_Uhash_compare@_KU-$hash@_K@std@@U-$equal_to@_K@2@@std@@V-$alloc.c)
 *     ??$construct@U?$pair@$$CB_KUAggregationTableEntry@Diagnostics@Microsoft@@@std@@AEA_KUAggregationTableEntry@Diagnostics@Microsoft@@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KUAggregationTableEntry@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KUAggregationTableEntry@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@QEAU?$pair@$$CB_KUAggregationTableEntry@Diagnostics@Microsoft@@@1@AEA_K$$QEAUAggregationTableEntry@Diagnostics@Microsoft@@@Z @ 0x1802CFEB0 (--$construct@U-$pair@$$CB_KUAggregationTableEntry@Diagnostics@Microsoft@@@std@@AEA_KUAggregation.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180083EF0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::list<unsigned __int64>::_Alloc_sentinel_and_proxy(_QWORD *a1)
{
  _QWORD *result; // rax

  result = std::_Allocate<16,std::_Default_allocate_traits,0>(0x18uLL);
  *result = result;
  result[1] = result;
  *a1 = result;
  return result;
}

/*
 * XREFs of ??$?0AEA_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_List_node@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@AEA_K$$QEAUAggregateDataCacheEntry@Diagnostics@Microsoft@@@Z @ 0x180155E30
 * Callers:
 *     ??$emplace@AEA_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@?$_Hash@V?$_Umap_traits@_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEA_K$$QEAUAggregateDataCacheEntry@Diagnostics@Microsoft@@@Z @ 0x180155C10 (--$emplace@AEA_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@-$_Hash@V-$_Umap_traits@_KUAggr.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateDataCacheEntry>,void *>>>::_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateDataCacheEntry>,void *>>>(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4)
{
  _QWORD *v7; // rax

  *a1 = a2;
  a1[1] = 0LL;
  v7 = (_QWORD *)std::_Allocate<16,std::_Default_allocate_traits>(48LL);
  a1[1] = v7;
  v7[2] = *a3;
  v7[3] = 0LL;
  v7[4] = 0LL;
  v7[3] = *a4;
  v7[4] = a4[1];
  *a4 = 0LL;
  a4[1] = 0LL;
  v7[5] = a4[2];
  return a1;
}

/*
 * XREFs of ??0?$_Tree_temp_node_alloc@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@@Z @ 0x1800ABA50
 * Callers:
 *     ??$?0AEAU?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@PEAX@1@AEAU?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@1@@Z @ 0x1800AB440 (--$-0AEAU-$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@@-$_Tree_temp_node@V-$allocat.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Tree_temp_node_alloc<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>,void *>>>::_Tree_temp_node_alloc<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>,void *>>>(
        _QWORD *a1,
        __int64 a2)
{
  *a1 = a2;
  a1[1] = 0LL;
  a1[1] = std::_Allocate<16,std::_Default_allocate_traits>(192LL);
  return a1;
}

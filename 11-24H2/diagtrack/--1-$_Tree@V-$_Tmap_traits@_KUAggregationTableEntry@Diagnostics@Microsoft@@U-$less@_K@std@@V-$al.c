/*
 * XREFs of ??1?$_Tree@V?$_Tmap_traits@_KUAggregationTableEntry@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUAggregationTableEntry@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA@XZ @ 0x1802D04E4
 * Callers:
 *     ??1?$map@_KUAggregationTableEntry@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUAggregationTableEntry@Diagnostics@Microsoft@@@std@@@5@@std@@QEAA@XZ @ 0x1802D05C8 (--1-$map@_KUAggregationTableEntry@Diagnostics@Microsoft@@U-$less@_K@std@@V-$allocator@U-$pair@$$.c)
 *     ??1TriggerAggregator@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802D06B8 (--1TriggerAggregator@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KUAggregationTableEntry@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KUAggregationTableEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KUAggregationTableEntry@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CB_KUAggregationTableEntry@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x1802CF900 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CB_KUAggregationTableEntry@Diagnostics@Micro.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::AggregationTableEntry,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregationTableEntry>>,0>>::~_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::AggregationTableEntry,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregationTableEntry>>,0>>(
        char **a1)
{
  std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregationTableEntry>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregationTableEntry>,void *>>>(
    (__int64)a1,
    (__int64)a1,
    *((_QWORD *)*a1 + 1));
  std::_Deallocate<16,0>(*a1, (const struct std::nothrow_t *)0x48);
}

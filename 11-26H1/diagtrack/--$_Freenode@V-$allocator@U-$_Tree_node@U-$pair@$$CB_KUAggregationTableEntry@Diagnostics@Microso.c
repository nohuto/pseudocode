/*
 * XREFs of ??$_Freenode@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KUAggregationTableEntry@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CB_KUAggregationTableEntry@Diagnostics@Microsoft@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KUAggregationTableEntry@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x180133320
 * Callers:
 *     ?FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18019A810 (-FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KUAggregationTableEntry@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KUAggregationTableEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KUAggregationTableEntry@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CB_KUAggregationTableEntry@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x1802F1F88 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CB_KUAggregationTableEntry@Diagnostics@Micro.c)
 * Callees:
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@_KPEAX@std@@@std@@@?$_List_node@_KPEAX@std@@SAXAEAV?$allocator@U?$_List_node@_KPEAX@std@@@1@PEAU01@@Z @ 0x180133628 (--$_Free_non_head@V-$allocator@U-$_List_node@_KPEAX@std@@@std@@@-$_List_node@_KPEAX@std@@SAXAEAV.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::_Tree_node<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregationTableEntry>,void *>::_Freenode<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregationTableEntry>,void *>>>(
        __int64 a1,
        __int64 a2)
{
  std::_List_node<unsigned __int64,void *>::_Free_non_head<std::allocator<std::_List_node<unsigned __int64,void *>>>(
    a1,
    *(_QWORD *)(a2 + 56));
  std::_Deallocate<16>(*(_QWORD *)(a2 + 56), 24LL);
  return std::_Deallocate<16>(a2, 72LL);
}

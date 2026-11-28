/*
 * XREFs of ??1?$_Alloc_construct_ptr@V?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180199454
 * Callers:
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180199684 (--1-$_List_node_emplace_op2@V-$allocator@U-$_List_node@U-$pair@$$CBU_GUID@@UThrottleProducerInfo.c)
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1802B3AE4 (--1-$_Tree_temp_node@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$ch_ea_1802B3AE4.c)
 *     ??1?$_Tree_temp_node_alloc@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1802B3B14 (--1-$_Tree_temp_node_alloc@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@__ea_1802B3B14.c)
 *     _Microsoft::Diagnostics::EventRateMonitor::AddTrigger_::_1_::dtor$2 @ 0x180358C7C (_Microsoft--Diagnostics--EventRateMonitor--AddTrigger_--_1_--dtor$2.c)
 *     _std::_Hash_std::_Umap_traits__GUID_Microsoft::Diagnostics::ThrottleProducerInfo_std::_Uhash_compare__GUID_std::hash__GUID__std::equal_to__GUID____std::allocator_std::pair__GUID_const__Microsoft::Diagnostics::ThrottleProducerInfo____0___::_Try_emplace__GUID_const_&__::_1_::dtor$1 @ 0x18035D626 (_std--_Hash_std--_Umap_traits__GUID_Microsoft--Diagnostics--ThrottleProducerInfo_st_ea_18035D626.c)
 *     _std::_Tree_std::_Tmap_traits_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____Microsoft::Diagnostics::MiniSlot::MiniSlotTrace_std::less_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______std::allocator_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____const__Microsoft::Diagnostics::MiniSlot::MiniSlotTrace____0___::_Emplace_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____&_Microsoft::Diagnostics::MiniSlot::MiniSlotTrace__::_1_::dtor$2 @ 0x18037349A (_std--_Tree_std--_Tmap_traits_std--basic_string_wchar_t_std--char_traits_wchar_t__s_ea_18037349A.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Alloc_construct_ptr<std::allocator<std::_List_node<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_List_node<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>,void *>>>(
        __int64 a1)
{
  char *v1; // rcx

  v1 = *(char **)(a1 + 8);
  if ( v1 )
    std::_Deallocate<16,0>(v1, (const struct std::nothrow_t *)0x78);
}

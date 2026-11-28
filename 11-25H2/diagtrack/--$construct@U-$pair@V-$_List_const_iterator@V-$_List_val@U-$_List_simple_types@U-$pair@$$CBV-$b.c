/*
 * XREFs of ??$construct@U?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@AEAV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@K@?$_Default_allocator_traits@V?$allocator@U?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@@std@@@std@@SAXAEAV?$allocator@U?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@@1@QEAU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@1@AEAV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@$$QEAK@Z @ 0x180211B48
 * Callers:
 *     ?ReceiveSetting@EventBlockCache@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x18007AE50 (-ReceiveSetting@EventBlockCache@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$char_trai.c)
 *     ??$_Emplace_reallocate@AEA_KAEAJ@?$vector@U?$pair@_KJ@std@@V?$allocator@U?$pair@_KJ@std@@@2@@std@@AEAAPEAU?$pair@_KJ@1@QEAU21@AEA_KAEAJ@Z @ 0x18023022C (--$_Emplace_reallocate@AEA_KAEAJ@-$vector@U-$pair@_KJ@std@@V-$allocator@U-$pair@_KJ@std@@@2@@std.c)
 *     ??$_Emplace@AEB_JH@?$_Tree@V?$_Tmap_traits@_JKU?$less@_J@std@@V?$allocator@U?$pair@$$CB_JK@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CB_JK@std@@PEAX@std@@_N@1@AEB_J$$QEAH@Z @ 0x180258CD8 (--$_Emplace@AEB_JH@-$_Tree@V-$_Tmap_traits@_JKU-$less@_J@std@@V-$allocator@U-$pair@$$CB_JK@std@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>>>,unsigned long>>>::construct<std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>>>,unsigned long>,std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>>> &,unsigned long>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        unsigned int *a4)
{
  __int64 result; // rax

  *(_QWORD *)a2 = *a3;
  result = *a4;
  *(_DWORD *)(a2 + 8) = result;
  return result;
}

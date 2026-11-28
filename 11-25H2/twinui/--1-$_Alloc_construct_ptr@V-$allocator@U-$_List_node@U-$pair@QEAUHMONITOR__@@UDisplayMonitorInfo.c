/*
 * XREFs of ??1?$_Alloc_construct_ptr@V?$allocator@U?$_List_node@U?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1802CE94C
 * Callers:
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1802CE970 (--1-$_List_node_emplace_op2@V-$allocator@U-$_List_node@U-$pair@QEAUHMONITOR__@@UDisplayMonitorIn.c)
 *     _std::_List_node_emplace_op2_std::allocator_std::_List_node_std::pair_HMONITOR_____const_winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct__void_______::_List_node_emplace_op2_std::allocator_std::_List_node_std::pair_HMONITOR_____const_winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct__void________std::pair_HMONITOR_____const_winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct____::_1_::dtor$0 @ 0x1803BF952 (_std--_List_node_emplace_op2_std--allocator_std--_List_node_std--pair_HMONITOR_____const_winrt--.c)
 *     _std::_Hash_std::_Umap_traits_HMONITOR_____winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct_std::_Uhash_compare_HMONITOR_____std::hash_HMONITOR______std::equal_to_HMONITOR________std::allocator_std::pair_HMONITOR_____const_winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct____0___::emplace_std::pair_HMONITOR_____const_winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct__const_&__::_1_::dtor$1 @ 0x1803BF9A2 (_std--_Hash_std--_Umap_traits_HMONITOR_____winrt--WindowsUdk--UI--Shell--DisplayMon_ea_1803BF9A2.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DA6D8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Alloc_construct_ptr<std::allocator<std::_List_node<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_List_node<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>,void *>>>(
        __int64 a1)
{
  void *v1; // rcx

  v1 = *(void **)(a1 + 8);
  if ( v1 )
    std::_Deallocate<16,0>(v1, (struct std::nothrow_t *)0x88);
}

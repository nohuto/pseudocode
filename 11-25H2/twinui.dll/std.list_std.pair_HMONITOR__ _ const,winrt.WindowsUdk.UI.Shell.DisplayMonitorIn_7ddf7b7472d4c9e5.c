/*
 * XREFs of ??1?$list@U?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@V?$allocator@U?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@@2@@std@@QEAA@XZ
 * Callers:
 *     _std::_Hash_std::_Umap_traits_HMONITOR_____winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct_std::_Uhash_compare_HMONITOR_____std::hash_HMONITOR______std::equal_to_HMONITOR________std::allocator_std::pair_HMONITOR_____const_winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct____0___::_Hash_std::_Umap_traits_HMONITOR_____winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct_std::_Uhash_compare_HMONITOR_____std::hash_HMONITOR______std::equal_to_HMONITOR________std::allocator_std::pair_HMONITOR_____const_winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct____0____::_1_::dtor$0
 *     _std::_Hash_std::_Umap_traits_HMONITOR_____winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct_std::_Uhash_compare_HMONITOR_____std::hash_HMONITOR______std::equal_to_HMONITOR________std::allocator_std::pair_HMONITOR_____const_winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct____0___::_Hash_std::_Umap_traits_HMONITOR_____winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct_std::_Uhash_compare_HMONITOR_____std::hash_HMONITOR______std::equal_to_HMONITOR________std::allocator_std::pair_HMONITOR_____const_winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct____0____std::allocator_std::_List_node_std::pair_HMONITOR_____const_winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct__void________::_1_::dtor$0
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@U?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@PEAX@std@@@1@PEAU01@@Z
 */

void __fastcall std::list<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>::~list<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>(
        __int64 *a1)
{
  std::_List_node<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>,void *>::_Free_non_head<std::allocator<std::_List_node<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>,void *>>>(
    (__int64)a1,
    *a1);
  std::_Deallocate<16,0>((void *)*a1, (struct std::nothrow_t *)0x88);
}

/*
 * XREFs of ??$_Erase_head@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@PEAX@std@@@1@@Z @ 0x180189F7C
 * Callers:
 *     ??1?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_KU?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@2@@std@@QEAA@XZ @ 0x180191428 (--1-$map@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@_KU-$less@X@2@V-$alloc.c)
 *     ??1SettingsManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x180205A00 (--1SettingsManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1EtwEventProcessingStats@UsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802F7840 (--1EtwEventProcessingStats@UsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1UsageAnalyzer@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802F7864 (--1UsageAnalyzer@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@PEAX@1@@Z @ 0x1801498C0 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_tra_ea_1801498C0.c)
 */

void __fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,unsigned __int64>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,unsigned __int64>,void *>>>(
        char **a1,
        __int64 a2)
{
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,unsigned __int64>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,unsigned __int64>,void *>>>(
    (__int64)a1,
    a2,
    *((char **)*a1 + 1));
  std::_Deallocate<16,0>(*a1, (const struct std::nothrow_t *)0x48);
}

/*
 * XREFs of ??1?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UTerminationCorrelation@UwpAppStateManager@@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UTerminationCorrelation@UwpAppStateManager@@@std@@@2@$0A@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??1UwpAppStateManager@@UEAA@XZ
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UTerminationCorrelation@UwpAppStateManager@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UTerminationCorrelation@UwpAppStateManager@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UTerminationCorrelation@UwpAppStateManager@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UTerminationCorrelation@UwpAppStateManager@@@std@@PEAX@1@@Z
 */

void __fastcall std::_Tree<std::_Tmap_traits<std::wstring,UwpAppStateManager::TerminationCorrelation,std::less<void>,std::allocator<std::pair<std::wstring const,UwpAppStateManager::TerminationCorrelation>>,0>>::~_Tree<std::_Tmap_traits<std::wstring,UwpAppStateManager::TerminationCorrelation,std::less<void>,std::allocator<std::pair<std::wstring const,UwpAppStateManager::TerminationCorrelation>>,0>>(
        void **a1)
{
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,UwpAppStateManager::TerminationCorrelation>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,UwpAppStateManager::TerminationCorrelation>,void *>>>(
    (__int64)a1,
    (__int64)a1,
    *((void ***)*a1 + 1));
  std::_Deallocate<16,0>(*a1, (const struct std::nothrow_t *)0x58);
}

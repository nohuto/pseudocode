/*
 * XREFs of ??1?$_Tree@V?$_Tmap_traits@JU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@U?$less@J@2@V?$allocator@U?$pair@$$CBJU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x180301748
 * Callers:
 *     ??1?$map@JU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@U?$less@J@2@V?$allocator@U?$pair@$$CBJU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@std@@@2@@std@@QEAA@XZ @ 0x1803018A0 (--1-$map@JU-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@J@std@@U-$les.c)
 *     ??1EventTranscriptManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18030197C (--1EventTranscriptManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CacheCategoryIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18030238C (-CacheCategoryIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBJU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBJU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBJU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBJU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@std@@PEAX@1@@Z @ 0x18017EFEC (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBJU-$pair@V-$basic_string@_WU-$char_traits@.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<long,std::pair<std::wstring,long>,std::less<long>,std::allocator<std::pair<long const,std::pair<std::wstring,long>>>,0>>::~_Tree<std::_Tmap_traits<long,std::pair<std::wstring,long>,std::less<long>,std::allocator<std::pair<long const,std::pair<std::wstring,long>>>,0>>(
        char **a1)
{
  std::_Tree_val<std::_Tree_simple_types<std::pair<long const,std::pair<std::wstring,long>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<long const,std::pair<std::wstring,long>>,void *>>>(
    (__int64)a1,
    (__int64)a1,
    *((char **)*a1 + 1));
  std::_Deallocate<16,0>(*a1, (const struct std::nothrow_t *)0x50);
}

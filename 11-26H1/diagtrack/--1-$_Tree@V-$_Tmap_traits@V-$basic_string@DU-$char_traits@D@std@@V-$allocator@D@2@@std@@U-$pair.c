/*
 * XREFs of ??1?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x1801804B0
 * Callers:
 *     ??1AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18018044C (--1AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@2@@std@@@2@@std@@QEAA@XZ @ 0x1801804A4 (--1-$map@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@U-$pair@_KVUserIdentityTy.c)
 * Callees:
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@2@@std@@PEAX@1@@Z @ 0x180118FC0 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@DU-$char_trai_ea_180118FC0.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<std::string,std::pair<unsigned __int64,Microsoft::Diagnostics::UserIdentityType>,std::less<void>,std::allocator<std::pair<std::string const,std::pair<unsigned __int64,Microsoft::Diagnostics::UserIdentityType>>>,0>>::~_Tree<std::_Tmap_traits<std::string,std::pair<unsigned __int64,Microsoft::Diagnostics::UserIdentityType>,std::less<void>,std::allocator<std::pair<std::string const,std::pair<unsigned __int64,Microsoft::Diagnostics::UserIdentityType>>>,0>>(
        _QWORD *a1)
{
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,std::pair<unsigned __int64,Microsoft::Diagnostics::UserIdentityType>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::string const,std::pair<unsigned __int64,Microsoft::Diagnostics::UserIdentityType>>,void *>>>(
    (__int64)a1,
    (__int64)a1,
    *(__int64 **)(*a1 + 8LL));
  return std::_Deallocate<16>(*a1, 80LL);
}

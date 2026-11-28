/*
 * XREFs of ??1?$pair@$$CBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@@std@@QEAA@XZ @ 0x1800DB720
 * Callers:
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@@std@@PEAX@1@@Z @ 0x18012CF1C (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$shared_ptr@VHttpSession@Diagnostics@Mic.c)
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1801996F4 (--1-$_Tree_temp_node@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$shared_ptr@VHttpSession@Diagnosti.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXXZ @ 0x1800D7388 (-_Tidy@-$vector@V-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$sha.c)
 */

void __fastcall std::pair<std::shared_ptr<Microsoft::Diagnostics::HttpSession> const,std::vector<std::shared_ptr<Microsoft::Diagnostics::HttpConnection>>>::~pair<std::shared_ptr<Microsoft::Diagnostics::HttpSession> const,std::vector<std::shared_ptr<Microsoft::Diagnostics::HttpConnection>>>(
        __int64 a1)
{
  std::_Ref_count_base *v2; // rcx

  std::vector<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>>::_Tidy((char **)(a1 + 16));
  v2 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
}

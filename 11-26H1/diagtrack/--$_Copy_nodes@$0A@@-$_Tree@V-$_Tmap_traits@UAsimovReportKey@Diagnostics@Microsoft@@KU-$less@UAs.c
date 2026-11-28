/*
 * XREFs of ??$_Copy_nodes@$0A@@?$_Tree@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@KU?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@5@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@PEAX@1@PEAU21@0@Z @ 0x1801DF148
 * Callers:
 *     ??4?$_Tree@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@KU?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@5@$0A@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1801DF094 (--4-$_Tree@V-$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@KU-$less@UAsimovReportKey@Dia.c)
 *     ??$_Copy_nodes@$0A@@?$_Tree@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@KU?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@5@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@PEAX@1@PEAU21@0@Z @ 0x1801DF148 (--$_Copy_nodes@$0A@@-$_Tree@V-$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@KU-$less@UAs.c)
 * Callees:
 *     ??$_Get_size_of_n@$0FA@@std@@YA_K_K@Z @ 0x180023418 (--$_Get_size_of_n@$0FA@@std@@YA_K_K@Z.c)
 *     ??0AsimovReportKey@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x18010B180 (--0AsimovReportKey@Diagnostics@Microsoft@@QEAA@AEBU012@@Z.c)
 *     ??1?$_Alloc_construct_ptr@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1801CD7D4 (--1-$_Alloc_construct_ptr@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@DU-$char_traits.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Copy_nodes@$0A@@?$_Tree@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@KU?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@5@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@PEAX@1@PEAU21@0@Z @ 0x1801DF148 (--$_Copy_nodes@$0A@@-$_Tree@V-$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@KU-$less@UAs.c)
 *     ??1?$_Erase_tree_and_orphan_guard@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA@XZ @ 0x18031846C (--1-$_Erase_tree_and_orphan_guard@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_s_ea_18031846C.c)
 */

// Hidden C++ exception states: #wind=2
_DWORD *__fastcall std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,unsigned long,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>>,0>>::_Copy_nodes<0>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  _DWORD *v6; // rbp
  unsigned __int64 size_of; // rax
  _DWORD *v8; // rsi
  _QWORD *v10; // [rsp+20h] [rbp-38h] BYREF
  _DWORD *v11; // [rsp+28h] [rbp-30h]
  _DWORD *v12; // [rsp+30h] [rbp-28h]

  v6 = (_DWORD *)*a1;
  if ( !*(_BYTE *)(a2 + 25) )
  {
    v10 = a1;
    size_of = std::_Get_size_of_n<80>(1uLL);
    v8 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
    v11 = v8;
    Microsoft::Diagnostics::AsimovReportKey::AsimovReportKey(
      (Microsoft::Diagnostics::AsimovReportKey *)(v8 + 8),
      (const struct Microsoft::Diagnostics::AsimovReportKey *)(a2 + 32));
    v8[18] = *(_DWORD *)(a2 + 72);
    *(_QWORD *)v8 = v6;
    *((_QWORD *)v8 + 1) = v6;
    *((_QWORD *)v8 + 2) = v6;
    *((_WORD *)v8 + 12) = 0;
    v11 = 0LL;
    std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<std::string const,Microsoft::Diagnostics::UsageAnalyzer::PerProviderInfo>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<std::string const,Microsoft::Diagnostics::UsageAnalyzer::PerProviderInfo>,void *>>>((__int64)&v10);
    v6 = v8;
    *((_QWORD *)v8 + 1) = a3;
    *((_BYTE *)v8 + 24) = *(_BYTE *)(a2 + 24);
    v10 = a1;
    v11 = a1;
    v12 = v8;
    *(_QWORD *)v8 = std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,unsigned long,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>>,0>>::_Copy_nodes<0>(
                      a1,
                      *(_QWORD *)a2,
                      v8);
    *((_QWORD *)v8 + 2) = std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,unsigned long,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>>,0>>::_Copy_nodes<0>(
                            a1,
                            *(_QWORD *)(a2 + 16),
                            v8);
    v10 = 0LL;
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,Microsoft::Diagnostics::UsageAnalyzer::PerProviderInfo>>>::_Erase_tree_and_orphan_guard<std::allocator<std::_Tree_node<std::pair<std::string const,Microsoft::Diagnostics::UsageAnalyzer::PerProviderInfo>,void *>>>::~_Erase_tree_and_orphan_guard<std::allocator<std::_Tree_node<std::pair<std::string const,Microsoft::Diagnostics::UsageAnalyzer::PerProviderInfo>,void *>>>(&v10);
  }
  return v6;
}

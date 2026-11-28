/*
 * XREFs of ??$_Try_emplace@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$$V@?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@UsageAnalyzer@Diagnostics@Microsoft@@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x1803180BC
 * Callers:
 *     ?AggregatePerProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@CAXAEAUAggregatedAsimovData@123@AEBU?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@Z @ 0x180318ACC (-AggregatePerProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@CAXAEAUAggregatedAsimovData@123@.c)
 * Callees:
 *     ??$_Get_size_of_n@$0FA@@std@@YA_K_K@Z @ 0x180023418 (--$_Get_size_of_n@$0FA@@std@@YA_K_K@Z.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@PEAX@std@@@2@QEAU32@@Z @ 0x180025788 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x1800A9048 (-_Throw_tree_length_error@std@@YAXXZ.c)
 *     ??$?MDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@0@Z @ 0x180109E70 (--$-MDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA_NAEBV-$basic_string@DU-$char_traits@D@std@.c)
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18016DCD0 (--1-$_Tree_temp_node@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@DU-$char_traits@D@st.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$?0V?$tuple@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@V?$tuple@$$V@1@$0A@$$Z$S@?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@UsageAnalyzer@Diagnostics@Microsoft@@@std@@AEAA@AEAV?$tuple@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@1@AEAV?$tuple@$$V@1@U?$integer_sequence@_K$0A@@1@U?$integer_sequence@_K$S@1@@Z @ 0x1803171D8 (--$-0V-$tuple@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@std_ea_1803171D8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::map<std::string,Microsoft::Diagnostics::UsageAnalyzer::PerProviderInfo>::_Try_emplace<std::string const &,>(
        unsigned __int64 *a1,
        __int64 a2,
        _QWORD *a3)
{
  unsigned __int64 v6; // r15
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rsi
  char v9; // cl
  unsigned __int64 *v10; // rax
  unsigned __int64 size_of; // rax
  _QWORD *v12; // rbx
  __int128 v14; // [rsp+30h] [rbp-30h] BYREF
  __int128 v15; // [rsp+40h] [rbp-20h]
  _QWORD *v16; // [rsp+90h] [rbp+30h] BYREF

  v6 = *a1;
  v7 = *(_QWORD *)(*a1 + 8);
  v15 = v7;
  v8 = v6;
  while ( !*(_BYTE *)(v7 + 25) )
  {
    *(_QWORD *)&v15 = v7;
    v9 = std::operator<<char>((_QWORD *)(v7 + 32), a3);
    if ( v9 )
    {
      DWORD2(v15) = 0;
    }
    else
    {
      DWORD2(v15) = 1;
      v8 = v7;
    }
    v10 = (unsigned __int64 *)(v7 + 16);
    if ( !v9 )
      v10 = (unsigned __int64 *)v7;
    v7 = *v10;
  }
  if ( *(_BYTE *)(v8 + 25) || (unsigned __int8)std::operator<<char>(a3, (_QWORD *)(v8 + 32)) )
  {
    if ( a1[1] == 0x333333333333333LL )
      std::_Throw_tree_length_error();
    *(_QWORD *)&v14 = a1;
    size_of = std::_Get_size_of_n<80>(1uLL);
    v12 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
    v16 = a3;
    ____0V__tuple_AEBV__basic_string_DU__char_traits_D_std__V__allocator_D_2__std___std__V__tuple___V_1__0A___Z_S___pair___CBV__basic_string_DU__char_traits_D_std__V__allocator_D_2__std__UPerProviderInfo_UsageAnalyzer_Diagnostics_Microsoft___std__AEAA_AEAV__tuple_AEBV__basic_string_DU__char_traits_D_std__V__allocator_D_2__std___1_AEAV__tuple___V_1_U__integer_sequence__K_0A__1_U__integer_sequence__K_S_1__Z(
      (__int64)(v12 + 4),
      &v16);
    *v12 = v6;
    v12[1] = v6;
    v12[2] = v6;
    *((_WORD *)v12 + 12) = 0;
    *((_QWORD *)&v14 + 1) = 0LL;
    std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<std::string const,Microsoft::Diagnostics::UsageAnalyzer::PerProviderInfo>,void *>>>::~_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<std::string const,Microsoft::Diagnostics::UsageAnalyzer::PerProviderInfo>,void *>>>((__int64)&v14);
    v14 = v15;
    *(_QWORD *)a2 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::array<std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,4>,3>>>>::_Insert_node(
                      a1,
                      (__int64)&v14,
                      (__int64)v12);
    *(_BYTE *)(a2 + 8) = 1;
  }
  else
  {
    *(_QWORD *)a2 = v8;
    *(_BYTE *)(a2 + 8) = 0;
  }
  return a2;
}

/*
 * XREFs of ??$_Emplace@AEB_KW4_enumerated@SqlParseState@EnumDetails@Diagnostics@Microsoft@@@?$_Tree@V?$_Tmap_traits@_KVSqlParseState@EnumDetails@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KVSqlParseState@EnumDetails@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CB_KVSqlParseState@EnumDetails@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEB_K$$QEAW4_enumerated@SqlParseState@EnumDetails@Diagnostics@Microsoft@@@Z @ 0x180284618
 * Callers:
 *     ??$emplace@AEB_KW4_enumerated@SqlParseState@EnumDetails@Diagnostics@Microsoft@@@?$_Tree@V?$_Tmap_traits@_KVSqlParseState@EnumDetails@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KVSqlParseState@EnumDetails@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KVSqlParseState@EnumDetails@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEB_K$$QEAW4_enumerated@SqlParseState@EnumDetails@Diagnostics@Microsoft@@@Z @ 0x18028473C (--$emplace@AEB_KW4_enumerated@SqlParseState@EnumDetails@Diagnostics@Microsoft@@@-$_Tree@V-$_Tmap.c)
 * Callees:
 *     ??$_Find_lower_bound@_K@?$_Tree@V?$_Tmap_traits@_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@1@AEB_K@Z @ 0x1800159B4 (--$_Find_lower_bound@_K@-$_Tree@V-$_Tmap_traits@_KV-$shared_ptr@VAgentTransport@Diagnostics@Micr.c)
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x1800811B4 (-_Throw_tree_length_error@std@@YAXXZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180083EF0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@PEAX@std@@@2@QEAU32@@Z @ 0x1800D5520 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@_WU-$ch_ea_1800D5520.c)
 *     ??1?$_Alloc_construct_ptr@V?$allocator@U?$_Tree_node@U_GUID@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1800ECA0C (--1-$_Alloc_construct_ptr@V-$allocator@U-$_Tree_node@U_GUID@@PEAX@std@@@std@@@std@@QEAA@XZ.c)
 *     ??$_Get_size_of_n@$0DA@@std@@YA_K_K@Z @ 0x1801234B4 (--$_Get_size_of_n@$0DA@@std@@YA_K_K@Z.c)
 *     ??$construct@U?$pair@$$CB_KVSqlParseState@EnumDetails@Diagnostics@Microsoft@@@std@@AEB_KW4_enumerated@SqlParseState@EnumDetails@Diagnostics@Microsoft@@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KVSqlParseState@EnumDetails@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KVSqlParseState@EnumDetails@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@QEAU?$pair@$$CB_KVSqlParseState@EnumDetails@Diagnostics@Microsoft@@@1@AEB_K$$QEAW4_enumerated@SqlParseState@EnumDetails@Diagnostics@Microsoft@@@Z @ 0x180284728 (--$construct@U-$pair@$$CB_KVSqlParseState@EnumDetails@Diagnostics@Microsoft@@@std@@AEB_KW4_enume.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::EnumDetails::SqlParseState,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::EnumDetails::SqlParseState>>,0>>::_Emplace<unsigned __int64 const &,enum Microsoft::Diagnostics::EnumDetails::SqlParseState::_enumerated>(
        __int64 *a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4)
{
  _QWORD *lower; // rax
  _QWORD *v9; // r8
  __int128 v10; // xmm6
  __int64 v11; // rdi
  size_t size_of; // rax
  _QWORD *v13; // rbx
  __int64 v14; // rcx
  __int128 v16; // [rsp+20h] [rbp-48h] BYREF
  __int64 v17; // [rsp+30h] [rbp-38h]

  lower = std::_Tree<std::_Tmap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>>>,0>>::_Find_lower_bound<unsigned __int64>(
            a1,
            &v16,
            a3);
  v10 = *(_OWORD *)lower;
  v17 = lower[2];
  if ( *(_BYTE *)(v17 + 25) || *v9 < *(_QWORD *)(v17 + 32) )
  {
    if ( a1[1] == 0x555555555555555LL )
      std::_Throw_tree_length_error();
    v11 = *a1;
    v16 = (unsigned __int64)a1;
    size_of = std::_Get_size_of_n<48>(1uLL);
    v13 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    std::_Default_allocator_traits<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,Microsoft::Diagnostics::EnumDetails::SqlParseState>,void *>>>::construct<std::pair<unsigned __int64 const,Microsoft::Diagnostics::EnumDetails::SqlParseState>,unsigned __int64 const &,enum Microsoft::Diagnostics::EnumDetails::SqlParseState::_enumerated>(
      v14,
      v13 + 4,
      a3,
      a4);
    *v13 = v11;
    v13[1] = v11;
    v13[2] = v11;
    *((_WORD *)v13 + 12) = 0;
    *((_QWORD *)&v16 + 1) = 0LL;
    std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<_GUID,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<_GUID,void *>>>((__int64)&v16);
    v16 = v10;
    *(_QWORD *)a2 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::array<std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,4>,3>>>>::_Insert_node(
                      a1,
                      (__int64)&v16,
                      (__int64)v13);
    *(_BYTE *)(a2 + 8) = 1;
  }
  else
  {
    *(_QWORD *)a2 = v17;
    *(_BYTE *)(a2 + 8) = 0;
  }
  return a2;
}

/*
 * XREFs of ??$_Emplace_hint@AEBU?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@U?$less@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@PEAX@1@QEAU21@AEBU?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@1@@Z @ 0x1801C6858
 * Callers:
 *     ??0?$map@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@U?$less@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@@2@@std@@QEAA@V?$initializer_list@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@@1@@Z @ 0x180195D40 (--0-$map@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@U_GUID@@U-$less@V-$basic_string_vie.c)
 * Callees:
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x1800811B4 (-_Throw_tree_length_error@std@@YAXXZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180083EF0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@PEAX@std@@@2@QEAU32@@Z @ 0x1800D5500 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@_WU-$ch_ea_1800D5500.c)
 *     ??1?$_Alloc_construct_ptr@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180120FBC (--1-$_Alloc_construct_ptr@V-$allocator@U-$_Tree_node@U-$pair@$$CBU_GUID@@UProviderInfo@CLookupCo.c)
 *     ??$_Find_hint@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@U?$less@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_hint_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@PEAX@std@@@1@QEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@PEAX@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1801C6B94 (--$_Find_hint@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$_Tree@V-$_Tmap_traits@V-$ba.c)
 *     ??$construct@U?$pair@U_GUID@@U1@@std@@U12@@?$_Default_allocator_traits@V?$allocator@U?$pair@U_GUID@@U1@@std@@@std@@@std@@SAXAEAV?$allocator@U?$pair@U_GUID@@U1@@std@@@1@QEAU?$pair@U_GUID@@U1@@1@$$QEAU31@@Z @ 0x1801C6E20 (--$construct@U-$pair@U_GUID@@U1@@std@@U12@@-$_Default_allocator_traits@V-$allocator@U-$pair@U_GU.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Tree<std::_Tmap_traits<std::wstring_view,_GUID,std::less<std::wstring_view>,std::allocator<std::pair<std::wstring_view const,_GUID>>,0>>::_Emplace_hint<std::pair<std::wstring_view const,_GUID> const &>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rax
  __int128 v5; // xmm6
  __int64 v7; // rbx
  _QWORD *v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // rax
  __int128 v11; // [rsp+20h] [rbp-38h] BYREF
  __int64 v12; // [rsp+30h] [rbp-28h]

  v4 = std::_Tree<std::_Tmap_traits<std::wstring_view,_GUID,std::less<std::wstring_view>,std::allocator<std::pair<std::wstring_view const,_GUID>>,0>>::_Find_hint<std::wstring_view>(
         a1,
         &v11,
         a2,
         a3);
  v5 = *(_OWORD *)v4;
  v12 = *(_QWORD *)(v4 + 16);
  if ( (_BYTE)v12 )
    return v5;
  if ( qword_180476670 == 0x3FFFFFFFFFFFFFFLL )
    std::_Throw_tree_length_error();
  v7 = Microsoft::Diagnostics::AsimovSyntheticEvent::m_namespaceToProviderGuidMap;
  *(_QWORD *)&v11 = &Microsoft::Diagnostics::AsimovSyntheticEvent::m_namespaceToProviderGuidMap;
  *((_QWORD *)&v11 + 1) = 0LL;
  v8 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x40uLL);
  v10 = std::_Default_allocator_traits<std::allocator<std::pair<_GUID,_GUID>>>::construct<std::pair<_GUID,_GUID>,std::pair<_GUID,_GUID>>(
          v9,
          v8 + 4,
          a3);
  *(_QWORD *)v10 = v7;
  *(_QWORD *)(v10 + 8) = v7;
  *(_QWORD *)(v10 + 16) = v7;
  *(_WORD *)(v10 + 24) = 0;
  *((_QWORD *)&v11 + 1) = 0LL;
  std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo>,void *>>>((__int64)&v11);
  v11 = v5;
  return std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::array<std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,4>,3>>>>::_Insert_node(
           &Microsoft::Diagnostics::AsimovSyntheticEvent::m_namespaceToProviderGuidMap,
           (__int64)&v11,
           (__int64)v8);
}

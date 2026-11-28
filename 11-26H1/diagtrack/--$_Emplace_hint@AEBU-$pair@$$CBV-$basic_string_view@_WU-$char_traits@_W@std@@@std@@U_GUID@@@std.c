/*
 * XREFs of ??$_Emplace_hint@AEBU?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@U?$less@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@PEAX@1@QEAU21@AEBU?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@1@@Z @ 0x180229B34
 * Callers:
 *     ??0?$map@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@U?$less@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@@2@@std@@QEAA@V?$initializer_list@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@@1@@Z @ 0x1801E67C8 (--0-$map@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@U_GUID@@U-$less@V-$basic_string_vie.c)
 * Callees:
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@PEAX@std@@@2@QEAU32@@Z @ 0x180025788 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x1800A9048 (-_Throw_tree_length_error@std@@YAXXZ.c)
 *     ??1?$_Alloc_construct_ptr@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180167988 (--1-$_Alloc_construct_ptr@V-$allocator@U-$_Tree_node@U-$pair@$$CBU_GUID@@UProviderInfo@CLookupCo.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Find_hint@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@U?$less@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_hint_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@PEAX@std@@@1@QEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@PEAX@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180229EC0 (--$_Find_hint@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$_Tree@V-$_Tmap_ea_180229EC0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Tree<std::_Tmap_traits<std::wstring_view,_GUID,std::less<std::wstring_view>,std::allocator<std::pair<std::wstring_view const,_GUID>>,0>>::_Emplace_hint<std::pair<std::wstring_view const,_GUID> const &>(
        __int64 a1,
        __int64 a2,
        _OWORD *a3)
{
  __int64 v4; // rax
  __int128 v5; // xmm6
  __int64 v7; // rbx
  _OWORD *v8; // rdi
  __int128 v9; // [rsp+20h] [rbp-38h] BYREF
  __int64 v10; // [rsp+30h] [rbp-28h]

  v4 = std::_Tree<std::_Tmap_traits<std::wstring_view,_GUID,std::less<std::wstring_view>,std::allocator<std::pair<std::wstring_view const,_GUID>>,0>>::_Find_hint<std::wstring_view>(
         a1,
         &v9,
         a2,
         a3);
  v5 = *(_OWORD *)v4;
  v10 = *(_QWORD *)(v4 + 16);
  if ( (_BYTE)v10 )
    return v5;
  if ( qword_18048BAF0 == 0x3FFFFFFFFFFFFFFLL )
    std::_Throw_tree_length_error();
  v7 = Microsoft::Diagnostics::AsimovSyntheticEvent::m_namespaceToProviderGuidMap;
  *(_QWORD *)&v9 = &Microsoft::Diagnostics::AsimovSyntheticEvent::m_namespaceToProviderGuidMap;
  *((_QWORD *)&v9 + 1) = 0LL;
  v8 = std::_Allocate<16,std::_Default_allocate_traits>(0x40uLL);
  v8[2] = *a3;
  v8[3] = a3[1];
  *(_QWORD *)v8 = v7;
  *((_QWORD *)v8 + 1) = v7;
  *((_QWORD *)v8 + 2) = v7;
  *((_WORD *)v8 + 12) = 0;
  *((_QWORD *)&v9 + 1) = 0LL;
  std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo>,void *>>>((__int64)&v9);
  v9 = v5;
  return std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::array<std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,4>,3>>>>::_Insert_node(
           &Microsoft::Diagnostics::AsimovSyntheticEvent::m_namespaceToProviderGuidMap,
           (__int64)&v9,
           (__int64)v8);
}

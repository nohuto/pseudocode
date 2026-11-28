/*
 * XREFs of ?GetProviderId@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBAAEBU_GUID@@XZ @ 0x1800FF9F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Find_lower_bound@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@U?$less@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@PEAX@std@@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800FFAA0 (--$_Find_lower_bound@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$_Tree@V_ea_1800FFAA0.c)
 *     ??$_Lower_bound_duplicate@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@2@U?$less@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEBA_NQEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@2@@std@@PEAX@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800FFB58 (--$_Lower_bound_duplicate@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$_T_ea_1800FFB58.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

const struct _GUID *__fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::GetProviderId(
        Microsoft::Diagnostics::AsimovSyntheticEvent *this)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // r10
  char v6; // al
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r10
  char v12; // al
  __int64 v13; // rcx
  _BYTE v15[16]; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v16[16]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v17; // [rsp+40h] [rbp-18h]

  v2 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::AsimovSyntheticEvent *, _BYTE *))(*(_QWORD *)this + 144LL))(
         this,
         v15);
  std::_Tree<std::_Tmap_traits<std::wstring_view,_GUID,std::less<std::wstring_view>,std::allocator<std::pair<std::wstring_view const,_GUID>>,0>>::_Find_lower_bound<std::wstring_view>(
    v3,
    v16,
    v2);
  v6 = std::_Tree<std::_Tmap_traits<std::wstring_view,std::vector<enum _TDH_IN_TYPE>,std::less<std::wstring_view>,std::allocator<std::pair<std::wstring_view const,std::vector<enum _TDH_IN_TYPE>>>,0>>::_Lower_bound_duplicate<std::wstring_view>(
         v4,
         v17,
         v5);
  v7 = Microsoft::Diagnostics::AsimovSyntheticEvent::m_namespaceToProviderGuidMap;
  if ( v6 )
    v7 = v17;
  if ( v7 == Microsoft::Diagnostics::AsimovSyntheticEvent::m_namespaceToProviderGuidMap )
    return &Microsoft::Diagnostics::AsimovSyntheticEvent::k_defaultSyntheticGuid;
  v8 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::AsimovSyntheticEvent *, _BYTE *))(*(_QWORD *)this + 144LL))(
         this,
         v15);
  std::_Tree<std::_Tmap_traits<std::wstring_view,_GUID,std::less<std::wstring_view>,std::allocator<std::pair<std::wstring_view const,_GUID>>,0>>::_Find_lower_bound<std::wstring_view>(
    v9,
    v16,
    v8);
  v12 = std::_Tree<std::_Tmap_traits<std::wstring_view,std::vector<enum _TDH_IN_TYPE>,std::less<std::wstring_view>,std::allocator<std::pair<std::wstring_view const,std::vector<enum _TDH_IN_TYPE>>>,0>>::_Lower_bound_duplicate<std::wstring_view>(
          v10,
          v17,
          v11);
  v13 = Microsoft::Diagnostics::AsimovSyntheticEvent::m_namespaceToProviderGuidMap;
  if ( v12 )
    v13 = v17;
  return (const struct _GUID *)(v13 + 48);
}

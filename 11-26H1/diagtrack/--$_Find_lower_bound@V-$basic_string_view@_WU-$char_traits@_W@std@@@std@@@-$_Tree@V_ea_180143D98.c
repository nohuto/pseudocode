/*
 * XREFs of ??$_Find_lower_bound@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@U?$less@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@PEAX@std@@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180143D98
 * Callers:
 *     ?GetProviderId@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBAAEBU_GUID@@XZ @ 0x180143CE0 (-GetProviderId@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBAAEBU_GUID@@XZ.c)
 *     ??$_Find_hint@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@U?$less@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_hint_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@PEAX@std@@@1@QEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@PEAX@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180229EC0 (--$_Find_hint@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$_Tree@V-$_Tmap_ea_180229EC0.c)
 * Callees:
 *     ?compare@?$_WChar_traits@_W@std@@SAHQEB_W0_K@Z @ 0x180071A10 (-compare@-$_WChar_traits@_W@std@@SAHQEB_W0_K@Z.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<std::wstring_view,_GUID,std::less<std::wstring_view>,std::allocator<std::pair<std::wstring_view const,_GUID>>,0>>::_Find_lower_bound<std::wstring_view>(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 *v5; // rcx
  __int64 *v6; // rbx
  size_t v7; // rsi
  size_t v8; // rbp
  size_t v9; // r8
  int v10; // eax
  int v11; // eax

  v5 = *(__int64 **)(Microsoft::Diagnostics::AsimovSyntheticEvent::m_namespaceToProviderGuidMap + 8);
  *a2 = v5;
  v6 = v5;
  a2[1] = 0LL;
  for ( a2[2] = Microsoft::Diagnostics::AsimovSyntheticEvent::m_namespaceToProviderGuidMap;
        !*((_BYTE *)v6 + 25);
        v6 = (__int64 *)*v6 )
  {
    *a2 = v6;
    v7 = *(_QWORD *)(a3 + 8);
    v8 = v6[5];
    v9 = v7;
    if ( v7 >= v8 )
      v9 = v6[5];
    v10 = std::_WChar_traits<wchar_t>::compare((const wchar_t *)v6[4], *(const wchar_t **)a3, v9);
    if ( v10 )
    {
      if ( v10 < 0 )
        goto LABEL_10;
    }
    else if ( v8 < v7 )
    {
LABEL_10:
      v6 += 2;
      v11 = 0;
      goto LABEL_7;
    }
    a2[2] = v6;
    v11 = 1;
LABEL_7:
    *((_DWORD *)a2 + 2) = v11;
  }
  return a2;
}

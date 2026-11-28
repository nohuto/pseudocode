/*
 * XREFs of ??$_Find_lower_bound@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@U?$less@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@PEAX@std@@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800FFAC0
 * Callers:
 *     ?GetProviderId@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBAAEBU_GUID@@XZ @ 0x1800FFA10 (-GetProviderId@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBAAEBU_GUID@@XZ.c)
 *     ??$_Find_hint@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@U?$less@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_hint_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@PEAX@std@@@1@QEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@PEAX@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1801C6CF4 (--$_Find_hint@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$_Tree@V-$_Tmap_traits@V-$ba.c)
 * Callees:
 *     <none>
 */

__int64 **__fastcall std::_Tree<std::_Tmap_traits<std::wstring_view,_GUID,std::less<std::wstring_view>,std::allocator<std::pair<std::wstring_view const,_GUID>>,0>>::_Find_lower_bound<std::wstring_view>(
        __int64 a1,
        __int64 **a2,
        __int64 a3)
{
  __int64 *v4; // rcx
  __int64 *v5; // rcx
  unsigned __int64 v7; // r11
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // r8
  unsigned __int16 *v10; // rax
  __int64 v11; // rdi
  unsigned __int16 v12; // r9

  v4 = *(__int64 **)(Microsoft::Diagnostics::AsimovSyntheticEvent::m_namespaceToProviderGuidMap + 8);
  *((_DWORD *)a2 + 2) = 0;
  *a2 = v4;
  *((_DWORD *)a2 + 3) = 0;
  v5 = *a2;
  a2[2] = (__int64 *)Microsoft::Diagnostics::AsimovSyntheticEvent::m_namespaceToProviderGuidMap;
LABEL_4:
  if ( !*((_BYTE *)v5 + 25) )
  {
    *a2 = v5;
    v7 = *(_QWORD *)(a3 + 8);
    v8 = v5[5];
    v9 = v7;
    v10 = *(unsigned __int16 **)a3;
    if ( v7 >= v8 )
      v9 = v5[5];
    v11 = v5[4] - (_QWORD)v10;
    while ( v9 )
    {
      v12 = *(unsigned __int16 *)((char *)v10 + v11);
      if ( v12 != *v10 )
      {
        if ( (v12 < *v10 ? -1 : 1) >= 0 )
        {
LABEL_13:
          *((_DWORD *)a2 + 2) = 1;
          a2[2] = v5;
          v5 = (__int64 *)*v5;
          goto LABEL_4;
        }
LABEL_3:
        *((_DWORD *)a2 + 2) = 0;
        v5 = (__int64 *)v5[2];
        goto LABEL_4;
      }
      --v9;
      ++v10;
    }
    if ( v8 >= v7 )
      goto LABEL_13;
    goto LABEL_3;
  }
  return a2;
}

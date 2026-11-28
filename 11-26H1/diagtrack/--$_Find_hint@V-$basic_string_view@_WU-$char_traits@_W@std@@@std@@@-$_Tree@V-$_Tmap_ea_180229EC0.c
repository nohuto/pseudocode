/*
 * XREFs of ??$_Find_hint@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@U?$less@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_hint_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@PEAX@std@@@1@QEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@PEAX@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180229EC0
 * Callers:
 *     ??$_Emplace_hint@AEBU?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@U?$less@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@PEAX@1@QEAU21@AEBU?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@1@@Z @ 0x180229B34 (--$_Emplace_hint@AEBU-$pair@$$CBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@U_GUID@@@std.c)
 * Callees:
 *     ??$_Traits_compare@U?$char_traits@_W@std@@@std@@YAHQEB_W_K01@Z @ 0x1800719B0 (--$_Traits_compare@U-$char_traits@_W@std@@@std@@YAHQEB_W_K01@Z.c)
 *     ??$_Lower_bound_duplicate@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@2@U?$less@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEBA_NQEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@2@@std@@PEAX@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18012EB50 (--$_Lower_bound_duplicate@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$_Tree@V-$_Tmap_.c)
 *     ??$_Find_lower_bound@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@U?$less@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@PEAX@std@@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180143D98 (--$_Find_lower_bound@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$_Tree@V_ea_180143D98.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1801D6A44 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_ea_1801D6A44.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<std::wstring_view,_GUID,std::less<std::wstring_view>,std::allocator<std::pair<std::wstring_view const,_GUID>>,0>>::_Find_hint<std::wstring_view>(
        __int64 *a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4)
{
  __int64 v4; // rbx
  __int64 v8; // rcx
  size_t v9; // r9
  const wchar_t *v10; // r8
  size_t v11; // rdx
  const wchar_t *v12; // rcx
  __int64 *v13; // rax
  __int64 *i; // rbx
  __int64 *j; // rax
  bool v16; // zf
  __int64 **v17; // rax
  __int64 *v18; // rbx
  __int64 v19; // rbx
  __int64 v20; // rcx
  __int128 v22; // [rsp+20h] [rbp-38h] BYREF
  __int64 v23; // [rsp+30h] [rbp-28h]
  __int64 *v24; // [rsp+60h] [rbp+8h] BYREF

  v24 = a1;
  v4 = Microsoft::Diagnostics::AsimovSyntheticEvent::m_namespaceToProviderGuidMap;
  if ( *((_BYTE *)a3 + 25) )
  {
    if ( *(_BYTE *)(*(_QWORD *)(Microsoft::Diagnostics::AsimovSyntheticEvent::m_namespaceToProviderGuidMap + 8) + 25LL)
      || std::_Traits_compare<std::char_traits<wchar_t>>(
           *(const wchar_t **)(*(_QWORD *)(Microsoft::Diagnostics::AsimovSyntheticEvent::m_namespaceToProviderGuidMap
                                         + 16)
                             + 32LL),
           *(_QWORD *)(*(_QWORD *)(Microsoft::Diagnostics::AsimovSyntheticEvent::m_namespaceToProviderGuidMap + 16)
                     + 40LL),
           *(const wchar_t **)a4,
           *(_QWORD *)(a4 + 8)) < 0 )
    {
      *(_QWORD *)a2 = *(_QWORD *)(v4 + 16);
      *(_BYTE *)(a2 + 16) = 0;
LABEL_38:
      *(_QWORD *)(a2 + 8) = 0LL;
      goto LABEL_39;
    }
    goto LABEL_31;
  }
  v9 = a3[5];
  v10 = (const wchar_t *)a3[4];
  v11 = *(_QWORD *)(a4 + 8);
  v12 = *(const wchar_t **)a4;
  if ( a3 != *(__int64 **)Microsoft::Diagnostics::AsimovSyntheticEvent::m_namespaceToProviderGuidMap )
  {
    if ( std::_Traits_compare<std::char_traits<wchar_t>>(v12, v11, v10, v9) < 0 )
    {
      v13 = a3;
      if ( *((_BYTE *)a3 + 25) )
      {
        i = (__int64 *)a3[2];
      }
      else
      {
        i = (__int64 *)*a3;
        if ( *(_BYTE *)(*a3 + 25) )
        {
          for ( i = (__int64 *)a3[1]; !*((_BYTE *)i + 25) && v13 == (__int64 *)*i; i = (__int64 *)i[1] )
            v13 = i;
          if ( *((_BYTE *)v13 + 25) )
            i = v13;
        }
        else
        {
          for ( j = (__int64 *)i[2]; !*((_BYTE *)j + 25); j = (__int64 *)j[2] )
            i = j;
        }
      }
      if ( std::_Traits_compare<std::char_traits<wchar_t>>(
             (const wchar_t *)i[4],
             i[5],
             *(const wchar_t **)a4,
             *(_QWORD *)(a4 + 8)) >= 0 )
        goto LABEL_31;
      v16 = *(_BYTE *)(i[2] + 25) == 0;
      *(_BYTE *)(a2 + 16) = 0;
      if ( !v16 )
      {
        *(_QWORD *)a2 = i;
        goto LABEL_38;
      }
      *(_QWORD *)a2 = a3;
LABEL_27:
      *(_QWORD *)(a2 + 8) = 1LL;
      goto LABEL_39;
    }
    if ( std::_Traits_compare<std::char_traits<wchar_t>>(
           (const wchar_t *)a3[4],
           a3[5],
           *(const wchar_t **)a4,
           *(_QWORD *)(a4 + 8)) >= 0 )
    {
      *(_BYTE *)(a2 + 16) = 1;
    }
    else
    {
      v24 = a3;
      v17 = std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring_view const,_GUID>>>,std::_Iterator_base0>::operator++(&v24);
      v18 = *v17;
      if ( !*((_BYTE *)*v17 + 25)
        && std::_Traits_compare<std::char_traits<wchar_t>>(
             *(const wchar_t **)a4,
             *(_QWORD *)(a4 + 8),
             (const wchar_t *)v18[4],
             v18[5]) >= 0 )
      {
        goto LABEL_31;
      }
      v16 = *(_BYTE *)(a3[2] + 25) == 0;
      *(_BYTE *)(a2 + 16) = 0;
      if ( v16 )
      {
        *(_QWORD *)a2 = v18;
        goto LABEL_27;
      }
    }
    *(_QWORD *)a2 = a3;
    goto LABEL_38;
  }
  if ( std::_Traits_compare<std::char_traits<wchar_t>>(v12, v11, v10, v9) >= 0 )
  {
LABEL_31:
    std::_Tree<std::_Tmap_traits<std::wstring_view,_GUID,std::less<std::wstring_view>,std::allocator<std::pair<std::wstring_view const,_GUID>>,0>>::_Find_lower_bound<std::wstring_view>(
      v8,
      &v22,
      a4);
    v19 = v23;
    if ( std::_Tree<std::_Tmap_traits<std::wstring_view,std::vector<enum _TDH_IN_TYPE>,std::less<std::wstring_view>,std::allocator<std::pair<std::wstring_view const,std::vector<enum _TDH_IN_TYPE>>>,0>>::_Lower_bound_duplicate<std::wstring_view>(
           v20,
           v23,
           (__m128i *)a4) )
    {
      *(_QWORD *)a2 = v19;
      *(_QWORD *)(a2 + 8) = 2LL;
      *(_BYTE *)(a2 + 16) = 1;
      goto LABEL_39;
    }
    *(_OWORD *)a2 = v22;
    goto LABEL_8;
  }
  *(_QWORD *)a2 = a3;
  *(_QWORD *)(a2 + 8) = 1LL;
LABEL_8:
  *(_BYTE *)(a2 + 16) = 0;
LABEL_39:
  *(_DWORD *)(a2 + 17) = 0;
  *(_WORD *)(a2 + 21) = 0;
  *(_BYTE *)(a2 + 23) = 0;
  return a2;
}

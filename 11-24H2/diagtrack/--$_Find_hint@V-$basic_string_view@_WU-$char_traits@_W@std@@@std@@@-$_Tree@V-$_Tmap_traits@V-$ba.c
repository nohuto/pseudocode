/*
 * XREFs of ??$_Find_hint@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@U?$less@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_hint_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@PEAX@std@@@1@QEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@PEAX@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1801C6CF4
 * Callers:
 *     ??$_Emplace_hint@AEBU?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@U?$less@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@PEAX@1@QEAU21@AEBU?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@1@@Z @ 0x1801C69B8 (--$_Emplace_hint@AEBU-$pair@$$CBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@U_GUID@@@std.c)
 * Callees:
 *     ??$_Traits_compare@U?$char_traits@_W@std@@@std@@YAHQEB_W_K01@Z @ 0x18009D450 (--$_Traits_compare@U-$char_traits@_W@std@@@std@@YAHQEB_W_K01@Z.c)
 *     ??$_Find_lower_bound@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@U?$less@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@PEAX@std@@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800FFAC0 (--$_Find_lower_bound@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$_Tree@V_ea_1800FFAC0.c)
 *     ??$_Lower_bound_duplicate@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@2@U?$less@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEBA_NQEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@2@@std@@PEAX@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800FFB78 (--$_Lower_bound_duplicate@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$_T_ea_1800FFB78.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1801C743C (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_ea_1801C743C.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<std::wstring_view,_GUID,std::less<std::wstring_view>,std::allocator<std::pair<std::wstring_view const,_GUID>>,0>>::_Find_hint<std::wstring_view>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  _QWORD *v4; // rdi
  __int64 v7; // rcx
  int v8; // eax
  unsigned __int64 v9; // rdx
  _QWORD *v10; // r11
  _QWORD *v11; // rdi
  _QWORD *v12; // rcx
  _QWORD *v13; // rax
  _QWORD *v14; // rdx
  _QWORD *v15; // r8
  __int64 i; // rax
  __int64 v17; // r11
  bool v18; // zf
  __int64 v19; // r11
  __int64 v20; // rax
  __int64 v21; // rdi
  __int64 v22; // rcx
  __int64 v23; // r9
  __int128 v25; // [rsp+20h] [rbp-38h] BYREF
  __int64 v26; // [rsp+30h] [rbp-28h]
  __int64 v27; // [rsp+60h] [rbp+8h] BYREF

  v27 = a1;
  v4 = (_QWORD *)Microsoft::Diagnostics::AsimovSyntheticEvent::m_namespaceToProviderGuidMap;
  if ( *(_BYTE *)(a3 + 25) )
  {
    if ( *(_BYTE *)(*(_QWORD *)(Microsoft::Diagnostics::AsimovSyntheticEvent::m_namespaceToProviderGuidMap + 8) + 25LL)
      || (int)std::_Traits_compare<std::char_traits<wchar_t>>(
                *(_QWORD *)(*(_QWORD *)(Microsoft::Diagnostics::AsimovSyntheticEvent::m_namespaceToProviderGuidMap + 16)
                          + 32LL),
                *(_QWORD *)(*(_QWORD *)(Microsoft::Diagnostics::AsimovSyntheticEvent::m_namespaceToProviderGuidMap + 16)
                          + 40LL),
                *(unsigned __int16 **)a4,
                *(_QWORD *)(a4 + 8)) < 0 )
    {
      *(_QWORD *)a2 = v4[2];
      *(_BYTE *)(a2 + 16) = 0;
LABEL_36:
      *(_QWORD *)(a2 + 8) = 0LL;
      goto LABEL_37;
    }
    goto LABEL_29;
  }
  v8 = std::_Traits_compare<std::char_traits<wchar_t>>(
         *(_QWORD *)a4,
         *(_QWORD *)(a4 + 8),
         *(unsigned __int16 **)(a3 + 32),
         *(_QWORD *)(a3 + 40));
  if ( v10 != (_QWORD *)*v4 )
  {
    if ( v8 < 0 )
    {
      v11 = (_QWORD *)*v10;
      if ( *(_BYTE *)(*v10 + 25LL) )
      {
        v11 = (_QWORD *)v10[1];
        v12 = v10;
        v13 = v10;
        if ( !*((_BYTE *)v11 + 25) )
        {
          v14 = v10;
          v15 = v10;
          do
          {
            v12 = v15;
            if ( v14 != (_QWORD *)*v11 )
              break;
            v13 = v11;
            v11 = (_QWORD *)v11[1];
            v14 = v13;
            v15 = v13;
            v12 = v13;
          }
          while ( !*((_BYTE *)v11 + 25) );
        }
        if ( *((_BYTE *)v13 + 25) )
          v11 = v12;
      }
      else
      {
        for ( i = v11[2]; !*(_BYTE *)(i + 25); i = *(_QWORD *)(i + 16) )
          v11 = (_QWORD *)i;
      }
      if ( (int)std::_Traits_compare<std::char_traits<wchar_t>>(
                  v11[4],
                  v11[5],
                  *(unsigned __int16 **)a4,
                  *(_QWORD *)(a4 + 8)) >= 0 )
        goto LABEL_29;
      v18 = *(_BYTE *)(v11[2] + 25LL) == 0;
      *(_BYTE *)(a2 + 16) = 0;
      if ( !v18 )
      {
        *(_QWORD *)a2 = v11;
        goto LABEL_36;
      }
      *(_QWORD *)a2 = v17;
LABEL_25:
      *(_QWORD *)(a2 + 8) = 1LL;
      goto LABEL_37;
    }
    if ( (int)std::_Traits_compare<std::char_traits<wchar_t>>(v10[4], v10[5], *(unsigned __int16 **)a4, v9) >= 0 )
    {
      *(_BYTE *)(a2 + 16) = 1;
    }
    else
    {
      v27 = v19;
      v20 = std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring_view const,_GUID>>>,std::_Iterator_base0>::operator++(&v27);
      v21 = *(_QWORD *)v20;
      if ( !*(_BYTE *)(*(_QWORD *)v20 + 25LL)
        && (int)std::_Traits_compare<std::char_traits<wchar_t>>(
                  *(_QWORD *)a4,
                  *(_QWORD *)(a4 + 8),
                  *(unsigned __int16 **)(v21 + 32),
                  *(_QWORD *)(v21 + 40)) >= 0 )
      {
        goto LABEL_29;
      }
      v18 = *(_BYTE *)(*(_QWORD *)(v19 + 16) + 25LL) == 0;
      *(_BYTE *)(a2 + 16) = 0;
      if ( v18 )
      {
        *(_QWORD *)a2 = v21;
        goto LABEL_25;
      }
    }
    *(_QWORD *)a2 = v19;
    goto LABEL_36;
  }
  if ( v8 >= 0 )
  {
LABEL_29:
    std::_Tree<std::_Tmap_traits<std::wstring_view,_GUID,std::less<std::wstring_view>,std::allocator<std::pair<std::wstring_view const,_GUID>>,0>>::_Find_lower_bound<std::wstring_view>(
      v7,
      (__int64 **)&v25,
      a4);
    if ( std::_Tree<std::_Tmap_traits<std::wstring_view,std::vector<enum _TDH_IN_TYPE>,std::less<std::wstring_view>,std::allocator<std::pair<std::wstring_view const,std::vector<enum _TDH_IN_TYPE>>>,0>>::_Lower_bound_duplicate<std::wstring_view>(
           v22,
           v26,
           (_QWORD *)a4) )
    {
      *(_QWORD *)a2 = v23;
      *(_QWORD *)(a2 + 8) = 2LL;
      *(_BYTE *)(a2 + 16) = 1;
      goto LABEL_37;
    }
    *(_OWORD *)a2 = v25;
    goto LABEL_8;
  }
  *(_QWORD *)a2 = v10;
  *(_QWORD *)(a2 + 8) = 1LL;
LABEL_8:
  *(_BYTE *)(a2 + 16) = 0;
LABEL_37:
  *(_DWORD *)(a2 + 17) = 0;
  *(_WORD *)(a2 + 21) = 0;
  *(_BYTE *)(a2 + 23) = 0;
  return a2;
}

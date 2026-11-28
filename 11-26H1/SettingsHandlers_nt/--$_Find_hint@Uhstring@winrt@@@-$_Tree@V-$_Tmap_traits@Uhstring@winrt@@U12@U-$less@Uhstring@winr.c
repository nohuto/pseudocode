/*
 * XREFs of ??$_Find_hint@Uhstring@winrt@@@?$_Tree@V?$_Tmap_traits@Uhstring@winrt@@U12@U?$less@Uhstring@winrt@@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@U12@@std@@@4@$0A@@std@@@std@@IEBA?AU?$_Tree_find_hint_result@PEAU?$_Tree_node@U?$pair@$$CBUhstring@winrt@@U12@@std@@PEAX@std@@@1@QEAU?$_Tree_node@U?$pair@$$CBUhstring@winrt@@U12@@std@@PEAX@1@AEBUhstring@winrt@@@Z @ 0x18014C254
 * Callers:
 *     ??$_Emplace_hint@AEBU?$pair@$$CBUhstring@winrt@@U12@@std@@@?$_Tree@V?$_Tmap_traits@Uhstring@winrt@@U12@U?$less@Uhstring@winrt@@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@U12@@std@@@4@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBUhstring@winrt@@U12@@std@@PEAX@1@QEAU21@AEBU?$pair@$$CBUhstring@winrt@@U12@@1@@Z @ 0x18014BD68 (--$_Emplace_hint@AEBU-$pair@$$CBUhstring@winrt@@U12@@std@@@-$_Tree@V-$_Tmap_traits@Uhstring@winr.c)
 * Callees:
 *     ??$_Traits_compare@U?$char_traits@G@std@@@std@@YAHQEBG_K01@Z @ 0x18002A110 (--$_Traits_compare@U-$char_traits@G@std@@@std@@YAHQEBG_K01@Z.c)
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ @ 0x18010C594 (--Bhstring@winrt@@QEBA-AV-$basic_string_view@GU-$char_traits@G@std@@@std@@XZ.c)
 *     ??$_Find_lower_bound@Uhstring@winrt@@@?$_Tree@V?$_Tmap_traits@Uhstring@winrt@@U12@U?$less@Uhstring@winrt@@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@U12@@std@@@4@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBUhstring@winrt@@U12@@std@@PEAX@std@@@1@AEBUhstring@winrt@@@Z @ 0x18014C500 (--$_Find_lower_bound@Uhstring@winrt@@@-$_Tree@V-$_Tmap_traits@Uhstring@winrt@@U12@U-$less@Uhstri.c)
 *     ??$_Lower_bound_duplicate@Uhstring@winrt@@@?$_Tree@V?$_Tmap_traits@Uhstring@winrt@@U12@U?$less@Uhstring@winrt@@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@U12@@std@@@4@$0A@@std@@@std@@IEBA_NQEAU?$_Tree_node@U?$pair@$$CBUhstring@winrt@@U12@@std@@PEAX@1@AEBUhstring@winrt@@@Z @ 0x18014CA58 (--$_Lower_bound_duplicate@Uhstring@winrt@@@-$_Tree@V-$_Tmap_traits@Uhstring@winrt@@U12@U-$less@U.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180156D7C (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_stri.c)
 *     ??F?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUhstring@winrt@@U12@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180156E50 (--F-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBUhstring@winr.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<winrt::hstring,winrt::hstring,std::less<winrt::hstring>,std::allocator<std::pair<winrt::hstring const,winrt::hstring>>,0>>::_Find_hint<winrt::hstring>(
        _QWORD **a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4)
{
  _QWORD *v4; // rsi
  __m128i v9; // xmm2
  const wchar_t **v10; // rax
  int v11; // eax
  __int64 *v12; // r12
  __m128i v13; // xmm1
  const wchar_t **v14; // rax
  size_t v15; // r9
  size_t v16; // rdx
  const wchar_t *v17; // rcx
  int v18; // eax
  int v19; // eax
  __int64 v20; // rsi
  __m128i v21; // xmm1
  const wchar_t **v22; // rax
  int v23; // eax
  bool v24; // zf
  __m128i v25; // xmm1
  const wchar_t **v26; // rax
  int v27; // eax
  __int64 v28; // rax
  __int64 v29; // rsi
  __m128i v30; // xmm1
  const wchar_t **v31; // rax
  int v32; // eax
  __int64 v33; // rdi
  __int64 v34; // rcx
  _QWORD v36[2]; // [rsp+20h] [rbp-30h] BYREF
  __int128 v37; // [rsp+30h] [rbp-20h] BYREF
  __int64 v38; // [rsp+40h] [rbp-10h]
  __int64 v39; // [rsp+80h] [rbp+30h] BYREF

  v4 = *a1;
  if ( *(_BYTE *)(a3 + 25) )
  {
    if ( *(_BYTE *)(v4[1] + 25LL)
      || (v9 = *(__m128i *)winrt::hstring::operator std::basic_string_view<unsigned short>(a4, v36),
          v10 = (const wchar_t **)winrt::hstring::operator std::basic_string_view<unsigned short>(
                                    (__int64 *)(v4[2] + 32LL),
                                    &v37),
          LOBYTE(v11) = std::_Traits_compare<std::char_traits<unsigned short>>(
                          *v10,
                          (size_t)v10[1],
                          (const wchar_t *)v9.m128i_i64[0],
                          _mm_srli_si128(v9, 8).m128i_u64[0]),
          v11 < 0) )
    {
      *(_QWORD *)a2 = v4[2];
      *(_BYTE *)(a2 + 16) = 0;
LABEL_25:
      *(_QWORD *)(a2 + 8) = 0LL;
      goto LABEL_26;
    }
    goto LABEL_18;
  }
  v12 = (__int64 *)(a3 + 32);
  v13 = *(__m128i *)winrt::hstring::operator std::basic_string_view<unsigned short>((__int64 *)(a3 + 32), &v37);
  v14 = (const wchar_t **)winrt::hstring::operator std::basic_string_view<unsigned short>(a4, v36);
  v15 = _mm_srli_si128(v13, 8).m128i_u64[0];
  v16 = (size_t)v14[1];
  v17 = *v14;
  if ( a3 != *v4 )
  {
    LOBYTE(v19) = std::_Traits_compare<std::char_traits<unsigned short>>(
                    v17,
                    v16,
                    (const wchar_t *)v13.m128i_i64[0],
                    v15);
    if ( v19 < 0 )
    {
      v39 = a3;
      v20 = *(_QWORD *)std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<winrt::hstring const,winrt::hstring>>>,std::_Iterator_base0>::operator--(&v39);
      v21 = *(__m128i *)winrt::hstring::operator std::basic_string_view<unsigned short>(a4, &v37);
      v22 = (const wchar_t **)winrt::hstring::operator std::basic_string_view<unsigned short>(
                                (__int64 *)(v20 + 32),
                                v36);
      LOBYTE(v23) = std::_Traits_compare<std::char_traits<unsigned short>>(
                      *v22,
                      (size_t)v22[1],
                      (const wchar_t *)v21.m128i_i64[0],
                      _mm_srli_si128(v21, 8).m128i_u64[0]);
      if ( v23 >= 0 )
        goto LABEL_18;
      v24 = *(_BYTE *)(*(_QWORD *)(v20 + 16) + 25LL) == 0;
      *(_BYTE *)(a2 + 16) = 0;
      if ( !v24 )
      {
        *(_QWORD *)a2 = v20;
        goto LABEL_25;
      }
      *(_QWORD *)a2 = a3;
LABEL_14:
      *(_QWORD *)(a2 + 8) = 1LL;
      goto LABEL_26;
    }
    v25 = *(__m128i *)winrt::hstring::operator std::basic_string_view<unsigned short>(a4, &v37);
    v26 = (const wchar_t **)winrt::hstring::operator std::basic_string_view<unsigned short>(v12, v36);
    LOBYTE(v27) = std::_Traits_compare<std::char_traits<unsigned short>>(
                    *v26,
                    (size_t)v26[1],
                    (const wchar_t *)v25.m128i_i64[0],
                    _mm_srli_si128(v25, 8).m128i_u64[0]);
    if ( v27 >= 0 )
    {
      *(_BYTE *)(a2 + 16) = 1;
    }
    else
    {
      v39 = a3;
      v28 = std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>>,std::_Iterator_base0>::operator++(&v39);
      v29 = *(_QWORD *)v28;
      if ( !*(_BYTE *)(*(_QWORD *)v28 + 25LL) )
      {
        v30 = *(__m128i *)winrt::hstring::operator std::basic_string_view<unsigned short>((__int64 *)(v29 + 32), &v37);
        v31 = (const wchar_t **)winrt::hstring::operator std::basic_string_view<unsigned short>(a4, v36);
        LOBYTE(v32) = std::_Traits_compare<std::char_traits<unsigned short>>(
                        *v31,
                        (size_t)v31[1],
                        (const wchar_t *)v30.m128i_i64[0],
                        _mm_srli_si128(v30, 8).m128i_u64[0]);
        if ( v32 >= 0 )
          goto LABEL_18;
      }
      v24 = *(_BYTE *)(*(_QWORD *)(a3 + 16) + 25LL) == 0;
      *(_BYTE *)(a2 + 16) = 0;
      if ( v24 )
      {
        *(_QWORD *)a2 = v29;
        goto LABEL_14;
      }
    }
    *(_QWORD *)a2 = a3;
    goto LABEL_25;
  }
  LOBYTE(v18) = std::_Traits_compare<std::char_traits<unsigned short>>(v17, v16, (const wchar_t *)v13.m128i_i64[0], v15);
  if ( v18 >= 0 )
  {
LABEL_18:
    std::_Tree<std::_Tmap_traits<winrt::hstring,winrt::hstring,std::less<winrt::hstring>,std::allocator<std::pair<winrt::hstring const,winrt::hstring>>,0>>::_Find_lower_bound<winrt::hstring>(
      a1,
      &v37,
      a4);
    v33 = v38;
    if ( (unsigned __int8)std::_Tree<std::_Tmap_traits<winrt::hstring,winrt::hstring,std::less<winrt::hstring>,std::allocator<std::pair<winrt::hstring const,winrt::hstring>>,0>>::_Lower_bound_duplicate<winrt::hstring>(
                            v34,
                            v38,
                            a4) )
    {
      *(_QWORD *)a2 = v33;
      *(_QWORD *)(a2 + 8) = 2LL;
      *(_BYTE *)(a2 + 16) = 1;
      goto LABEL_26;
    }
    *(_OWORD *)a2 = v37;
    goto LABEL_8;
  }
  *(_QWORD *)a2 = a3;
  *(_QWORD *)(a2 + 8) = 1LL;
LABEL_8:
  *(_BYTE *)(a2 + 16) = 0;
LABEL_26:
  *(_DWORD *)(a2 + 17) = 0;
  *(_WORD *)(a2 + 21) = 0;
  *(_BYTE *)(a2 + 23) = 0;
  return a2;
}

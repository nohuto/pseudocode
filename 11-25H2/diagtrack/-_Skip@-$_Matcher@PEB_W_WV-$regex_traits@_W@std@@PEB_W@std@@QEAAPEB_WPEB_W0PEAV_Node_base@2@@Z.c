/*
 * XREFs of ?_Skip@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@QEAAPEB_WPEB_W0PEAV_Node_base@2@@Z @ 0x1800C5150
 * Callers:
 *     ?_Skip@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@QEAAPEB_WPEB_W0PEAV_Node_base@2@@Z @ 0x1800C5150 (-_Skip@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@QEAAPEB_WPEB_W0PEAV_Node_base@2@@Z.c)
 *     ??$_Regex_search2@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@_WV?$regex_traits@_W@2@PEB_W@std@@YA_NPEB_W0PEAV?$match_results@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@@0@AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@W4match_flag_type@regex_constants@0@0@Z @ 0x180177644 (--$_Regex_search2@PEB_WV-$allocator@V-$sub_match@PEB_W@std@@@std@@_WV-$regex_traits@_W@2@PEB_W@s.c)
 * Callees:
 *     ?_Skip@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@QEAAPEB_WPEB_W0PEAV_Node_base@2@@Z @ 0x1800C5150 (-_Skip@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@QEAAPEB_WPEB_W0PEAV_Node_base@2@@Z.c)
 *     ??$_Compare@PEB_WPEB_WV?$regex_traits@_W@std@@@std@@YAPEB_WPEB_W000AEBV?$regex_traits@_W@0@W4syntax_option_type@regex_constants@0@@Z @ 0x1800C5450 (--$_Compare@PEB_WPEB_WV-$regex_traits@_W@std@@@std@@YAPEB_WPEB_W000AEBV-$regex_traits@_W@0@W4syn.c)
 *     ??$_Lookup_equiv@_WV?$regex_traits@_W@std@@@std@@YA_NGPEBU?$_Sequence@_W@0@AEBV?$regex_traits@_W@0@@Z @ 0x180127730 (--$_Lookup_equiv@_WV-$regex_traits@_W@std@@@std@@YA_NGPEBU-$_Sequence@_W@0@AEBV-$regex_traits@_W.c)
 *     ?isctype@?$_Regex_traits@_W@std@@QEBA_N_WF@Z @ 0x180127914 (-isctype@-$_Regex_traits@_W@std@@QEBA_N_WF@Z.c)
 *     ?translate@?$_Regex_traits@_W@std@@QEBA_W_W@Z @ 0x180179878 (-translate@-$_Regex_traits@_W@std@@QEBA_W_W@Z.c)
 *     ??$_Lookup_range@_W@std@@YA_NIPEBU?$_Buf@_W@0@@Z @ 0x180190B68 (--$_Lookup_range@_W@std@@YA_NIPEBU-$_Buf@_W@0@@Z.c)
 *     ??$_Lookup_coll@PEB_W_W@std@@YAPEB_WPEB_W0PEBU?$_Sequence@_W@0@@Z @ 0x1801990D0 (--$_Lookup_coll@PEB_W_W@std@@YAPEB_WPEB_W0PEBU-$_Sequence@_W@0@@Z.c)
 *     __std_find_trivial_2 @ 0x18019D490 (__std_find_trivial_2.c)
 */

unsigned __int16 *__fastcall std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Skip(
        __int64 a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        __int64 a4)
{
  __int64 v4; // rdi
  unsigned __int16 *v5; // rsi
  unsigned __int16 *v6; // rbx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  __int64 v17; // rax
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  unsigned __int16 v21; // bp
  __int64 v22; // r15
  unsigned __int16 v23; // ax
  __int64 v24; // r8
  bool v25; // zf
  __int64 v26; // rax
  char v27; // cl
  __int64 v28; // rdx
  unsigned __int16 *v29; // rbp
  unsigned __int16 *v30; // r15
  __int64 v31; // rax

  v4 = a4;
  v5 = a3;
  v6 = a2;
  if ( !a4 )
    v4 = *(_QWORD *)(a1 + 176);
  if ( a2 == a3 )
    return v6;
  while ( 1 )
  {
    if ( !v4 )
      return v6;
    v8 = *(_DWORD *)(v4 + 8);
    if ( v8 <= 11 )
      break;
    if ( v8 > 17 )
    {
      v18 = v8 - 18;
      if ( !v18 )
        return v6;
      v19 = v18 - 1;
      if ( !v19 )
        return v6;
      v20 = v19 - 1;
      if ( !v20 )
        goto LABEL_19;
      if ( v20 != 1 )
        return v6;
LABEL_33:
      v4 = 0LL;
    }
    else
    {
      if ( v8 == 17 )
        return v6;
      v14 = v8 - 12;
      if ( !v14 )
        goto LABEL_33;
      v15 = v14 - 1;
      if ( v15 )
      {
        v16 = v15 - 1;
        if ( v16 )
        {
          if ( v16 != 2 )
            return v6;
          do
          {
            if ( !v4 )
              break;
            v17 = std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Skip(
                    a1,
                    v6,
                    v5,
                    *(_QWORD *)(v4 + 16));
            v4 = *(_QWORD *)(v4 + 40);
            v5 = (unsigned __int16 *)v17;
          }
          while ( v6 != (unsigned __int16 *)v17 );
          return v5;
        }
      }
LABEL_19:
      v4 = *(_QWORD *)(v4 + 16);
    }
  }
  if ( v8 == 11 )
    return v6;
  if ( v8 <= 5 )
  {
    if ( v8 == 5 || !v8 )
      return v6;
    v9 = v8 - 1;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        if ( v10 == 1 )
        {
          do
          {
            if ( *v6 == 10 )
              break;
            ++v6;
          }
          while ( v6 != a3 );
        }
      }
      else if ( *(a2 - 1) != 10 )
      {
        do
        {
          if ( *v6 == 10 )
            break;
          ++v6;
        }
        while ( v6 != a3 );
        if ( v6 != a3 )
          ++v6;
      }
      return v6;
    }
    goto LABEL_19;
  }
  v12 = v8 - 6;
  if ( v12 )
  {
    v13 = v12 - 1;
    if ( v13 )
    {
      if ( (unsigned int)(v13 - 1) <= 1 )
        goto LABEL_19;
      return v6;
    }
    while ( 2 )
    {
      if ( v6 == v5 )
        return v6;
      v21 = *v6;
      if ( (*(_DWORD *)(a1 + 184) & 0x100) != 0 )
        v21 = std::ctype<wchar_t>::tolower(*(_QWORD *)(*(_QWORD *)(a1 + 208) + 8LL), v21);
      if ( *(_QWORD *)(v4 + 32) && (unsigned __int16 *)std::_Lookup_coll<wchar_t const *,wchar_t>(v6, v6 + 1) != v6 )
        goto LABEL_56;
      v22 = *(_QWORD *)(v4 + 56);
      if ( v22 )
      {
        v23 = (*(_DWORD *)(a1 + 184) & 0x800) != 0
            ? std::_Regex_traits<wchar_t>::translate(*(_QWORD *)(a1 + 208), v21)
            : v21;
        if ( (unsigned __int8)std::_Lookup_range<wchar_t>(v23, v22) )
          goto LABEL_56;
      }
      if ( v21 < 0x100u )
      {
        v24 = *(_QWORD *)(v4 + 40);
        if ( v24 )
        {
          v25 = ((unsigned __int8)(1 << (v21 & 7)) & *(_BYTE *)(((unsigned __int64)v21 >> 3) + v24)) == 0;
          goto LABEL_59;
        }
        goto LABEL_60;
      }
      if ( (v26 = *(_QWORD *)(v4 + 48)) != 0
        && _std_find_trivial_2(*(_QWORD *)(v26 + 8), *(_QWORD *)(v26 + 8) + 2LL * *(unsigned int *)(v26 + 4), v21) != *(_QWORD *)(*(_QWORD *)(v4 + 48) + 8LL) + 2LL * *(unsigned int *)(*(_QWORD *)(v4 + 48) + 4LL)
        || *(_WORD *)(v4 + 64) && (unsigned __int8)std::_Regex_traits<wchar_t>::isctype(*(_QWORD *)(a1 + 208), v21) )
      {
LABEL_56:
        v27 = 1;
      }
      else
      {
        v28 = *(_QWORD *)(v4 + 72);
        if ( !v28 )
          goto LABEL_60;
        v25 = (unsigned __int8)std::_Lookup_equiv<wchar_t,std::regex_traits<wchar_t>>(v21, v28, *(_QWORD *)(a1 + 208)) == 0;
LABEL_59:
        v27 = 1;
        if ( v25 )
LABEL_60:
          v27 = 0;
      }
      if ( v27 != (*(_BYTE *)(v4 + 12) & 1) )
        return v6;
      ++v6;
      continue;
    }
  }
  do
  {
    v29 = v6 + 1;
    v30 = v6;
    v31 = std::_Compare<wchar_t const *,wchar_t const *,std::regex_traits<wchar_t>>(
            (_DWORD)v6,
            (int)v6 + 2,
            *(_QWORD *)(v4 + 40),
            (unsigned int)*(_QWORD *)(v4 + 40) + 2,
            *(_QWORD *)(a1 + 208),
            *(_DWORD *)(a1 + 184));
    if ( (unsigned __int16 *)v31 != v6 )
      break;
    ++v6;
  }
  while ( v29 != v5 );
  if ( (unsigned __int16 *)v31 != v30 )
    return v30;
  return v29;
}

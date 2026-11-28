/*
 * XREFs of ?_Skip@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@QEAAPEB_WPEB_W0PEAV_Node_base@2@@Z @ 0x18012B1DC
 * Callers:
 *     ??$_Regex_search2@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@_WV?$regex_traits@_W@2@PEB_W@std@@YA_NPEB_W0PEAV?$match_results@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@@0@AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@W4match_flag_type@regex_constants@0@0@Z @ 0x18012AF5C (--$_Regex_search2@PEB_WV-$allocator@V-$sub_match@PEB_W@std@@@std@@_WV-$regex_traits@_W@2@PEB_W@s.c)
 *     ?_Skip@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@QEAAPEB_WPEB_W0PEAV_Node_base@2@@Z @ 0x18012B1DC (-_Skip@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@QEAAPEB_WPEB_W0PEAV_Node_base@2@@Z.c)
 * Callees:
 *     ??$_Lookup_equiv@_WV?$regex_traits@_W@std@@@std@@YA_NGPEBU?$_Sequence@_W@0@AEBV?$regex_traits@_W@0@@Z @ 0x1800859C4 (--$_Lookup_equiv@_WV-$regex_traits@_W@std@@@std@@YA_NGPEBU-$_Sequence@_W@0@AEBV-$regex_traits@_W.c)
 *     ?isctype@?$_Regex_traits@_W@std@@QEBA_N_WF@Z @ 0x180085B84 (-isctype@-$_Regex_traits@_W@std@@QEBA_N_WF@Z.c)
 *     ?_Skip@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@QEAAPEB_WPEB_W0PEAV_Node_base@2@@Z @ 0x18012B1DC (-_Skip@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@QEAAPEB_WPEB_W0PEAV_Node_base@2@@Z.c)
 *     ??$_Compare@PEB_WPEB_WV?$regex_traits@_W@std@@@std@@YAPEB_WPEB_W000AEBV?$regex_traits@_W@0@W4syntax_option_type@regex_constants@0@@Z @ 0x18012B4C0 (--$_Compare@PEB_WPEB_WV-$regex_traits@_W@std@@@std@@YAPEB_WPEB_W000AEBV-$regex_traits@_W@0@W4syn.c)
 *     ??$_Lookup_range@_W@std@@YA_NIPEBU?$_Buf@_W@0@@Z @ 0x1801F6424 (--$_Lookup_range@_W@std@@YA_NIPEBU-$_Buf@_W@0@@Z.c)
 *     ??$_Find_vectorized@$$CB_WG@std@@YAPEB_WQEB_W0G@Z @ 0x1801FA6B0 (--$_Find_vectorized@$$CB_WG@std@@YAPEB_WQEB_W0G@Z.c)
 *     ??$_Lookup_coll@PEB_W_W@std@@YAPEB_WPEB_W0PEBU?$_Sequence@_W@0@@Z @ 0x1801FC168 (--$_Lookup_coll@PEB_W_W@std@@YAPEB_WPEB_W0PEBU-$_Sequence@_W@0@@Z.c)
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
  unsigned __int16 *v10; // rbp
  unsigned __int16 *v11; // r14
  __int64 v12; // rax
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  __int64 v17; // rax
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  unsigned __int16 v24; // bp
  __int64 v25; // r8
  bool v26; // zf
  __int64 v27; // rax
  unsigned __int16 v28; // r8
  char v29; // cl
  __int64 v30; // rdx

  v4 = a4;
  v5 = a3;
  v6 = a2;
  if ( !a4 )
    v4 = *(_QWORD *)(a1 + 176);
  if ( a2 == a3 )
    return v6;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( !v4 )
        return v6;
      v8 = *(_DWORD *)(v4 + 8);
      if ( v8 > 11 )
        break;
      if ( v8 == 11 )
        return v6;
      if ( v8 > 5 )
      {
        v9 = v8 - 6;
        if ( !v9 )
        {
          do
          {
            v10 = v6 + 1;
            v11 = v6;
            v12 = std::_Compare<wchar_t const *,wchar_t const *,std::regex_traits<wchar_t>>(
                    (_DWORD)v6,
                    (int)v6 + 2,
                    *(_QWORD *)(v4 + 40),
                    (unsigned int)*(_QWORD *)(v4 + 40) + 2,
                    *(_QWORD *)(a1 + 208),
                    *(_DWORD *)(a1 + 184));
            if ( (unsigned __int16 *)v12 != v6 )
              break;
            ++v6;
          }
          while ( v10 != v5 );
          if ( (unsigned __int16 *)v12 != v11 )
            return v11;
          return v10;
        }
        v20 = v9 - 1;
        if ( v20 )
        {
          if ( (unsigned int)(v20 - 1) > 1 )
            return v6;
          goto LABEL_26;
        }
        while ( 1 )
        {
          if ( v6 == v5 )
            return v6;
          v24 = *v6;
          if ( (*(_DWORD *)(a1 + 184) & 0x100) != 0 )
            v24 = std::ctype<wchar_t>::tolower(*(_QWORD *)(*(_QWORD *)(a1 + 208) + 8LL), v24);
          if ( *(_QWORD *)(v4 + 32) && (unsigned __int16 *)std::_Lookup_coll<wchar_t const *,wchar_t>(v6, v6 + 1) != v6
            || *(_QWORD *)(v4 + 56) && (unsigned __int8)std::_Lookup_range<wchar_t>(v24) )
          {
LABEL_60:
            v29 = 1;
            goto LABEL_65;
          }
          if ( v24 >= 0x100u )
          {
            v27 = *(_QWORD *)(v4 + 48);
            if ( v27
              && std::_Find_vectorized<wchar_t const,unsigned short>(
                   *(_QWORD *)(v27 + 8),
                   *(_QWORD *)(v27 + 8) + 2LL * *(unsigned int *)(v27 + 4),
                   v24) != *(_QWORD *)(*(_QWORD *)(v4 + 48) + 8LL) + 2LL * *(unsigned int *)(*(_QWORD *)(v4 + 48) + 4LL) )
            {
              goto LABEL_60;
            }
            v28 = *(_WORD *)(v4 + 64);
            if ( v28 )
            {
              if ( std::_Regex_traits<wchar_t>::isctype(*(_QWORD *)(a1 + 208), v24, v28) )
                goto LABEL_60;
            }
            v30 = *(_QWORD *)(v4 + 72);
            if ( v30 )
            {
              v26 = std::_Lookup_equiv<wchar_t,std::regex_traits<wchar_t>>(v24, v30, *(_QWORD *)(a1 + 208)) == 0;
LABEL_63:
              v29 = 1;
              if ( !v26 )
                goto LABEL_65;
            }
          }
          else
          {
            v25 = *(_QWORD *)(v4 + 40);
            if ( v25 )
            {
              v26 = ((unsigned __int8)(1 << (v24 & 7)) & *(_BYTE *)(((unsigned __int64)v24 >> 3) + v25)) == 0;
              goto LABEL_63;
            }
          }
          v29 = 0;
LABEL_65:
          if ( v29 != (*(_BYTE *)(v4 + 12) & 1) )
            return v6;
          ++v6;
        }
      }
      if ( v8 == 5 || !v8 )
        return v6;
      v18 = v8 - 1;
      if ( v18 )
      {
        v19 = v18 - 1;
        if ( v19 )
        {
          if ( v19 == 1 )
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
LABEL_26:
      v4 = *(_QWORD *)(v4 + 16);
    }
    if ( v8 <= 17 )
      break;
    v21 = v8 - 18;
    if ( !v21 )
      return v6;
    v22 = v21 - 1;
    if ( !v22 )
      return v6;
    v23 = v22 - 1;
    if ( !v23 )
      goto LABEL_26;
    if ( v23 != 1 )
      return v6;
LABEL_41:
    v4 = 0LL;
  }
  if ( v8 == 17 )
    return v6;
  v14 = v8 - 12;
  if ( !v14 )
    goto LABEL_41;
  v15 = v14 - 1;
  if ( !v15 )
    goto LABEL_26;
  v16 = v15 - 1;
  if ( !v16 )
    goto LABEL_26;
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

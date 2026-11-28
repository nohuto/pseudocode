/*
 * XREFs of ?_Do_class@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18015E330
 * Callers:
 *     ?_Match_pat@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1800C1B50 (-_Match_pat@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 * Callees:
 *     ??$_Lookup_equiv@_WV?$regex_traits@_W@std@@@std@@YA_NGPEBU?$_Sequence@_W@0@AEBV?$regex_traits@_W@0@@Z @ 0x1800859C4 (--$_Lookup_equiv@_WV-$regex_traits@_W@std@@@std@@YA_NGPEBU-$_Sequence@_W@0@AEBV-$regex_traits@_W.c)
 *     ?isctype@?$_Regex_traits@_W@std@@QEBA_N_WF@Z @ 0x180085B84 (-isctype@-$_Regex_traits@_W@std@@QEBA_N_WF@Z.c)
 *     ??$_Lookup_range@_W@std@@YA_NIPEBU?$_Buf@_W@0@@Z @ 0x1801F6424 (--$_Lookup_range@_W@std@@YA_NIPEBU-$_Buf@_W@0@@Z.c)
 *     ??$_Find_vectorized@$$CB_WG@std@@YAPEB_WQEB_W0G@Z @ 0x1801FA6B0 (--$_Find_vectorized@$$CB_WG@std@@YAPEB_WQEB_W0G@Z.c)
 *     ??$_Lookup_coll@PEB_W_W@std@@YAPEB_WPEB_W0PEBU?$_Sequence@_W@0@@Z @ 0x1801FC168 (--$_Lookup_coll@PEB_W_W@std@@YAPEB_WPEB_W0PEBU-$_Sequence@_W@0@@Z.c)
 */

char __fastcall std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Do_class(
        __int64 *a1,
        __int64 a2)
{
  unsigned __int16 v4; // si
  unsigned __int16 *v5; // rbp
  char v6; // bl
  __int64 v7; // r15
  __int64 v8; // r8
  bool v9; // zf
  __int64 v10; // rax
  __int64 v12; // rax
  unsigned __int16 v13; // r8
  __int64 v14; // rdx

  v4 = *(_WORD *)*a1;
  if ( (a1[23] & 0x100) != 0 )
    v4 = std::ctype<wchar_t>::tolower(*(_QWORD *)(a1[26] + 8), v4);
  v5 = (unsigned __int16 *)*a1;
  v6 = 0;
  v7 = *a1 + 2;
  if ( *(_QWORD *)(a2 + 32) )
  {
    v10 = std::_Lookup_coll<wchar_t const *,wchar_t>(*a1, a1[20]);
    if ( (unsigned __int16 *)v10 != v5 )
    {
      v7 = v10;
LABEL_12:
      v6 = 1;
      goto LABEL_13;
    }
  }
  if ( *(_QWORD *)(a2 + 56) && (unsigned __int8)std::_Lookup_range<wchar_t>(v4) )
    goto LABEL_12;
  if ( v4 < 0x100u )
  {
    v8 = *(_QWORD *)(a2 + 40);
    if ( !v8 )
      goto LABEL_13;
    v9 = ((unsigned __int8)(1 << (v4 & 7)) & *(_BYTE *)(((unsigned __int64)v4 >> 3) + v8)) == 0;
LABEL_8:
    if ( v9 )
      goto LABEL_13;
    goto LABEL_12;
  }
  v12 = *(_QWORD *)(a2 + 48);
  if ( v12
    && std::_Find_vectorized<wchar_t const,unsigned short>(
         *(_QWORD *)(v12 + 8),
         *(_QWORD *)(v12 + 8) + 2LL * *(unsigned int *)(v12 + 4),
         v4) != *(_QWORD *)(*(_QWORD *)(a2 + 48) + 8LL) + 2LL * *(unsigned int *)(*(_QWORD *)(a2 + 48) + 4LL) )
  {
    goto LABEL_12;
  }
  v13 = *(_WORD *)(a2 + 64);
  if ( v13 )
  {
    if ( std::_Regex_traits<wchar_t>::isctype(a1[26], v4, v13) )
      goto LABEL_12;
  }
  v14 = *(_QWORD *)(a2 + 72);
  if ( v14 )
  {
    v9 = std::_Lookup_equiv<wchar_t,std::regex_traits<wchar_t>>(v4, v14, a1[26]) == 0;
    goto LABEL_8;
  }
LABEL_13:
  if ( v6 == (*(_BYTE *)(a2 + 12) & 1) )
    return 0;
  *a1 = v7;
  return 1;
}

/*
 * XREFs of ?_Do_class@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18008583C
 * Callers:
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x180151554 (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@.c)
 * Callees:
 *     ??$_Lookup_equiv@_WV?$regex_traits@_W@std@@@std@@YA_NGPEBU?$_Sequence@_W@0@AEBV?$regex_traits@_W@0@@Z @ 0x1800859C4 (--$_Lookup_equiv@_WV-$regex_traits@_W@std@@@std@@YA_NGPEBU-$_Sequence@_W@0@AEBV-$regex_traits@_W.c)
 *     ?isctype@?$_Regex_traits@_W@std@@QEBA_N_WF@Z @ 0x180085B84 (-isctype@-$_Regex_traits@_W@std@@QEBA_N_WF@Z.c)
 *     ??$_Lookup_coll@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_W@std@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@0@V10@0PEBU?$_Sequence@_W@0@@Z @ 0x1801ECB3C (--$_Lookup_coll@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@std@@_W.c)
 *     ??$_Lookup_range@_W@std@@YA_NIPEBU?$_Buf@_W@0@@Z @ 0x1801F6424 (--$_Lookup_range@_W@std@@YA_NIPEBU-$_Buf@_W@0@@Z.c)
 *     ??$_Find_vectorized@$$CB_WG@std@@YAPEB_WQEB_W0G@Z @ 0x1801FA6B0 (--$_Find_vectorized@$$CB_WG@std@@YAPEB_WQEB_W0G@Z.c)
 */

char __fastcall std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>,std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Do_class(
        __int64 *a1,
        __int64 a2)
{
  unsigned __int16 v4; // r14
  _WORD *v5; // r15
  char v6; // di
  __int64 v7; // rbx
  __int64 v8; // r8
  bool v9; // zf
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 *v13; // rax
  char v14; // [rsp+50h] [rbp+8h] BYREF

  v4 = *(_WORD *)*a1;
  if ( (a1[23] & 0x100) != 0 )
    v4 = std::ctype<wchar_t>::tolower(*(_QWORD *)(a1[26] + 8), v4);
  v5 = (_WORD *)*a1;
  v6 = 0;
  v7 = *a1 + 2;
  if ( *(_QWORD *)(a2 + 32) )
  {
    v13 = (__int64 *)std::_Lookup_coll<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t>(
                       &v14,
                       *a1,
                       a1[20]);
    if ( (_WORD *)*v13 != v5 )
    {
      v7 = *v13;
LABEL_10:
      v6 = 1;
      goto LABEL_11;
    }
  }
  if ( *(_QWORD *)(a2 + 56) && (unsigned __int8)std::_Lookup_range<wchar_t>(v4) )
    goto LABEL_10;
  if ( v4 < 0x100u )
  {
    v8 = *(_QWORD *)(a2 + 40);
    if ( !v8 )
      goto LABEL_11;
    v9 = ((unsigned __int8)(1 << (v4 & 7)) & *(_BYTE *)(((unsigned __int64)v4 >> 3) + v8)) == 0;
LABEL_9:
    if ( v9 )
      goto LABEL_11;
    goto LABEL_10;
  }
  v11 = *(_QWORD *)(a2 + 48);
  if ( v11
    && std::_Find_vectorized<wchar_t const,unsigned short>(
         *(_QWORD *)(v11 + 8),
         *(_QWORD *)(v11 + 8) + 2LL * *(unsigned int *)(v11 + 4),
         v4) != *(_QWORD *)(*(_QWORD *)(a2 + 48) + 8LL) + 2LL * *(unsigned int *)(*(_QWORD *)(a2 + 48) + 4LL)
    || *(_WORD *)(a2 + 64) && (unsigned __int8)std::_Regex_traits<wchar_t>::isctype(a1[26], v4) )
  {
    goto LABEL_10;
  }
  v12 = *(_QWORD *)(a2 + 72);
  if ( v12 )
  {
    v9 = (unsigned __int8)std::_Lookup_equiv<wchar_t,std::regex_traits<wchar_t>>(v4, v12, a1[26]) == 0;
    goto LABEL_9;
  }
LABEL_11:
  if ( v6 == (*(_BYTE *)(a2 + 12) & 1) )
    return 0;
  *a1 = v7;
  return 1;
}

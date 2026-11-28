/*
 * XREFs of ?_Do_class@?$_Matcher@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1801281D0
 * Callers:
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18034A91C (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@.c)
 *     ?_Match_pat@?$_Matcher@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18034ADF8 (-_Match_pat@-$_Matcher@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@_WV-$regex_traits@_.c)
 * Callees:
 *     ??$_Lookup_equiv@_WV?$regex_traits@_W@std@@@std@@YA_NGPEBU?$_Sequence@_W@0@AEBV?$regex_traits@_W@0@@Z @ 0x180128370 (--$_Lookup_equiv@_WV-$regex_traits@_W@std@@@std@@YA_NGPEBU-$_Sequence@_W@0@AEBV-$regex_traits@_W.c)
 *     ?isctype@?$_Regex_traits@_W@std@@QEBA_N_WF@Z @ 0x180128554 (-isctype@-$_Regex_traits@_W@std@@QEBA_N_WF@Z.c)
 *     ?translate@?$_Regex_traits@_W@std@@QEBA_W_W@Z @ 0x1801799D8 (-translate@-$_Regex_traits@_W@std@@QEBA_W_W@Z.c)
 *     ??$_Lookup_coll@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_W@std@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@0@V10@0PEBU?$_Sequence@_W@0@@Z @ 0x180189134 (--$_Lookup_coll@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@std@@_W.c)
 *     ??$_Lookup_range@_W@std@@YA_NIPEBU?$_Buf@_W@0@@Z @ 0x180190CC8 (--$_Lookup_range@_W@std@@YA_NIPEBU-$_Buf@_W@0@@Z.c)
 *     __std_find_trivial_2 @ 0x18019D5F0 (__std_find_trivial_2.c)
 */

char __fastcall std::_Matcher<std::_String_view_iterator<std::char_traits<wchar_t>>,wchar_t,std::regex_traits<wchar_t>,std::_String_view_iterator<std::char_traits<wchar_t>>>::_Do_class(
        __int64 *a1,
        __int64 a2)
{
  _QWORD *v2; // r15
  unsigned __int16 v5; // r14
  _WORD *v6; // r13
  char v7; // di
  __int64 v8; // rbx
  __int64 *v9; // rax
  __int64 v10; // r12
  unsigned __int16 v11; // ax
  __int64 v12; // r8
  bool v13; // zf
  __int64 v14; // rax
  __int64 v15; // rdx
  char v17; // [rsp+50h] [rbp+8h] BYREF

  v2 = a1 + 26;
  v5 = *(_WORD *)*a1;
  if ( (a1[23] & 0x100) != 0 )
    v5 = std::ctype<wchar_t>::tolower(*(_QWORD *)(*v2 + 8LL), v5);
  v6 = (_WORD *)*a1;
  v7 = 0;
  v8 = *a1 + 2;
  if ( !*(_QWORD *)(a2 + 32)
    || (v9 = (__int64 *)std::_Lookup_coll<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t>(
                          &v17,
                          *a1,
                          a1[20]),
        (_WORD *)*v9 == v6) )
  {
    v10 = *(_QWORD *)(a2 + 56);
    if ( v10 )
    {
      v11 = (a1[23] & 0x800) != 0 ? std::_Regex_traits<wchar_t>::translate(*v2, v5) : v5;
      if ( (unsigned __int8)std::_Lookup_range<wchar_t>(v11, v10) )
        goto LABEL_21;
    }
    if ( v5 >= 0x100u )
    {
      v14 = *(_QWORD *)(a2 + 48);
      if ( v14
        && _std_find_trivial_2(*(_QWORD *)(v14 + 8), *(_QWORD *)(v14 + 8) + 2LL * *(unsigned int *)(v14 + 4), v5) != *(_QWORD *)(*(_QWORD *)(a2 + 48) + 8LL) + 2LL * *(unsigned int *)(*(_QWORD *)(a2 + 48) + 4LL)
        || *(_WORD *)(a2 + 64) && (unsigned __int8)std::_Regex_traits<wchar_t>::isctype(a1[26], v5) )
      {
        goto LABEL_21;
      }
      v15 = *(_QWORD *)(a2 + 72);
      if ( !v15 )
        goto LABEL_22;
      v13 = (unsigned __int8)std::_Lookup_equiv<wchar_t,std::regex_traits<wchar_t>>(v5, v15, a1[26]) == 0;
    }
    else
    {
      v12 = *(_QWORD *)(a2 + 40);
      if ( !v12 )
        goto LABEL_22;
      v13 = ((unsigned __int8)(1 << (v5 & 7)) & *(_BYTE *)(((unsigned __int64)v5 >> 3) + v12)) == 0;
    }
    if ( v13 )
      goto LABEL_22;
    goto LABEL_21;
  }
  v8 = *v9;
LABEL_21:
  v7 = 1;
LABEL_22:
  if ( v7 == (*(_BYTE *)(a2 + 12) & 1) )
    return 0;
  *a1 = v8;
  return 1;
}

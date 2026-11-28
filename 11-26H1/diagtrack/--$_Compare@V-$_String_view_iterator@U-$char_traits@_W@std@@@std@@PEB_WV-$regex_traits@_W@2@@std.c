/*
 * XREFs of ??$_Compare@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@PEB_WV?$regex_traits@_W@2@@std@@YA?AV?$_String_view_iterator@U?$char_traits@_W@std@@@0@V10@0PEB_W1AEBV?$regex_traits@_W@0@W4syntax_option_type@regex_constants@0@@Z @ 0x18018CDE4
 * Callers:
 *     ?_Match_pat@?$_Matcher@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18012A100 (-_Match_pat@-$_Matcher@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@_WV-$regex_traits@_.c)
 *     ?_Skip@?$_Matcher@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@QEAA?AV?$_String_view_iterator@U?$char_traits@_W@std@@@2@V32@0PEAV_Node_base@2@@Z @ 0x18012A970 (-_Skip@-$_Matcher@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@_WV-$regex_traits@_W@2@V.c)
 * Callees:
 *     ??$_Cmp_chrange@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@PEB_WU?$_Cmp_icase@V?$regex_traits@_W@std@@@2@@std@@YA?AV?$_String_view_iterator@U?$char_traits@_W@std@@@0@V10@0PEB_W1U?$_Cmp_icase@V?$regex_traits@_W@std@@@0@@Z @ 0x18018CEAC (--$_Cmp_chrange@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@PEB_WU-$_Cmp_icase@V-$rege.c)
 *     ??R?$_Cmp_collate@V?$regex_traits@_W@std@@@std@@QEBA_N_W0@Z @ 0x18026BF48 (--R-$_Cmp_collate@V-$regex_traits@_W@std@@@std@@QEBA_N_W0@Z.c)
 *     ??R?$_Cmp_cs@V?$regex_traits@_W@std@@@std@@SA_N_W0@Z @ 0x18026BF58 (--R-$_Cmp_cs@V-$regex_traits@_W@std@@@std@@SA_N_W0@Z.c)
 */

unsigned __int16 **__fastcall std::_Compare<std::_String_view_iterator<std::char_traits<wchar_t>>,wchar_t const *,std::regex_traits<wchar_t>>(
        unsigned __int16 **a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5,
        __int64 a6,
        __int16 a7)
{
  bool v7; // zf
  unsigned __int16 *v8; // r10
  unsigned __int16 *v9; // r11
  unsigned __int16 *v12; // rcx
  unsigned __int16 *v13; // r8
  char v14; // [rsp+40h] [rbp+8h] BYREF

  v7 = (a7 & 0x100) == 0;
  v8 = a3;
  v9 = a2;
  *a1 = a3;
  if ( v7 )
  {
    if ( (a7 & 0x800) != 0 )
    {
      v12 = a2;
      while ( v12 != v8 )
      {
        if ( a4 == a5 )
          goto LABEL_11;
        if ( !(unsigned __int8)std::_Cmp_collate<std::regex_traits<wchar_t>>::operator()(v12 + 1, *v12, *a4) )
          goto LABEL_3;
      }
      if ( a4 != a5 )
        goto LABEL_3;
LABEL_11:
      v9 = v12;
    }
    else
    {
      v13 = a2;
      while ( v13 != v8 )
      {
        if ( a4 == a5 )
          goto LABEL_18;
        if ( !(unsigned __int8)std::_Cmp_cs<std::regex_traits<wchar_t>>::operator()(*v13, *a4, v13 + 1) )
          goto LABEL_3;
      }
      if ( a4 != a5 )
        goto LABEL_3;
LABEL_18:
      v9 = v13;
    }
  }
  else
  {
    v9 = *(unsigned __int16 **)std::_Cmp_chrange<std::_String_view_iterator<std::char_traits<wchar_t>>,wchar_t const *,std::_Cmp_icase<std::regex_traits<wchar_t>>>(
                                 (unsigned int)&v14,
                                 (_DWORD)a2,
                                 (_DWORD)a3,
                                 (_DWORD)a4,
                                 (__int64)a5,
                                 a6);
  }
LABEL_3:
  *a1 = v9;
  return a1;
}

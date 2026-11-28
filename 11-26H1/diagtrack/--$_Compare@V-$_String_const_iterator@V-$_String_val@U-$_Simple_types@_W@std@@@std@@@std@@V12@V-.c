/*
 * XREFs of ??$_Compare@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@V12@V?$regex_traits@_W@2@@std@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@0@V10@000AEBV?$regex_traits@_W@0@W4syntax_option_type@regex_constants@0@@Z @ 0x18035C160
 * Callers:
 *     ?_Match_pat@?$_Matcher@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18012A100 (-_Match_pat@-$_Matcher@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@_WV-$regex_traits@_.c)
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x180151554 (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@.c)
 * Callees:
 *     ??R?$_Cmp_collate@V?$regex_traits@_W@std@@@std@@QEBA_N_W0@Z @ 0x18026BF48 (--R-$_Cmp_collate@V-$regex_traits@_W@std@@@std@@QEBA_N_W0@Z.c)
 *     ??R?$_Cmp_cs@V?$regex_traits@_W@std@@@std@@SA_N_W0@Z @ 0x18026BF58 (--R-$_Cmp_cs@V-$regex_traits@_W@std@@@std@@SA_N_W0@Z.c)
 *     ??R?$_Cmp_icase@V?$regex_traits@_W@std@@@std@@QEBA_N_W0@Z @ 0x18026BF68 (--R-$_Cmp_icase@V-$regex_traits@_W@std@@@std@@QEBA_N_W0@Z.c)
 */

__int16 **__fastcall std::_Compare<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,std::regex_traits<wchar_t>>(
        __int16 **a1,
        __int16 *a2,
        __int16 *a3,
        __int16 *a4,
        __int16 *a5,
        __int64 a6,
        __int16 a7)
{
  bool v7; // zf
  __int16 *v10; // rbp
  unsigned __int16 *v12; // rdi
  unsigned __int16 v13; // r8
  unsigned __int16 v14; // dx
  __int16 *v15; // rcx
  __int16 v16; // r8
  __int16 *v17; // r8
  __int16 v18; // dx
  __int64 v20; // [rsp+40h] [rbp+8h] BYREF

  v7 = (a7 & 0x100) == 0;
  *a1 = a3;
  v10 = a2;
  if ( v7 )
  {
    if ( (a7 & 0x800) != 0 )
    {
      v15 = a2;
      while ( v15 != a3 )
      {
        if ( a4 == a5 )
          goto LABEL_16;
        v16 = *a4++;
        if ( !std::_Cmp_collate<std::regex_traits<wchar_t>>::operator()((__int64)(v15 + 1), *v15, v16) )
          goto LABEL_24;
      }
      if ( a4 != a5 )
        goto LABEL_24;
LABEL_16:
      v10 = v15;
    }
    else
    {
      v17 = a2;
      while ( v17 != a3 )
      {
        if ( a4 == a5 )
          goto LABEL_23;
        v18 = *a4++;
        if ( !std::_Cmp_cs<std::regex_traits<wchar_t>>::operator()(*v17, v18) )
          goto LABEL_24;
      }
      if ( a4 != a5 )
        goto LABEL_24;
LABEL_23:
      v10 = v17;
    }
  }
  else
  {
    v12 = (unsigned __int16 *)a2;
    v20 = a6;
    while ( v12 != (unsigned __int16 *)a3 )
    {
      if ( a4 == a5 )
        goto LABEL_8;
      v13 = *a4;
      v14 = *v12;
      ++a4;
      ++v12;
      if ( !std::_Cmp_icase<std::regex_traits<wchar_t>>::operator()(&v20, v14, v13) )
        goto LABEL_24;
    }
    if ( a4 != a5 )
      goto LABEL_24;
LABEL_8:
    v10 = (__int16 *)v12;
  }
LABEL_24:
  *a1 = v10;
  return a1;
}

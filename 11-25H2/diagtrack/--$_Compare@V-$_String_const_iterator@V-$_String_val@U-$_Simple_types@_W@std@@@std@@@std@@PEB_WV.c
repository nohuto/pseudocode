/*
 * XREFs of ??$_Compare@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@PEB_WV?$regex_traits@_W@2@@std@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@0@V10@0PEB_W1AEBV?$regex_traits@_W@0@W4syntax_option_type@regex_constants@0@@Z @ 0x180346168
 * Callers:
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18034923C (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@.c)
 *     ?_Skip@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@QEAA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@2@V32@0PEAV_Node_base@2@@Z @ 0x180349BF4 (-_Skip@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@std@@.c)
 * Callees:
 *     ??R?$_Cmp_icase@V?$regex_traits@_W@std@@@std@@QEAA_N_W0@Z @ 0x1800DB044 (--R-$_Cmp_icase@V-$regex_traits@_W@std@@@std@@QEAA_N_W0@Z.c)
 *     ??R?$_Cmp_collate@V?$regex_traits@_W@std@@@std@@QEAA_N_W0@Z @ 0x180221A80 (--R-$_Cmp_collate@V-$regex_traits@_W@std@@@std@@QEAA_N_W0@Z.c)
 */

unsigned __int16 **__fastcall std::_Compare<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t const *,std::regex_traits<wchar_t>>(
        unsigned __int16 **a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5,
        __int64 *a6,
        __int16 a7)
{
  bool v7; // zf
  unsigned __int16 *v10; // rsi
  unsigned __int16 *v12; // rdi
  unsigned __int16 *v13; // rbp
  unsigned __int16 v14; // dx
  unsigned __int16 v15; // r8
  unsigned __int16 *v16; // rbp
  unsigned __int16 v17; // dx
  unsigned __int16 v18; // r8
  unsigned __int16 *v19; // rcx
  unsigned __int16 *v20; // r8
  unsigned __int16 v21; // dx
  unsigned __int16 *v22; // rax
  __int64 *v24; // [rsp+40h] [rbp+8h] BYREF

  v7 = (a7 & 0x100) == 0;
  *a1 = a3;
  v10 = a2;
  if ( !v7 )
  {
    v12 = a2;
    v24 = a6;
    v13 = a2;
    while ( v13 != a3 )
    {
      if ( a4 == a5 )
        goto LABEL_8;
      v14 = *v12;
      v15 = *a4;
      v13 = ++v12;
      ++a4;
      if ( !std::_Cmp_icase<std::regex_traits<wchar_t>>::operator()((__int64 *)&v24, v14, v15) )
        goto LABEL_22;
    }
LABEL_7:
    if ( a4 == a5 )
LABEL_8:
      v10 = v12;
    goto LABEL_22;
  }
  if ( (a7 & 0x800) != 0 )
  {
    v12 = a2;
    v24 = a6;
    v16 = a2;
    while ( v16 != a3 )
    {
      if ( a4 == a5 )
        goto LABEL_8;
      v17 = *v12;
      v18 = *a4;
      v16 = ++v12;
      ++a4;
      if ( !std::_Cmp_collate<std::regex_traits<wchar_t>>::operator()(&v24, v17, v18) )
        goto LABEL_22;
    }
    goto LABEL_7;
  }
  v19 = a2;
  v20 = a2;
  while ( v20 != a3 )
  {
    if ( a4 == a5 )
      goto LABEL_21;
    v21 = *a4;
    v22 = v19++;
    ++a4;
    v20 = v19;
    if ( *v22 != v21 )
      goto LABEL_22;
  }
  if ( a4 != a5 )
    goto LABEL_22;
LABEL_21:
  v10 = v19;
LABEL_22:
  *a1 = v10;
  return a1;
}

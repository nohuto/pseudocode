/*
 * XREFs of ??$_Compare@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V12@V?$regex_traits@G@2@@std@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@000AEBV?$regex_traits@G@0@W4syntax_option_type@regex_constants@0@@Z @ 0x1800D7780
 * Callers:
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1800E30B8 (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 * Callees:
 *     ?eq_int_type@?$_WChar_traits@G@std@@SA_NGG@Z @ 0x180048360 (-eq_int_type@-$_WChar_traits@G@std@@SA_NGG@Z.c)
 *     ??R?$_Cmp_collate@V?$regex_traits@G@std@@@std@@QEBA_NGG@Z @ 0x1800DD8DC (--R-$_Cmp_collate@V-$regex_traits@G@std@@@std@@QEBA_NGG@Z.c)
 *     ??R?$_Cmp_icase@V?$_Regex_traits@G@std@@@std@@QEBA_NGG@Z @ 0x1800DD8EC (--R-$_Cmp_icase@V-$_Regex_traits@G@std@@@std@@QEBA_NGG@Z.c)
 */

_QWORD *__fastcall std::_Compare<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::regex_traits<unsigned short>>(
        _QWORD *a1,
        __int16 *a2,
        unsigned __int16 *a3,
        __int16 *a4,
        __int16 *a5,
        __int64 a6,
        __int16 a7)
{
  bool v7; // zf
  __int16 *v10; // rbp
  unsigned __int16 *v12; // rdi
  __int64 v13; // r8
  __int64 v14; // rdx
  unsigned __int16 *v15; // rcx
  __int64 v16; // r8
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
      v15 = (unsigned __int16 *)a2;
      while ( v15 != a3 )
      {
        if ( a4 == a5 )
          goto LABEL_16;
        v16 = (unsigned __int16)*a4++;
        if ( !(unsigned __int8)std::_Cmp_collate<std::regex_traits<unsigned short>>::operator()(v15 + 1, *v15, v16) )
          goto LABEL_24;
      }
      if ( a4 != a5 )
        goto LABEL_24;
LABEL_16:
      v10 = (__int16 *)v15;
    }
    else
    {
      v17 = a2;
      while ( v17 != (__int16 *)a3 )
      {
        if ( a4 == a5 )
          goto LABEL_23;
        v18 = *a4++;
        if ( !std::_WChar_traits<unsigned short>::eq_int_type(*v17, v18) )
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
    while ( v12 != a3 )
    {
      if ( a4 == a5 )
        goto LABEL_8;
      v13 = (unsigned __int16)*a4;
      v14 = *v12;
      ++a4;
      ++v12;
      if ( !(unsigned __int8)std::_Cmp_icase<std::_Regex_traits<unsigned short>>::operator()(&v20, v14, v13) )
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

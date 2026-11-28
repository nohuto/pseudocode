/*
 * XREFs of ??$_Cmp_chrange@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@PEB_WU?$_Cmp_icase@V?$regex_traits@_W@std@@@2@@std@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@0@V10@0PEB_W1U?$_Cmp_icase@V?$regex_traits@_W@std@@@0@@Z @ 0x18018E7E8
 * Callers:
 *     ??$_Compare@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@PEB_WV?$regex_traits@_W@2@@std@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@0@V10@0PEB_W1AEBV?$regex_traits@_W@0@W4syntax_option_type@regex_constants@0@@Z @ 0x18018E720 (--$_Compare@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@std@@PEB_WV.c)
 * Callees:
 *     ??R?$_Cmp_icase@V?$regex_traits@_W@std@@@std@@QEBA_N_W0@Z @ 0x18026BF68 (--R-$_Cmp_icase@V-$regex_traits@_W@std@@@std@@QEBA_N_W0@Z.c)
 */

unsigned __int16 **std::_Cmp_chrange<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t const *,std::_Cmp_icase<std::regex_traits<wchar_t>>>(
        unsigned __int16 **a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5,
        ...)
{
  unsigned __int16 *i; // rbp
  __int64 v10; // r8
  __int64 v11; // rdx
  va_list va; // [rsp+58h] [rbp+30h] BYREF

  va_start(va, a5);
  for ( i = a2; i != a3; ++i )
  {
    if ( a4 == a5 )
      goto LABEL_8;
    v10 = *a4;
    v11 = *i;
    ++a4;
    if ( !(unsigned __int8)std::_Cmp_icase<std::regex_traits<wchar_t>>::operator()(va, v11, v10) )
    {
      *a1 = a2;
      return a1;
    }
  }
  if ( a4 != a5 )
    i = a2;
LABEL_8:
  *a1 = i;
  return a1;
}

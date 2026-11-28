/*
 * XREFs of ??$_Compare@PEB_WPEB_WV?$regex_traits@_W@std@@@std@@YAPEB_WPEB_W000AEBV?$regex_traits@_W@0@W4syntax_option_type@regex_constants@0@@Z @ 0x18012B4C0
 * Callers:
 *     ?_Match_pat@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1800C1B50 (-_Match_pat@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 *     ?_Skip@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@QEAAPEB_WPEB_W0PEAV_Node_base@2@@Z @ 0x18012B1DC (-_Skip@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@QEAAPEB_WPEB_W0PEAV_Node_base@2@@Z.c)
 * Callees:
 *     ??R?$_Cmp_collate@V?$regex_traits@_W@std@@@std@@QEBA_N_W0@Z @ 0x18026BF48 (--R-$_Cmp_collate@V-$regex_traits@_W@std@@@std@@QEBA_N_W0@Z.c)
 *     ??R?$_Cmp_cs@V?$regex_traits@_W@std@@@std@@SA_N_W0@Z @ 0x18026BF58 (--R-$_Cmp_cs@V-$regex_traits@_W@std@@@std@@SA_N_W0@Z.c)
 *     ??R?$_Cmp_icase@V?$regex_traits@_W@std@@@std@@QEBA_N_W0@Z @ 0x18026BF68 (--R-$_Cmp_icase@V-$regex_traits@_W@std@@@std@@QEBA_N_W0@Z.c)
 */

unsigned __int16 *__fastcall std::_Compare<wchar_t const *,wchar_t const *,std::regex_traits<wchar_t>>(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        __int64 a5,
        __int16 a6)
{
  unsigned __int16 *v9; // r14
  unsigned __int16 *v10; // rbx
  __int64 v11; // r8
  __int64 v12; // rdx
  unsigned __int16 *v14; // r8
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // [rsp+48h] [rbp+10h] BYREF

  v9 = a1;
  if ( (a6 & 0x100) != 0 )
  {
    v10 = a1;
    v17 = a5;
    while ( v10 != a2 )
    {
      if ( a3 == a4 )
        return v10;
      v11 = *a3;
      v12 = *v10;
      ++a3;
      ++v10;
      if ( !(unsigned __int8)std::_Cmp_icase<std::regex_traits<wchar_t>>::operator()(&v17, v12, v11) )
        return v9;
    }
    if ( a3 != a4 )
      return v9;
    return v10;
  }
  else if ( (a6 & 0x800) != 0 )
  {
    while ( a1 != a2 )
    {
      if ( a3 == a4 )
        return a1;
      v16 = *a3++;
      if ( !(unsigned __int8)std::_Cmp_collate<std::regex_traits<wchar_t>>::operator()(a1 + 1, *a1, v16) )
        return v9;
    }
    if ( a3 != a4 )
      return v9;
    return a1;
  }
  else
  {
    v14 = a1;
    while ( v14 != a2 )
    {
      if ( a3 == a4 )
        return v14;
      v15 = *a3++;
      if ( !(unsigned __int8)std::_Cmp_cs<std::regex_traits<wchar_t>>::operator()(*v14, v15, v14 + 1) )
        return v9;
    }
    if ( a3 != a4 )
      return v9;
    return v14;
  }
}

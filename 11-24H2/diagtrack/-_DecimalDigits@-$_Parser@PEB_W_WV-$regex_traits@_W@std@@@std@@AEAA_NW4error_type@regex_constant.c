/*
 * XREFs of ?_DecimalDigits@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NW4error_type@regex_constants@2@@Z @ 0x1800A431C
 * Callers:
 *     ?_Alternative@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x1800A3BA0 (-_Alternative@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 *     ?_AtomEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800A4B34 (-_AtomEscape@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_ClassEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA?AW4_Prs_ret@2@_N@Z @ 0x18018BF24 (-_ClassEscape@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA-AW4_Prs_ret@2@_N@Z.c)
 * Callees:
 *     ?_Next@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800A43BC (-_Next@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Error@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z @ 0x180127B88 (-_Error@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z.c)
 */

bool __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_DecimalDigits(
        __int64 a1,
        unsigned int a2)
{
  int i; // ebx
  int v6; // r8d
  int v7; // r9d
  __int64 v8; // rcx

  *(_DWORD *)(a1 + 116) = 0;
  for ( i = 0x7FFFFFFF; i; --i )
  {
    if ( (unsigned __int16)(*(_WORD *)(a1 + 120) - 48) > 9u )
      break;
    v6 = *(unsigned __int16 *)(a1 + 120) - 48;
    if ( *(_WORD *)(a1 + 120) == 47 )
      break;
    v7 = *(_DWORD *)(a1 + 116);
    v8 = (unsigned int)(0x7FFFFFFF - v6);
    if ( v7 > (int)v8 / 10 )
    {
      std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Error(v8, a2);
      JUMPOUT(0x1800A43B4LL);
    }
    *(_DWORD *)(a1 + 116) = v6 + 10 * v7;
    std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
  }
  return i != 0x7FFFFFFF;
}

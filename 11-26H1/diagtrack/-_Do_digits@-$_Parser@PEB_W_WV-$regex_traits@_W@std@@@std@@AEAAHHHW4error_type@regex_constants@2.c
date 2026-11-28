/*
 * XREFs of ?_Do_digits@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAHHHW4error_type@regex_constants@2@@Z @ 0x1800C3F40
 * Callers:
 *     ?_DecimalDigits2@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NW4error_type@regex_constants@2@H@Z @ 0x18026F8D0 (-_DecimalDigits2@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NW4error_type@regex_constan.c)
 *     ?_HexDigits@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXH@Z @ 0x18026FF94 (-_HexDigits@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXH@Z.c)
 * Callees:
 *     ?_Next@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800C34B8 (-_Next@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Error@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z @ 0x1800C3720 (-_Error@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z.c)
 */

__int64 __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Do_digits(
        __int64 a1,
        int a2,
        unsigned int a3,
        unsigned int a4)
{
  int v8; // edx
  unsigned __int16 v9; // ax
  int v11; // r8d
  __int64 v12; // rdx
  __int64 v13; // rcx

  *(_DWORD *)(a1 + 116) = 0;
  while ( a3 )
  {
    v8 = *(unsigned __int16 *)(a1 + 120);
    v9 = v8 - 48;
    if ( a2 == 8 )
    {
      if ( v9 > 7u )
        return a3;
LABEL_15:
      v13 = (unsigned int)(v8 - 48);
      goto LABEL_7;
    }
    if ( v9 <= 9u )
      goto LABEL_15;
    if ( a2 != 16 )
      return a3;
    if ( (unsigned __int16)(v8 - 97) > 5u )
    {
      if ( (unsigned __int16)(v8 - 65) > 5u )
        return a3;
      v13 = (unsigned int)(v8 - 55);
    }
    else
    {
      v13 = (unsigned int)(v8 - 87);
    }
LABEL_7:
    if ( (_DWORD)v13 == -1 )
      return a3;
    v11 = *(_DWORD *)(a1 + 116);
    v12 = (unsigned int)((0x7FFFFFFF - (int)v13) >> 31);
    if ( v11 > (0x7FFFFFFF - (int)v13) / a2 )
    {
      std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Error(v13, a4);
      JUMPOUT(0x1800C3FF6LL);
    }
    --a3;
    *(_DWORD *)(a1 + 116) = v13 + a2 * v11;
    LODWORD(v12) = (0x7FFFFFFF - (int)v13) % a2;
    std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1, v12);
  }
  return a3;
}

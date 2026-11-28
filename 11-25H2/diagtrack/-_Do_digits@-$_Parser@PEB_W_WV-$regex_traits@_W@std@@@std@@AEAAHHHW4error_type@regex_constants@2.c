/*
 * XREFs of ?_Do_digits@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAHHHW4error_type@regex_constants@2@@Z @ 0x1800A5120
 * Callers:
 *     ?_HexDigits@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXH@Z @ 0x180225984 (-_HexDigits@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXH@Z.c)
 * Callees:
 *     ?_Next@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800A43BC (-_Next@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Error@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z @ 0x180126F48 (-_Error@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z.c)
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
  __int64 v12; // rcx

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
      v12 = (unsigned int)(v8 - 48);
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
      v12 = (unsigned int)(v8 - 55);
    }
    else
    {
      v12 = (unsigned int)(v8 - 87);
    }
LABEL_7:
    if ( (_DWORD)v12 == -1 )
      return a3;
    v11 = *(_DWORD *)(a1 + 116);
    if ( v11 > (0x7FFFFFFF - (int)v12) / a2 )
    {
      std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Error(v12, a4);
      JUMPOUT(0x1800A51EALL);
    }
    --a3;
    *(_DWORD *)(a1 + 116) = v12 + a2 * v11;
    std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
  }
  return a3;
}

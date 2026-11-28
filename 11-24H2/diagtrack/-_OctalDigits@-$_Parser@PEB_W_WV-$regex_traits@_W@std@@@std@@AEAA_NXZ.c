/*
 * XREFs of ?_OctalDigits@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x180183E54
 * Callers:
 *     ?_CharacterEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x1800A4C1C (-_CharacterEscape@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 * Callees:
 *     ?_Next@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800A43BC (-_Next@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Error@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z @ 0x180127B88 (-_Error@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z.c)
 */

bool __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_OctalDigits(__int64 a1)
{
  int i; // edi
  __int64 v3; // rcx
  int v4; // r8d

  *(_DWORD *)(a1 + 116) = 0;
  for ( i = 3; i; --i )
  {
    if ( (unsigned __int16)(*(_WORD *)(a1 + 120) - 48) > 7u )
      break;
    v3 = (unsigned int)*(unsigned __int16 *)(a1 + 120) - 48;
    if ( *(_WORD *)(a1 + 120) == 47 )
      break;
    v4 = *(_DWORD *)(a1 + 116);
    if ( v4 > (0x7FFFFFFF - (int)v3) / 8 )
    {
      std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Error(v3, 2u);
      __debugbreak();
    }
    *(_DWORD *)(a1 + 116) = v3 + 8 * v4;
    std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
  }
  return i != 3;
}

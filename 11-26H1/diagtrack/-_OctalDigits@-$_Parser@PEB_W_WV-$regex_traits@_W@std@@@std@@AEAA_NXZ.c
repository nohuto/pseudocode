/*
 * XREFs of ?_OctalDigits@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x1801E68C0
 * Callers:
 *     ?_CharacterEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x1800C3C00 (-_CharacterEscape@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 * Callees:
 *     ?_Next@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800C34B8 (-_Next@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Error@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z @ 0x1800C3720 (-_Error@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z.c)
 */

bool __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_OctalDigits(__int64 a1)
{
  int v2; // ebx
  __int64 v3; // rcx
  int v4; // r8d
  __int64 v5; // rdx

  *(_DWORD *)(a1 + 116) = 0;
  v2 = 3;
  while ( v2 )
  {
    if ( (unsigned __int16)(*(_WORD *)(a1 + 120) - 48) > 7u )
      break;
    v3 = (unsigned int)*(unsigned __int16 *)(a1 + 120) - 48;
    if ( *(_WORD *)(a1 + 120) == 47 )
      break;
    v4 = *(_DWORD *)(a1 + 116);
    v5 = (unsigned int)((0x7FFFFFFF - (int)v3) >> 31);
    if ( v4 > (0x7FFFFFFF - (int)v3) / 8 )
    {
      std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Error(v3, 2u);
      __debugbreak();
    }
    --v2;
    *(_DWORD *)(a1 + 116) = v3 + 8 * v4;
    LODWORD(v5) = (0x7FFFFFFF - (int)v3) % 8;
    std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1, v5);
  }
  return v2 != 3;
}

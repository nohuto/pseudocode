/*
 * XREFs of ?_AtomEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800A4B34
 * Callers:
 *     ?_Alternative@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x1800A3BA0 (-_Alternative@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 * Callees:
 *     ?_DecimalDigits@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NW4error_type@regex_constants@2@@Z @ 0x1800A431C (-_DecimalDigits@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NW4error_type@regex_constant.c)
 *     ?_Add_char@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAX_W@Z @ 0x1800A4874 (-_Add_char@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAX_W@Z.c)
 *     ?_CharacterEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x1800A4C1C (-_CharacterEscape@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 *     ?_CharacterClassEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_N_N@Z @ 0x1800A57BC (-_CharacterClassEscape@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_N_N@Z.c)
 *     ?_Error@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z @ 0x180126F48 (-_Error@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z.c)
 */

__int64 __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_AtomEscape(__int64 a1)
{
  unsigned __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 result; // rax
  unsigned __int64 v5; // r8
  int v6; // eax

  if ( (*(_DWORD *)(a1 + 128) & 0x100) != 0
    && std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_DecimalDigits(a1, 3u) )
  {
    v5 = *(int *)(a1 + 116);
    v6 = *(_DWORD *)(a1 + 128);
    if ( !(_DWORD)v5 )
    {
      if ( (v6 & 0x100000) == 0 )
      {
        std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Error(v2, 2LL);
        __debugbreak();
      }
      return std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_char(a1 + 64, *(_WORD *)(a1 + 116));
    }
    if ( (v6 & 0x200) != 0 && (unsigned int)v5 > 9
      || (v2 = *(int *)(a1 + 116), *(unsigned int *)(a1 + 24) < v5)
      || *(_QWORD *)(a1 + 56) <= v5
      || (v2 = v5 & 0x1F, ((1 << (v5 & 0x1F)) & *(_DWORD *)(*(_QWORD *)(a1 + 32) + 4 * (v5 >> 5))) == 0) )
    {
      std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Error(v2, 3LL);
      JUMPOUT(0x1800A4C13LL);
    }
    return std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_backreference(
             a1 + 64,
             (unsigned int)v5);
  }
  else
  {
    if ( (unsigned __int8)std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_CharacterEscape(a1) )
      return std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_char(a1 + 64, *(_WORD *)(a1 + 116));
    if ( (*(_DWORD *)(a1 + 128) & 0x20000) == 0
      || (result = std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_CharacterClassEscape(a1, 1LL),
          !(_BYTE)result) )
    {
      std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Error(v3, 2LL);
      __debugbreak();
    }
  }
  return result;
}

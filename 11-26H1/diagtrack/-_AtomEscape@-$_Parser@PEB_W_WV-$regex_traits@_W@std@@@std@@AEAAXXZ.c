/*
 * XREFs of ?_AtomEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800C4140
 * Callers:
 *     ?_Alternative@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x1800C2F9C (-_Alternative@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 * Callees:
 *     ?_Error@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z @ 0x1800C3720 (-_Error@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z.c)
 *     ?_CharacterEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x1800C3C00 (-_CharacterEscape@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 *     ?_CharacterClassEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_N_N@Z @ 0x1801B35A8 (-_CharacterClassEscape@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_N_N@Z.c)
 *     ?_Add_backreference@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAXI@Z @ 0x18026F2F4 (-_Add_backreference@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAXI@Z.c)
 *     ?_DecimalDigits2@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NW4error_type@regex_constants@2@H@Z @ 0x18026F8D0 (-_DecimalDigits2@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NW4error_type@regex_constan.c)
 */

__int64 __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_AtomEscape(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx
  unsigned __int64 v4; // r9
  __int64 v5; // rcx
  int v6; // eax
  __int64 result; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx

  if ( (*(_DWORD *)(a1 + 128) & 0x100) != 0
    && (unsigned __int8)std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_DecimalDigits2(
                          a1,
                          3LL,
                          (*(_DWORD *)(a1 + 128) & 0x200) != 0 ? 1 : 0x7FFFFFFF) )
  {
    v4 = *(int *)(a1 + 116);
    if ( !(_DWORD)v4 )
    {
      if ( (*(_DWORD *)(a1 + 128) & 0x100000) == 0 )
      {
        std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Error(v3, 2u);
        __debugbreak();
      }
      return std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_char(
               a1 + 64,
               *(unsigned __int16 *)(a1 + 116));
    }
    v5 = *(int *)(a1 + 116);
    if ( *(unsigned int *)(a1 + 24) < v4
      || *(_QWORD *)(a1 + 56) <= v4
      || (v5 = v4 & 0x1F, v6 = *(_DWORD *)(*(_QWORD *)(a1 + 32) + 4 * (v4 >> 5)), !_bittest(&v6, v5)) )
    {
      std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Error(v5, 3u);
      __debugbreak();
    }
    return std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_backreference(
             a1 + 64,
             (unsigned int)v4);
  }
  else
  {
    if ( std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_CharacterEscape(a1, a2) )
      return std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_char(
               a1 + 64,
               *(unsigned __int16 *)(a1 + 116));
    if ( (*(_DWORD *)(a1 + 128) & 0x20000) == 0
      || (LOBYTE(v8) = 1,
          result = std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_CharacterClassEscape(a1, v8),
          !(_BYTE)result) )
    {
      std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Error(v9, 2u);
      JUMPOUT(0x1800C4233LL);
    }
  }
  return result;
}

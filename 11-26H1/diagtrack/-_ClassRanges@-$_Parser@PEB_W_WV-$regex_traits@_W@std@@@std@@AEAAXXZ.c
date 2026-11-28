/*
 * XREFs of ?_ClassRanges@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800C442C
 * Callers:
 *     ?_CharacterClass@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800C4284 (-_CharacterClass@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ?_Next@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800C34B8 (-_Next@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Error@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z @ 0x1800C3720 (-_Error@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z.c)
 *     ?_ClassAtom@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA?AW4_Prs_ret@2@XZ @ 0x1800C4340 (-_ClassAtom@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA-AW4_Prs_ret@2@XZ.c)
 *     ?_Add_char_to_class@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAX_W@Z @ 0x18017DBA0 (-_Add_char_to_class@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAX_W@Z.c)
 *     ?_Add_range2@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAX_W0@Z @ 0x18026F48C (-_Add_range2@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAX_W0@Z.c)
 */

__int64 __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_ClassRanges(
        __int64 a1,
        __int64 a2)
{
  __int64 i; // rbx
  unsigned __int16 v3; // si
  __int64 v4; // rdx
  int v5; // eax
  __int64 v6; // rcx
  unsigned __int16 v7; // di
  __int64 result; // rax
  __int64 v9; // rcx
  int v10; // edi

  for ( i = a1; ; a1 = i )
  {
    result = std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_ClassAtom(a1, a2);
    v10 = result;
    if ( !(_DWORD)result )
      break;
    if ( (_DWORD)result == 1 && !*(_DWORD *)(i + 116) && (*(_DWORD *)(i + 128) & 0x100000) == 0 )
    {
      std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Error(v9, 2u);
      __debugbreak();
    }
    if ( *(_DWORD *)(i + 124) == 45 )
    {
      std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(i, a2);
      v3 = *(_WORD *)(i + 116);
      v5 = std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_ClassAtom(i, v4);
      if ( !v5 )
      {
        if ( v10 != 2 )
          std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_char_to_class(i + 64);
        return std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_char_to_class(i + 64);
      }
      if ( v10 == 2 || v5 == 2 )
      {
        std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Error(v6, 8u);
        __debugbreak();
      }
      v7 = *(_WORD *)(i + 116);
      if ( (*(_DWORD *)(i + 112) & 0x100) != 0 )
      {
        v3 = std::ctype<wchar_t>::tolower(*(_QWORD *)(*(_QWORD *)(i + 104) + 8LL), v3);
        v7 = std::ctype<wchar_t>::tolower(*(_QWORD *)(*(_QWORD *)(i + 104) + 8LL), v7);
      }
      if ( v7 < v3 )
      {
        std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Error(v6, 8u);
        JUMPOUT(0x1800C4564LL);
      }
      std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_range2(i + 64, v3, v7);
    }
    else if ( (_DWORD)result == 1 )
    {
      std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_char_to_class(i + 64);
    }
  }
  return result;
}

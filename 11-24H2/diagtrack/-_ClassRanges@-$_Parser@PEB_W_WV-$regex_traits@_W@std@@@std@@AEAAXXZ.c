/*
 * XREFs of ?_ClassRanges@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800A5340
 * Callers:
 *     ?_CharacterClass@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800A52D0 (-_CharacterClass@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ?_Next@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800A43BC (-_Next@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_ClassAtom@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA?AW4_Prs_ret@2@XZ @ 0x1800A5450 (-_ClassAtom@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA-AW4_Prs_ret@2@XZ.c)
 *     ?_Add_range@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAX_W0@Z @ 0x1800A5540 (-_Add_range@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAX_W0@Z.c)
 *     ?_Add_char_to_class@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAX_W@Z @ 0x1800A56D4 (-_Add_char_to_class@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAX_W@Z.c)
 *     ?_Error@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z @ 0x180127B88 (-_Error@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z.c)
 *     ?translate@?$_Regex_traits@_W@std@@QEBA_W_W@Z @ 0x1801799D8 (-translate@-$_Regex_traits@_W@std@@QEBA_W_W@Z.c)
 */

__int64 __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_ClassRanges(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  unsigned __int16 v4; // bx
  int v5; // eax
  __int64 v6; // rcx
  unsigned __int16 v7; // ax
  __int64 v8; // rcx

  while ( 1 )
  {
    result = std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_ClassAtom(a1);
    if ( !(_DWORD)result )
      break;
    if ( (_DWORD)result != 2 )
    {
      if ( !*(_DWORD *)(a1 + 116) && (*(_DWORD *)(a1 + 128) & 0x100000) == 0 )
      {
        std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Error(v3, 2LL);
        __debugbreak();
      }
      if ( *(_DWORD *)(a1 + 124) == 45 )
      {
        std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
        v4 = *(_WORD *)(a1 + 116);
        v5 = std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_ClassAtom(a1);
        if ( !v5 )
        {
          std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_char_to_class(a1 + 64);
          return std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_char_to_class(a1 + 64);
        }
        if ( v5 == 2 )
        {
          std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Error(v6, 8LL);
          JUMPOUT(0x1800A5446LL);
        }
        if ( (*(_DWORD *)(a1 + 112) & 0x800) != 0 )
        {
          v7 = std::_Regex_traits<wchar_t>::translate(*(_QWORD *)(a1 + 104), *(unsigned __int16 *)(a1 + 116));
          v8 = *(_QWORD *)(a1 + 104);
          *(_DWORD *)(a1 + 116) = v7;
          v4 = std::_Regex_traits<wchar_t>::translate(v8, v4);
        }
        if ( *(_WORD *)(a1 + 116) < v4 )
        {
          std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Error(v6, 8LL);
          __debugbreak();
        }
        std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_range(a1 + 64, v4);
      }
      else
      {
        std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_char_to_class(a1 + 64);
      }
    }
  }
  return result;
}

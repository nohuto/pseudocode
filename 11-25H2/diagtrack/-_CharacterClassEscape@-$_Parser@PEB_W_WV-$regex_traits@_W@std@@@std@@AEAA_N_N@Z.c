/*
 * XREFs of ?_CharacterClassEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_N_N@Z @ 0x1800A57BC
 * Callers:
 *     ?_AtomEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800A4B34 (-_AtomEscape@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_ClassEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA?AW4_Prs_ret@2@_N@Z @ 0x18018BDC4 (-_ClassEscape@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA-AW4_Prs_ret@2@_N@Z.c)
 * Callees:
 *     ?_Next@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800A43BC (-_Next@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Add_class@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAXXZ @ 0x1800A5670 (-_Add_class@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAXXZ.c)
 *     ??$lookup_classname@PEB_W@?$_Regex_traits@_W@std@@QEBAFPEB_W0_N@Z @ 0x1800A5868 (--$lookup_classname@PEB_W@-$_Regex_traits@_W@std@@QEBAFPEB_W0_N@Z.c)
 *     ?_Add_named_class@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAXF_N@Z @ 0x1800A59C0 (-_Add_named_class@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAXF_N@Z.c)
 */

char __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_CharacterClassEscape(
        __int64 a1,
        char a2)
{
  __int64 v4; // r9
  unsigned __int16 v5; // bp
  __int64 v6; // r8

  if ( *(_QWORD *)a1 == *(_QWORD *)(a1 + 16) )
    return 0;
  v4 = *(_DWORD *)(a1 + 112) >> 8;
  LOBYTE(v4) = BYTE1(*(_DWORD *)(a1 + 112)) & 1;
  v5 = std::_Regex_traits<wchar_t>::lookup_classname<wchar_t const *>(
         *(_QWORD *)(a1 + 104),
         *(_QWORD *)a1,
         *(_QWORD *)a1 + 2LL,
         v4);
  if ( !v5 )
    return 0;
  if ( a2 )
    std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_class(a1 + 64);
  LOBYTE(v6) = std::ctype<wchar_t>::is(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 8LL), 1LL, *(unsigned __int16 *)(a1 + 120));
  std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_named_class(a1 + 64, v5, v6);
  std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
  return 1;
}

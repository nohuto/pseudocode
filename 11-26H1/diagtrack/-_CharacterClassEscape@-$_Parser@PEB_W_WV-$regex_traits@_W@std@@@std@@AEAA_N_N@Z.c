/*
 * XREFs of ?_CharacterClassEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_N_N@Z @ 0x1801B35A8
 * Callers:
 *     ?_AtomEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800C4140 (-_AtomEscape@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_ClassEscape2@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA?AW4_Prs_ret@2@XZ @ 0x18026F684 (-_ClassEscape2@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA-AW4_Prs_ret@2@XZ.c)
 * Callees:
 *     ?_Next@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800C34B8 (-_Next@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Add_class@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAXXZ @ 0x1800C456C (-_Add_class@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAXXZ.c)
 *     ??$lookup_classname@PEB_W@?$_Regex_traits@_W@std@@QEBAFPEB_W0_N@Z @ 0x18016FC18 (--$lookup_classname@PEB_W@-$_Regex_traits@_W@std@@QEBAFPEB_W0_N@Z.c)
 *     ?_Add_named_class@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAXF_N@Z @ 0x1801B3560 (-_Add_named_class@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAXF_N@Z.c)
 */

char __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_CharacterClassEscape(
        __int64 a1,
        char a2)
{
  char v4; // si
  unsigned __int16 v5; // r14
  char v6; // al
  char v7; // bp
  __int64 v8; // rdx

  if ( *(_QWORD *)a1 == *(_QWORD *)(a1 + 16) )
    return 0;
  v4 = 0;
  v5 = std::_Regex_traits<wchar_t>::lookup_classname<wchar_t const *>(
         *(_QWORD *)(a1 + 104),
         *(unsigned __int16 **)a1,
         (unsigned __int16 *)(*(_QWORD *)a1 + 2LL),
         BYTE1(*(_DWORD *)(a1 + 112)) & 1);
  if ( !v5 )
    return 0;
  v6 = std::ctype<wchar_t>::is(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 8LL), 1LL);
  v7 = v6;
  if ( a2 )
  {
    std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_class(a1 + 64);
    if ( v7 )
      *(_DWORD *)(*(_QWORD *)(a1 + 72) + 12LL) ^= 1u;
  }
  else
  {
    v4 = v6 != 0;
  }
  std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_named_class(a1 + 64, v5, v4);
  std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1, v8);
  return 1;
}

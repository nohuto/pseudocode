/*
 * XREFs of ?_Add_char@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAX_W@Z @ 0x1800C3AF4
 * Callers:
 *     ?_Add_rep@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAXHH_N@Z @ 0x1800C373C (-_Add_rep@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAXHH_N@Z.c)
 *     ?_AtomEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800C4140 (-_AtomEscape@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ?_Add_str_node@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800C3B60 (-_Add_str_node@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 */

__int64 __fastcall std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_char(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  unsigned __int16 v3; // di

  v2 = *(_QWORD *)(a1 + 8);
  v3 = a2;
  if ( *(_DWORD *)(v2 + 8) != 6 || (*(_BYTE *)(v2 + 12) & 4) != 0 )
    std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_str_node(a1, a2);
  if ( (*(_DWORD *)(a1 + 16) & 0x100) != 0 )
    v3 = std::ctype<wchar_t>::tolower(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL), v3);
  return std::_Buf<wchar_t>::_Insert2(*(_QWORD *)(a1 + 8) + 32LL, v3);
}

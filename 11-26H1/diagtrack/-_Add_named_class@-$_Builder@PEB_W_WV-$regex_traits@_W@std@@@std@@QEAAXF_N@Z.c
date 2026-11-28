/*
 * XREFs of ?_Add_named_class@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAXF_N@Z @ 0x1801B3560
 * Callers:
 *     ?_CharacterClassEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_N_N@Z @ 0x1801B35A8 (-_CharacterClassEscape@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_N_N@Z.c)
 *     ?_Do_ex_class@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXW4_Meta_type@2@@Z @ 0x18026FCAC (-_Do_ex_class@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXW4_Meta_type@2@@Z.c)
 * Callees:
 *     ?_Add_elts@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXPEAV?$_Node_class@_WV?$regex_traits@_W@std@@@2@F_N@Z @ 0x18015A9A4 (-_Add_elts@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXPEAV-$_Node_class@_WV-$regex_tra.c)
 */

char __fastcall std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_named_class(
        __int64 a1,
        unsigned __int16 a2,
        char a3)
{
  __int64 v3; // rdi
  char result; // al

  v3 = *(_QWORD *)(a1 + 8);
  result = std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_elts(a1, v3, a2, a3);
  if ( !a3 )
    *(_WORD *)(v3 + 64) |= a2;
  return result;
}

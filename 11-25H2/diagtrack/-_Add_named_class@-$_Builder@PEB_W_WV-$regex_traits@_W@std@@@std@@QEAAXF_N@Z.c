/*
 * XREFs of ?_Add_named_class@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAXF_N@Z @ 0x1800A59C0
 * Callers:
 *     ?_CharacterClassEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_N_N@Z @ 0x1800A57BC (-_CharacterClassEscape@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_N_N@Z.c)
 *     ?_Do_ex_class@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXW4_Meta_type@2@@Z @ 0x18022571C (-_Do_ex_class@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXW4_Meta_type@2@@Z.c)
 * Callees:
 *     ?_Add_elts@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXPEAV?$_Node_class@_WV?$regex_traits@_W@std@@@2@F_N@Z @ 0x1800A59F8 (-_Add_elts@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXPEAV-$_Node_class@_WV-$regex_tra.c)
 */

__int64 __fastcall std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_named_class(
        __int64 a1,
        unsigned __int16 a2,
        char a3,
        __int64 a4)
{
  __int64 v4; // rbx
  __int64 result; // rax

  v4 = *(_QWORD *)(a1 + 8);
  LOBYTE(a4) = a3;
  result = std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_elts(a1, v4, a2, a4);
  *(_WORD *)(v4 + 64) |= a2;
  return result;
}

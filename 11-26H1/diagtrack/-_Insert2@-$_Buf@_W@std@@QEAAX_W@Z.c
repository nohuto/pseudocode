/*
 * XREFs of ?_Insert2@?$_Buf@_W@std@@QEAAX_W@Z @ 0x1801F621C
 * Callers:
 *     ?_Alternative@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x1800C2F9C (-_Alternative@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 *     ?_Add_char@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAX_W@Z @ 0x1800C3AF4 (-_Add_char@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAX_W@Z.c)
 *     ?_Add_char_to_array@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAX_W@Z @ 0x1801F61A8 (-_Add_char_to_array@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAX_W@Z.c)
 *     ??$_Insert2@PEB_W@?$_Buf@_W@std@@QEAAXPEB_W0@Z @ 0x18026B2F8 (--$_Insert2@PEB_W@-$_Buf@_W@std@@QEAAXPEB_W0@Z.c)
 *     ?_Add_range2@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAX_W0@Z @ 0x18026F48C (-_Add_range2@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAX_W0@Z.c)
 * Callees:
 *     ?_Expand2@?$_Buf@_W@std@@AEAAXI@Z @ 0x18026FDF4 (-_Expand2@-$_Buf@_W@std@@AEAAXI@Z.c)
 */

__int64 __fastcall std::_Buf<wchar_t>::_Insert2(__int64 a1, __int16 a2)
{
  __int64 result; // rax

  if ( *(_DWORD *)a1 <= *(_DWORD *)(a1 + 4) )
    std::_Buf<wchar_t>::_Expand2();
  result = *(_QWORD *)(a1 + 8);
  *(_WORD *)(result + 2LL * (unsigned int)(*(_DWORD *)(a1 + 4))++) = a2;
  return result;
}

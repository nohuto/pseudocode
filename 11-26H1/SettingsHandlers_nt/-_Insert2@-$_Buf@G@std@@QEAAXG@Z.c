/*
 * XREFs of ?_Insert2@?$_Buf@G@std@@QEAAXG@Z @ 0x1800E2BEC
 * Callers:
 *     ??$_Insert2@PEBG@?$_Buf@G@std@@QEAAXPEBG0@Z @ 0x1800D8724 (--$_Insert2@PEBG@-$_Buf@G@std@@QEAAXPEBG0@Z.c)
 *     ?_Add_char@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXG@Z @ 0x1800E0378 (-_Add_char@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXG@Z.c)
 *     ?_Add_char_to_array@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAXG@Z @ 0x1800E0414 (-_Add_char_to_array@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@AEAAXG@Z.c)
 *     ?_Add_range2@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXGG@Z @ 0x1800E07A0 (-_Add_range2@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXGG@Z.c)
 * Callees:
 *     ?_Expand2@?$_Buf@G@std@@AEAAXI@Z @ 0x1800E2830 (-_Expand2@-$_Buf@G@std@@AEAAXI@Z.c)
 */

__int64 __fastcall std::_Buf<unsigned short>::_Insert2(__int64 a1, __int16 a2)
{
  __int64 result; // rax

  if ( *(_DWORD *)a1 <= *(_DWORD *)(a1 + 4) )
    std::_Buf<unsigned short>::_Expand2(a1);
  result = *(_QWORD *)(a1 + 8);
  *(_WORD *)(result + 2LL * (unsigned int)(*(_DWORD *)(a1 + 4))++) = a2;
  return result;
}

/*
 * XREFs of ??$_Insert2@PEBG@?$_Buf@G@std@@QEAAXPEBG0@Z @ 0x1800D8724
 * Callers:
 *     ?_Char_to_elts@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAXPEBG0_JPEAPEAU?$_Sequence@G@2@@Z @ 0x1800E14D0 (-_Char_to_elts@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@AEAAXPEBG0_JPEAPEAU-$_Sequence@G@2@@.c)
 * Callees:
 *     ?_Insert2@?$_Buf@G@std@@QEAAXG@Z @ 0x1800E2BEC (-_Insert2@-$_Buf@G@std@@QEAAXG@Z.c)
 */

__int64 __fastcall std::_Buf<unsigned short>::_Insert2<unsigned short const *>(
        __int64 a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  unsigned __int16 *v4; // rbx
  __int64 result; // rax

  if ( a2 != a3 )
  {
    v4 = a2;
    do
      result = std::_Buf<unsigned short>::_Insert2(a1, *v4++);
    while ( v4 != a3 );
  }
  return result;
}

/*
 * XREFs of ?_Calculate_growth@?$vector@GV?$allocator@G@std@@@std@@AEBA_K_K@Z @ 0x18059CBC8
 * Callers:
 *     ??$_Emplace_reallocate@G@?$vector@GV?$allocator@G@std@@@std@@AEAAPEAGQEAG$$QEAG@Z @ 0x18059AF2C (--$_Emplace_reallocate@G@-$vector@GV-$allocator@G@std@@@std@@AEAAPEAGQEAG$$QEAG@Z.c)
 *     ??$_Insert_counted_range@PEBG@?$vector@GV?$allocator@G@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@G@std@@@std@@@1@PEBG_K@Z @ 0x18059B020 (--$_Insert_counted_range@PEBG@-$vector@GV-$allocator@G@std@@@std@@AEAAXV-$_Vector_const_iterator.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::vector<unsigned short>::_Calculate_growth(_QWORD *a1, unsigned __int64 a2)
{
  __int64 result; // rax
  unsigned __int64 v3; // r8
  unsigned __int64 v4; // r9

  result = 0x7FFFFFFFFFFFFFFFLL;
  v3 = (__int64)(a1[2] - *a1) >> 1;
  v4 = v3 >> 1;
  if ( v3 <= 0x7FFFFFFFFFFFFFFFLL - (v3 >> 1) )
  {
    result = v4 + v3;
    if ( v4 + v3 < a2 )
      return a2;
  }
  return result;
}

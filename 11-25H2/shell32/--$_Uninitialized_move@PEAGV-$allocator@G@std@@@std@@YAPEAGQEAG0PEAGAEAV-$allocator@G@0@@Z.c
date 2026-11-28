/*
 * XREFs of ??$_Uninitialized_move@PEAGV?$allocator@G@std@@@std@@YAPEAGQEAG0PEAGAEAV?$allocator@G@0@@Z @ 0x18059B260
 * Callers:
 *     _std::vector_unsigned_short_std::allocator_unsigned_short___::_Insert_counted_range_unsigned_short_const____::_1_::catch$2 @ 0x18060C527 (_std--vector_unsigned_short_std--allocator_unsigned_short___--_Insert_counted_range_ea_18060C527.c)
 *     _std::vector_unsigned_short_std::allocator_unsigned_short___::_Insert_counted_range_unsigned_short_const____::_1_::catch$4 @ 0x18060C583 (_std--vector_unsigned_short_std--allocator_unsigned_short___--_Insert_counted_range_ea_18060C583.c)
 * Callees:
 *     memmove_0 @ 0x1805FD9E0 (memmove_0.c)
 */

__int64 __fastcall std::_Uninitialized_move<unsigned short *>(void *Src, __int64 a2, void *a3)
{
  __int64 v4; // rbx

  v4 = a2 - (_QWORD)Src;
  memmove_0(a3, Src, a2 - (_QWORD)Src);
  return (__int64)a3 + 2 * (v4 >> 1);
}

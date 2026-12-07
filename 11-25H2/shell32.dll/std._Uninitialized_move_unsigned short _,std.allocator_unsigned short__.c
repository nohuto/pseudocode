/*
 * XREFs of ??$_Uninitialized_move@PEAGV?$allocator@G@std@@@std@@YAPEAGQEAG0PEAGAEAV?$allocator@G@0@@Z
 * Callers:
 *     _std::vector_unsigned_short_std::allocator_unsigned_short___::_Insert_counted_range_unsigned_short_const____::_1_::catch$2
 *     _std::vector_unsigned_short_std::allocator_unsigned_short___::_Insert_counted_range_unsigned_short_const____::_1_::catch$4
 * Callees:
 *     memmove_0
 */

__int64 __fastcall std::_Uninitialized_move<unsigned short *>(void *Src, __int64 a2, void *a3)
{
  __int64 v4; // rbx

  v4 = a2 - (_QWORD)Src;
  memmove_0(a3, Src, a2 - (_QWORD)Src);
  return (__int64)a3 + 2 * (v4 >> 1);
}

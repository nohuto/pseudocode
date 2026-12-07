/*
 * XREFs of ??$_Move_unchecked@PEAGPEAG@std@@YAPEAGPEAG00@Z
 * Callers:
 *     _std::vector_unsigned_short_std::allocator_unsigned_short___::_Insert_counted_range_unsigned_short_const____::_1_::catch$2
 * Callees:
 *     memmove_0
 */

__int64 __fastcall std::_Move_unchecked<unsigned short *,unsigned short *>(void *Src, __int64 a2, void *a3)
{
  __int64 v4; // rbx

  v4 = a2 - (_QWORD)Src;
  memmove_0(a3, Src, a2 - (_QWORD)Src);
  return (__int64)a3 + v4;
}

/*
 * XREFs of ??$_Move_unchecked@PEAEPEAE@std@@YAPEAEPEAE00@Z
 * Callers:
 *     _std::vector_unsigned_char_std::allocator_unsigned_char___::_Insert_counted_range_unsigned_char_const____::_1_::catch$3
 * Callees:
 *     ??$_Copy_memmove@PEAEPEAE@std@@YAPEAEPEAE00@Z
 */

// attributes: thunk
__int64 __fastcall std::_Move_unchecked<unsigned char *,unsigned char *>(void *Src, __int64 a2, void *a3)
{
  return std::_Copy_memmove<unsigned char *,unsigned char *>(Src, a2, a3);
}

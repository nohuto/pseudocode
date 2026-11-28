/*
 * XREFs of ??$_Move_unchecked@PEAEPEAE@std@@YAPEAEPEAE00@Z @ 0x1801FBA98
 * Callers:
 *     _std::vector_unsigned_char_std::allocator_unsigned_char___::_Insert_counted_range_unsigned_char_const____::_1_::catch$3 @ 0x180383298 (_std--vector_unsigned_char_std--allocator_unsigned_char___--_Insert_counted_range_unsigned_char_.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::_Move_unchecked<unsigned char *,unsigned char *>(void *a1, __int64 a2, void *a3)
{
  return std::_Copy_memmove<unsigned char *,unsigned char *>(a1, a2, a3);
}

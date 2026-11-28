/*
 * XREFs of _std::vector_unsigned_long_std::allocator_unsigned_long___::_Insert_counted_range_std::_Tree_unchecked_const_iterator_std::_Tree_val_std::_Tree_simple_types_unsigned_long____std::_Iterator_base0____::_1_::catch$2 @ 0x18036E1CC
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18019B370 (_CxxThrowException_0.c)
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 */

void __fastcall __noreturn std::vector_unsigned_long_std::allocator_unsigned_long___::_Insert_counted_range_std::_Tree_unchecked_const_iterator_std::_Tree_val_std::_Tree_simple_types_unsigned_long____std::_Iterator_base0____::_1_::catch_2(
        __int64 a1,
        _QWORD *a2)
{
  char *v3; // rbx
  __int64 v4; // rsi
  _QWORD *v5; // rdi

  v3 = (char *)a2[17];
  v4 = a2[19];
  memmove_0(v3, &v3[4 * v4], 4 * v4);
  v5 = (_QWORD *)a2[16];
  memmove_0(&v3[4 * v4], &v3[8 * v4], *v5 - (_QWORD)&v3[8 * v4]);
  *v5 = a2[4];
  throw;
}

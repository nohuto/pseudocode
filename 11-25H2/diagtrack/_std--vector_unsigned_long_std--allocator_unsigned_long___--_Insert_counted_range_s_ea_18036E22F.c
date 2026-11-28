/*
 * XREFs of _std::vector_unsigned_long_std::allocator_unsigned_long___::_Insert_counted_range_std::_Tree_unchecked_const_iterator_std::_Tree_val_std::_Tree_simple_types_unsigned_long____std::_Iterator_base0____::_1_::catch$4 @ 0x18036E22F
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18019B370 (_CxxThrowException_0.c)
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 */

void __fastcall __noreturn std::vector_unsigned_long_std::allocator_unsigned_long___::_Insert_counted_range_std::_Tree_unchecked_const_iterator_std::_Tree_val_std::_Tree_simple_types_unsigned_long____std::_Iterator_base0____::_1_::catch_4(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v3; // rbx

  v3 = *(_QWORD **)(a2 + 128);
  memmove_0(*(void **)(a2 + 136), *(const void **)(a2 + 152), *v3 - *(_QWORD *)(a2 + 152));
  *v3 = *(_QWORD *)(a2 + 32);
  throw;
}

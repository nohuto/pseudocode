/*
 * XREFs of _std::vector__GUID_std::allocator__GUID___::_Insert_counted_range_std::_Tree_unchecked_const_iterator_std::_Tree_val_std::_Tree_simple_types__GUID____std::_Iterator_base0____::_1_::catch$2 @ 0x18035577D
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18019B370 (_CxxThrowException_0.c)
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 */

void __fastcall __noreturn std::vector__GUID_std::allocator__GUID___::_Insert_counted_range_std::_Tree_unchecked_const_iterator_std::_Tree_val_std::_Tree_simple_types__GUID____std::_Iterator_base0____::_1_::catch_2(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // rsi
  char *v4; // rbx
  _QWORD *v5; // rdi

  v3 = a2[19];
  v4 = (char *)a2[17];
  memmove_0(v4, &v4[16 * v3], 16 * v3);
  v5 = (_QWORD *)a2[16];
  memmove_0(&v4[16 * v3], &v4[32 * v3], *v5 - (_QWORD)&v4[32 * v3]);
  *v5 = a2[4];
  throw;
}

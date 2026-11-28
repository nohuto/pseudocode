/*
 * XREFs of _std::vector_unsigned_long_std::allocator_unsigned_long___::_Insert_counted_range_std::_Tree_unchecked_const_iterator_std::_Tree_val_std::_Tree_simple_types_unsigned_long____std::_Iterator_base0____::_1_::catch$4 @ 0x18038347B
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Uninitialized_move@PEAW4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@YAPEAW4_TDH_IN_TYPE@@QEAW41@0PEAW41@AEAV?$allocator@W4_TDH_IN_TYPE@@@0@@Z @ 0x1800ABED4 (--$_Uninitialized_move@PEAW4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@YAPEAW4_TDH_I.c)
 *     _CxxThrowException_0 @ 0x1801FF990 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_unsigned_long_std::allocator_unsigned_long___::_Insert_counted_range_std::_Tree_unchecked_const_iterator_std::_Tree_val_std::_Tree_simple_types_unsigned_long____std::_Iterator_base0____::_1_::catch_4(
        __int64 a1,
        _QWORD *a2)
{
  char *v3; // r8
  __int64 v4; // rdi
  void *v5; // rcx
  __int64 *v6; // rbx

  v3 = (char *)a2[21];
  a2[7] = v3;
  v4 = a2[4];
  a2[8] = v4;
  v5 = (void *)a2[23];
  a2[9] = v5;
  v6 = (__int64 *)a2[5];
  std::_Uninitialized_move<enum _TDH_IN_TYPE *>(v5, *v6, v3);
  a2[6] = 0LL;
  *v6 = v4;
  throw;
}

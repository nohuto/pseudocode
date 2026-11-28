/*
 * XREFs of ?deallocate@?$allocator@U?$pair@HH@std@@@std@@QEAAXQEAU?$pair@HH@2@_K@Z @ 0x1801A80F0
 * Callers:
 *     _std::vector_re2::Prog::Inst_std::allocator_re2::Prog::Inst___::_Emplace_reallocate___::_1_::catch$0 @ 0x180362D70 (_std--vector_re2--Prog--Inst_std--allocator_re2--Prog--Inst___--_Emplace_reallocate___--_1_--cat.c)
 *     _std::vector_std::pair_int_int__std::allocator_std::pair_int_int_____::_Emplace_reallocate_int_&_int_&__::_1_::catch$0 @ 0x180362DD0 (_std--vector_std--pair_int_int__std--allocator_std--pair_int_int_____--_Emplace_reallocate_int_-.c)
 *     _std::vector_re2::RuneRange_std::allocator_re2::RuneRange___::_Reallocate_0__::_1_::catch$0 @ 0x180362E40 (_std--vector_re2--RuneRange_std--allocator_re2--RuneRange___--_Reallocate_0__--_1_--catch$0.c)
 *     _std::vector_re2::RuneRange_std::allocator_re2::RuneRange___::_Emplace_reallocate_re2::RuneRange__::_1_::catch$0 @ 0x180363900 (_std--vector_re2--RuneRange_std--allocator_re2--RuneRange___--_Emplace_reallocate_re2--RuneRange.c)
 *     _std::vector_re2::Regexp___std::allocator_re2::Regexp_____::_Resize_reallocate_std::_Value_init_tag__::_1_::catch$0 @ 0x180363930 (_std--vector_re2--Regexp___std--allocator_re2--Regexp_____--_Resize_reallocate_std--_Value_init_.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<std::pair<int,int>>::deallocate(__int64 a1, _QWORD *a2, __int64 a3)
{
  const struct std::nothrow_t *v4; // rdx
  __int64 v5; // rcx

  v4 = (const struct std::nothrow_t *)(8 * a3);
  if ( (unsigned __int64)(8 * a3) >= 0x1000 )
  {
    v5 = *(a2 - 1);
    v4 = (const struct std::nothrow_t *)((char *)v4 + 39);
    if ( (unsigned __int64)a2 - v5 - 8 > 0x1F )
    {
      _o__invalid_parameter_noinfo_noreturn(v5, v4);
      JUMPOUT(0x1801A8132LL);
    }
    a2 = (_QWORD *)*(a2 - 1);
  }
  operator delete(a2, v4);
}

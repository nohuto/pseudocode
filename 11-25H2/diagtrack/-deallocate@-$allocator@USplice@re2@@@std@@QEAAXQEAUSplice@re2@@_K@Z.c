/*
 * XREFs of ?deallocate@?$allocator@USplice@re2@@@std@@QEAAXQEAUSplice@re2@@_K@Z @ 0x1801A8140
 * Callers:
 *     _std::vector_std::vector_int_std::allocator_int____std::allocator_std::vector_int_std::allocator_int_______::_Emplace_reallocate___::_1_::catch$0 @ 0x180362D20 (_std--vector_std--vector_int_std--allocator_int____std--allocator_std--vector_int_std--allocator.c)
 *     _std::vector_re2::Splice_std::allocator_re2::Splice___::_Emplace_reallocate_re2::Regexp___&_re2::Regexp_____int__::_1_::catch$0 @ 0x180363B30 (_std--vector_re2--Splice_std--allocator_re2--Splice___--_Emplace_reallocate_re2--Regexp___-_re2-.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<re2::Splice>::deallocate(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx

  v4 = 24 * a3;
  if ( (unsigned __int64)(24 * a3) >= 0x1000 )
  {
    v5 = *(a2 - 1);
    v4 += 39LL;
    if ( (unsigned __int64)a2 - v5 - 8 > 0x1F )
    {
      _o__invalid_parameter_noinfo_noreturn(v5, v4);
      JUMPOUT(0x1801A8182LL);
    }
    a2 = (_QWORD *)*(a2 - 1);
  }
  operator delete(a2, (const struct std::nothrow_t *)v4);
}

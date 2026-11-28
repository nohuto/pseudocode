/*
 * XREFs of ?deallocate@?$allocator@H@std@@QEAAXQEAH_K@Z @ 0x1801A2710
 * Callers:
 *     _std::vector_int_std::allocator_int___::_Emplace_reallocate_int__::_1_::catch$0 @ 0x180362DA0 (_std--vector_int_std--allocator_int___--_Emplace_reallocate_int__--_1_--catch$0.c)
 *     _std::vector_int_std::allocator_int___::_Reallocate_0__::_1_::catch$0 @ 0x180362E00 (_std--vector_int_std--allocator_int___--_Reallocate_0__--_1_--catch$0.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<int>::deallocate(__int64 a1, _QWORD *a2, __int64 a3)
{
  const struct std::nothrow_t *v4; // rdx
  __int64 v5; // rcx

  v4 = (const struct std::nothrow_t *)(4 * a3);
  if ( (unsigned __int64)(4 * a3) >= 0x1000 )
  {
    v5 = *(a2 - 1);
    v4 = (const struct std::nothrow_t *)((char *)v4 + 39);
    if ( (unsigned __int64)a2 - v5 - 8 > 0x1F )
    {
      _o__invalid_parameter_noinfo_noreturn(v5, v4);
      JUMPOUT(0x1801A2752LL);
    }
    a2 = (_QWORD *)*(a2 - 1);
  }
  operator delete(a2, v4);
}

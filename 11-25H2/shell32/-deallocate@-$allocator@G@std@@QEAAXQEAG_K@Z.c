/*
 * XREFs of ?deallocate@?$allocator@G@std@@QEAAXQEAG_K@Z @ 0x180143318
 * Callers:
 *     _std::vector_unsigned_short_std::allocator_unsigned_short___::_Emplace_reallocate_unsigned_short__::_1_::catch$0 @ 0x18060C4A5 (_std--vector_unsigned_short_std--allocator_unsigned_short___--_Emplace_reallocate_unsigned_short.c)
 *     _std::vector_unsigned_short_std::allocator_unsigned_short___::_Insert_counted_range_unsigned_short_const____::_1_::catch$0 @ 0x18060C4CF (_std--vector_unsigned_short_std--allocator_unsigned_short___--_Insert_counted_range_unsigned_sho.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18026D1A8 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 */

void __fastcall std::allocator<unsigned short>::deallocate(__int64 a1, void *a2, __int64 a3)
{
  const struct std::nothrow_t *v4; // rdx
  void *v5; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int64 v6; // [rsp+28h] [rbp-20h] BYREF

  v4 = (const struct std::nothrow_t *)(2 * a3);
  v6 = 2 * a3;
  v5 = a2;
  if ( (unsigned __int64)(2 * a3) >= 0x1000 )
  {
    std::_Adjust_manually_vector_aligned(&v5, &v6);
    v4 = (const struct std::nothrow_t *)v6;
    a2 = v5;
  }
  operator delete(a2, v4);
}

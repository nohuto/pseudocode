/*
 * XREFs of ?deallocate@?$allocator@G@std@@QEAAXQEAG_K@Z
 * Callers:
 *     _std::vector_unsigned_short_std::allocator_unsigned_short___::_Emplace_reallocate_unsigned_short__::_1_::catch$0
 *     _std::vector_unsigned_short_std::allocator_unsigned_short___::_Insert_counted_range_unsigned_short_const____::_1_::catch$0
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 *     __security_check_cookie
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

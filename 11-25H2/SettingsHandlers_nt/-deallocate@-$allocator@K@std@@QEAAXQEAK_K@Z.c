/*
 * XREFs of ?deallocate@?$allocator@K@std@@QEAAXQEAK_K@Z @ 0x180059FEC
 * Callers:
 *     _std::vector_unsigned_long_std::allocator_unsigned_long___::_Emplace_reallocate_unsigned_long__::_1_::catch$0 @ 0x1802D8B48 (_std--vector_unsigned_long_std--allocator_unsigned_long___--_Emplace_reallocate_unsigned_long__-.c)
 * Callees:
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006D8B8 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 */

void __fastcall std::allocator<unsigned long>::deallocate(__int64 a1, void *a2, __int64 a3)
{
  void *v3; // rax
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  void *v5; // [rsp+38h] [rbp+10h] BYREF

  v3 = a2;
  v4 = 4 * a3;
  v5 = a2;
  if ( (unsigned __int64)(4 * a3) >= 0x1000 )
  {
    std::_Adjust_manually_vector_aligned(&v5, (unsigned __int64 *)&v4);
    v3 = v5;
  }
  operator delete(v3);
}

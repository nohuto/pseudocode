/*
 * XREFs of _std::vector_int_std::allocator_int___::_Emplace_reallocate_int__::_1_::catch$0 @ 0x180362DA0
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18019B370 (_CxxThrowException_0.c)
 *     ?deallocate@?$allocator@H@std@@QEAAXQEAH_K@Z @ 0x1801A2710 (-deallocate@-$allocator@H@std@@QEAAXQEAH_K@Z.c)
 */

void __fastcall __noreturn std::vector_int_std::allocator_int___::_Emplace_reallocate_int__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::allocator<int>::deallocate(*(_QWORD *)(a2 + 96), *(_QWORD **)(a2 + 120), *(_QWORD *)(a2 + 104));
  throw;
}

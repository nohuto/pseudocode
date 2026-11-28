/*
 * XREFs of _std::vector_std::pair_int_int__std::allocator_std::pair_int_int_____::_Emplace_reallocate_int_&_int_&__::_1_::catch$0 @ 0x180362DD0
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18019B370 (_CxxThrowException_0.c)
 *     ?deallocate@?$allocator@U?$pair@HH@std@@@std@@QEAAXQEAU?$pair@HH@2@_K@Z @ 0x1801A80F0 (-deallocate@-$allocator@U-$pair@HH@std@@@std@@QEAAXQEAU-$pair@HH@2@_K@Z.c)
 */

void __fastcall __noreturn std::vector_std::pair_int_int__std::allocator_std::pair_int_int_____::_Emplace_reallocate_int___int____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::allocator<std::pair<int,int>>::deallocate(*(_QWORD *)(a2 + 112), *(_QWORD **)(a2 + 32), *(_QWORD *)(a2 + 120));
  throw;
}

/*
 * XREFs of _std::vector_re2::RuneRange_std::allocator_re2::RuneRange___::_Emplace_reallocate_re2::RuneRange__::_1_::catch$0 @ 0x180365040
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18019B4D0 (_CxxThrowException_0.c)
 *     ?deallocate@?$allocator@U?$pair@HH@std@@@std@@QEAAXQEAU?$pair@HH@2@_K@Z @ 0x1801A8250 (-deallocate@-$allocator@U-$pair@HH@std@@@std@@QEAAXQEAU-$pair@HH@2@_K@Z.c)
 */

void __fastcall __noreturn std::vector_re2::RuneRange_std::allocator_re2::RuneRange___::_Emplace_reallocate_re2::RuneRange__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::allocator<std::pair<int,int>>::deallocate(*(_QWORD *)(a2 + 96), *(_QWORD **)(a2 + 120), *(_QWORD *)(a2 + 104));
  throw;
}

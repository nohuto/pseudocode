/*
 * XREFs of _std::vector_re2::Splice_std::allocator_re2::Splice___::_Emplace_reallocate_re2::Regexp___&_re2::Regexp_____int__::_1_::catch$0 @ 0x180365270
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18019B4D0 (_CxxThrowException_0.c)
 *     ?deallocate@?$allocator@USplice@re2@@@std@@QEAAXQEAUSplice@re2@@_K@Z @ 0x1801A82A0 (-deallocate@-$allocator@USplice@re2@@@std@@QEAAXQEAUSplice@re2@@_K@Z.c)
 */

void __fastcall __noreturn std::vector_re2::Splice_std::allocator_re2::Splice___::_Emplace_reallocate_re2::Regexp_____re2::Regexp_____int__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::allocator<re2::Splice>::deallocate(*(_QWORD *)(a2 + 112), *(_QWORD **)(a2 + 32), *(_QWORD *)(a2 + 120));
  throw;
}

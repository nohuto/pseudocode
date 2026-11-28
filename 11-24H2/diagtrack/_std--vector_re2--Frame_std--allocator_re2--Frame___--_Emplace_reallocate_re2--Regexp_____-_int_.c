/*
 * XREFs of _std::vector_re2::Frame_std::allocator_re2::Frame___::_Emplace_reallocate_re2::Regexp_____&_int_&__::_1_::catch$1 @ 0x180365220
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18019B4D0 (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@UFrame@re2@@@std@@@std@@YAXPEAUFrame@re2@@QEAU12@AEAV?$allocator@UFrame@re2@@@0@@Z @ 0x1801B7A20 (--$_Destroy_range@V-$allocator@UFrame@re2@@@std@@@std@@YAXPEAUFrame@re2@@QEAU12@AEAV-$allocator@.c)
 *     ?deallocate@?$allocator@UFrame@re2@@@std@@QEAAXQEAUFrame@re2@@_K@Z @ 0x1801BDA50 (-deallocate@-$allocator@UFrame@re2@@@std@@QEAAXQEAUFrame@re2@@_K@Z.c)
 */

void __fastcall __noreturn std::vector_re2::Frame_std::allocator_re2::Frame___::_Emplace_reallocate_re2::Regexp_______int____::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<re2::Frame>>(*(_QWORD *)(a2 + 48), *(_QWORD *)(a2 + 56));
  std::allocator<re2::Frame>::deallocate(*(_QWORD *)(a2 + 128), *(_QWORD **)(a2 + 40), *(_QWORD *)(a2 + 32));
  throw;
}

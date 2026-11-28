/*
 * XREFs of _std::vector_wchar_t_std::allocator_wchar_t___::_Reallocate_0__::_1_::catch$0 @ 0x18037CDAB
 * Callers:
 *     <none>
 * Callees:
 *     ?deallocate@?$allocator@_W@std@@QEAAXQEA_W_K@Z @ 0x1800C96A0 (-deallocate@-$allocator@_W@std@@QEAAXQEA_W_K@Z.c)
 *     _CxxThrowException_0 @ 0x18019B370 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_wchar_t_std::allocator_wchar_t___::_Reallocate_0__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::allocator<wchar_t>::deallocate(a1, *(char **)(a2 + 64), **(_QWORD **)(a2 + 72));
  throw;
}

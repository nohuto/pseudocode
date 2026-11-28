/*
 * XREFs of _std::vector_tagRECT_std::allocator_tagRECT___::_Reallocate_0__::_1_::catch$0 @ 0x1803C0390
 * Callers:
 *     <none>
 * Callees:
 *     ?deallocate@?$allocator@UtagRECT@@@std@@QEAAXQEAUtagRECT@@_K@Z @ 0x18010F534 (-deallocate@-$allocator@UtagRECT@@@std@@QEAAXQEAUtagRECT@@_K@Z.c)
 *     _CxxThrowException_0 @ 0x180111FA8 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_tagRECT_std::allocator_tagRECT___::_Reallocate_0__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::allocator<tagRECT>::deallocate(a1, *(void **)(a2 + 64), **(_QWORD **)(a2 + 72));
  throw;
}

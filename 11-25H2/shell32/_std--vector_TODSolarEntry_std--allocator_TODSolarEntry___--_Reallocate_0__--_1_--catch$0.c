/*
 * XREFs of _std::vector_TODSolarEntry_std::allocator_TODSolarEntry___::_Reallocate_0__::_1_::catch$0 @ 0x18060B593
 * Callers:
 *     <none>
 * Callees:
 *     ?deallocate@?$allocator@UTODSolarEntry@@@std@@QEAAXQEAUTODSolarEntry@@_K@Z @ 0x180512C00 (-deallocate@-$allocator@UTODSolarEntry@@@std@@QEAAXQEAUTODSolarEntry@@_K@Z.c)
 *     _CxxThrowException_0 @ 0x1805FD9BC (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_TODSolarEntry_std::allocator_TODSolarEntry___::_Reallocate_0__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::allocator<TODSolarEntry>::deallocate(a1, *(void **)(a2 + 64), **(_QWORD **)(a2 + 72));
  throw;
}

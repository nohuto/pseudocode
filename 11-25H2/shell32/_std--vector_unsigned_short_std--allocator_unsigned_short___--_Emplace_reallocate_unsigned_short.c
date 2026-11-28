/*
 * XREFs of _std::vector_unsigned_short_std::allocator_unsigned_short___::_Emplace_reallocate_unsigned_short__::_1_::catch$0 @ 0x18060C4A5
 * Callers:
 *     <none>
 * Callees:
 *     ?deallocate@?$allocator@G@std@@QEAAXQEAG_K@Z @ 0x180143318 (-deallocate@-$allocator@G@std@@QEAAXQEAG_K@Z.c)
 *     _CxxThrowException_0 @ 0x1805FD9BC (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_unsigned_short_std::allocator_unsigned_short___::_Emplace_reallocate_unsigned_short__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::allocator<unsigned short>::deallocate(a1, *(void **)(a2 + 88), *(_QWORD *)(a2 + 80));
  throw;
}

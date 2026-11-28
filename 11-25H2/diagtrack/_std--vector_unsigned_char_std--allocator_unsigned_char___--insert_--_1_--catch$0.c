/*
 * XREFs of _std::vector_unsigned_char_std::allocator_unsigned_char___::insert_::_1_::catch$0 @ 0x1803638A0
 * Callers:
 *     <none>
 * Callees:
 *     ?deallocate@?$allocator@E@std@@QEAAXQEAE_K@Z @ 0x180142574 (-deallocate@-$allocator@E@std@@QEAAXQEAE_K@Z.c)
 *     _CxxThrowException_0 @ 0x18019B370 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_unsigned_char_std::allocator_unsigned_char___::insert_::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::allocator<unsigned char>::deallocate(
    *(_QWORD *)(a2 + 128),
    *(char **)(a2 + 32),
    *(const struct std::nothrow_t **)(a2 + 152));
  throw;
}

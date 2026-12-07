/*
 * XREFs of _std::vector_unsigned_short_const___std::allocator_unsigned_short_const_____::_Emplace_reallocate_unsigned_short_const_(&)[8]__::_1_::catch$0
 * Callers:
 *     <none>
 * Callees:
 *     ?deallocate@?$allocator@PEBG@std@@QEAAXQEAPEBG_K@Z
 *     _CxxThrowException_0
 */

void __fastcall __noreturn std::vector_unsigned_short_const___std::allocator_unsigned_short_const_____::_Emplace_reallocate_unsigned_short_const_____8___::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::allocator<unsigned short const *>::deallocate(a1, *(char **)(a2 + 40), *(_QWORD *)(a2 + 32));
  throw;
}

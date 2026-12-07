/*
 * XREFs of _std::vector_char_std::allocator_char___::_Reallocate_0__::_1_::catch$0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     _CxxThrowException_0
 */

void __fastcall __noreturn std::vector_char_std::allocator_char___::_Reallocate_0__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate<16,0>(*(void **)(a2 + 64), **(struct std::nothrow_t ***)(a2 + 72));
  throw;
}

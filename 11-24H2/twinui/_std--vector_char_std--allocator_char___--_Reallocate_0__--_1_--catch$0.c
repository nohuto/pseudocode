/*
 * XREFs of _std::vector_char_std::allocator_char___::_Reallocate_0__::_1_::catch$0 @ 0x1803BE074
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DA788 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x180111FA8 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_char_std::allocator_char___::_Reallocate_0__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate<16,0>(*(void **)(a2 + 64), **(struct std::nothrow_t ***)(a2 + 72));
  throw;
}

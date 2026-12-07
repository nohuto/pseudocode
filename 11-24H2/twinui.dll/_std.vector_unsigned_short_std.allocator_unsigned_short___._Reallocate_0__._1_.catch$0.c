/*
 * XREFs of _std::vector_unsigned_short_std::allocator_unsigned_short___::_Reallocate_0__::_1_::catch$0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     _CxxThrowException_0
 */

void __fastcall __noreturn std::vector_unsigned_short_std::allocator_unsigned_short___::_Reallocate_0__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate<16,0>(*(void **)(a2 + 64), (struct std::nothrow_t *)(2LL * **(_QWORD **)(a2 + 72)));
  throw;
}

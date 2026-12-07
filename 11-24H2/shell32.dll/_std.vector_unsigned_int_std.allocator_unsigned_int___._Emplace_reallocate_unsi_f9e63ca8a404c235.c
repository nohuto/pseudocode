/*
 * XREFs of _std::vector_unsigned_int_std::allocator_unsigned_int___::_Emplace_reallocate_unsigned_int__::_1_::catch$0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     _CxxThrowException_0
 */

void __fastcall __noreturn std::vector_unsigned_int_std::allocator_unsigned_int___::_Emplace_reallocate_unsigned_int__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate<16,0>(*(char **)(a2 + 40), (const struct std::nothrow_t *)(4LL * *(_QWORD *)(a2 + 32)));
  throw;
}

/*
 * XREFs of _std::vector___int64_std::allocator___int64___::_Emplace_reallocate___int64__::_1_::catch$0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     _CxxThrowException_0
 */

void __fastcall __noreturn std::vector___int64_std::allocator___int64___::_Emplace_reallocate___int64__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate<16,0>(*(void **)(a2 + 88), (const struct std::nothrow_t *)(8LL * *(_QWORD *)(a2 + 80)));
  throw;
}

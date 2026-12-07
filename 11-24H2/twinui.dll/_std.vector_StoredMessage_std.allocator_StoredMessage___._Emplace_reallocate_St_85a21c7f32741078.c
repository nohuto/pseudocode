/*
 * XREFs of _std::vector_StoredMessage_std::allocator_StoredMessage___::_Emplace_reallocate_StoredMessage__::_1_::catch$1
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@VStoredMessage@@@std@@@std@@YAXPEAVStoredMessage@@QEAV1@AEAV?$allocator@VStoredMessage@@@0@@Z
 *     _CxxThrowException_0
 */

void __fastcall __noreturn std::vector_StoredMessage_std::allocator_StoredMessage___::_Emplace_reallocate_StoredMessage__::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<StoredMessage>>(*(HSTRING **)(a2 + 112), *(StoredMessage **)(a2 + 136));
  std::_Deallocate<16,0>(*(void **)(a2 + 32), (struct std::nothrow_t *)(40LL * *(_QWORD *)(a2 + 120)));
  throw;
}

/*
 * XREFs of _std::vector_PendingQueuedEvent_std::allocator_PendingQueuedEvent___::_Emplace_reallocate_PendingQueuedEvent__::_1_::catch$0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@UPendingQueuedEvent@@@std@@@std@@YAXPEAUPendingQueuedEvent@@QEAU1@AEAV?$allocator@UPendingQueuedEvent@@@0@@Z
 *     _CxxThrowException_0
 */

void __fastcall __noreturn std::vector_PendingQueuedEvent_std::allocator_PendingQueuedEvent___::_Emplace_reallocate_PendingQueuedEvent__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<PendingQueuedEvent>>(
    *(PendingQueuedEvent **)(a2 + 112),
    *(PendingQueuedEvent **)(a2 + 136));
  std::_Deallocate<16,0>(*(void **)(a2 + 32), (struct std::nothrow_t *)(24LL * *(_QWORD *)(a2 + 120)));
  throw;
}

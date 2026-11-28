/*
 * XREFs of _std::vector_PendingQueuedEvent_std::allocator_PendingQueuedEvent___::_Emplace_reallocate_PendingQueuedEvent__::_1_::catch$0 @ 0x1803BA4AD
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DA788 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x180111FA8 (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@UPendingQueuedEvent@@@std@@@std@@YAXPEAUPendingQueuedEvent@@QEAU1@AEAV?$allocator@UPendingQueuedEvent@@@0@@Z @ 0x18011E8FC (--$_Destroy_range@V-$allocator@UPendingQueuedEvent@@@std@@@std@@YAXPEAUPendingQueuedEvent@@QEAU1.c)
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

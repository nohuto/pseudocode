/*
 * XREFs of _std::vector_DragViewTracker::DragDropOperationInfo_std::allocator_DragViewTracker::DragDropOperationInfo___::_Emplace_reallocate_DragViewTracker::DragDropOperationInfo_const_&__::_1_::catch$0 @ 0x1803BA9AF
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DA6D8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x180111CC8 (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@YAXPEAUDragDropOperationInfo@DragViewTracker@@QEAU12@AEAV?$allocator@UDragDropOperationInfo@DragViewTracker@@@0@@Z @ 0x1801CB404 (--$_Destroy_range@V-$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@YAXPEAUDragDr.c)
 */

void __fastcall __noreturn std::vector_DragViewTracker::DragDropOperationInfo_std::allocator_DragViewTracker::DragDropOperationInfo___::_Emplace_reallocate_DragViewTracker::DragDropOperationInfo_const____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<DragViewTracker::DragDropOperationInfo>>(
    *(_QWORD *)(a2 + 112),
    *(_QWORD *)(a2 + 136));
  std::_Deallocate<16,0>(*(void **)(a2 + 32), (struct std::nothrow_t *)(40LL * *(_QWORD *)(a2 + 120)));
  throw;
}

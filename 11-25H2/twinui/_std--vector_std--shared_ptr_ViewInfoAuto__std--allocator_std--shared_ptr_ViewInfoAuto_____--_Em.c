/*
 * XREFs of _std::vector_std::shared_ptr_ViewInfoAuto__std::allocator_std::shared_ptr_ViewInfoAuto_____::_Emplace_reallocate_std::shared_ptr_ViewInfoAuto____::_1_::catch$0 @ 0x1803BA1C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@UViewInfo@NotesManager@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@0@@Z @ 0x1800DA638 (--$_Destroy_range@V-$allocator@V-$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@std@@YAXPEAV-$.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DA6D8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x180111CC8 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_std::shared_ptr_ViewInfoAuto__std::allocator_std::shared_ptr_ViewInfoAuto_____::_Emplace_reallocate_std::shared_ptr_ViewInfoAuto____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<std::shared_ptr<NotesManager::ViewInfo>>>(
    *(_QWORD *)(a2 + 112),
    *(_QWORD *)(a2 + 136));
  std::_Deallocate<16,0>(*(void **)(a2 + 32), (struct std::nothrow_t *)(16LL * *(_QWORD *)(a2 + 120)));
  throw;
}

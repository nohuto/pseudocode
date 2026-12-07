/*
 * XREFs of _std::vector_CConflictResolutionDlg::TileIconResult_std::allocator_CConflictResolutionDlg::TileIconResult___::_Insert_counted_range_std::move_iterator_CConflictResolutionDlg::TileIconResult______::_1_::catch$0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@YAXPEAUTileIconResult@CConflictResolutionDlg@@QEAU12@AEAV?$allocator@UTileIconResult@CConflictResolutionDlg@@@0@@Z
 *     _CxxThrowException_0
 */

void __fastcall __noreturn std::vector_CConflictResolutionDlg::TileIconResult_std::allocator_CConflictResolutionDlg::TileIconResult___::_Insert_counted_range_std::move_iterator_CConflictResolutionDlg::TileIconResult______::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<CConflictResolutionDlg::TileIconResult>>(
    *(_QWORD *)(a2 + 32),
    *(_QWORD *)(a2 + 40));
  std::_Deallocate<16,0>(*(void **)(a2 + 64), (const struct std::nothrow_t *)(16LL * *(_QWORD *)(a2 + 48)));
  throw;
}

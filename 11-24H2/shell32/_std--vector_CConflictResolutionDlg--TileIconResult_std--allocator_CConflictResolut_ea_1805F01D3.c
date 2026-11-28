/*
 * XREFs of _std::vector_CConflictResolutionDlg::TileIconResult_std::allocator_CConflictResolutionDlg::TileIconResult___::_Insert_counted_range_std::move_iterator_CConflictResolutionDlg::TileIconResult______::_1_::catch$0 @ 0x1805F01D3
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800E06E8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@YAXPEAUTileIconResult@CConflictResolutionDlg@@QEAU12@AEAV?$allocator@UTileIconResult@CConflictResolutionDlg@@@0@@Z @ 0x1803777E0 (--$_Destroy_range@V-$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@YAXPEAUTileIc.c)
 *     _CxxThrowException_0 @ 0x1805E6F9C (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_CConflictResolutionDlg::TileIconResult_std::allocator_CConflictResolutionDlg::TileIconResult___::_Insert_counted_range_std::move_iterator_CConflictResolutionDlg::TileIconResult______::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<CConflictResolutionDlg::TileIconResult>>(
    *(_QWORD *)(a2 + 32),
    *(_QWORD *)(a2 + 40));
  std::_Deallocate<16,0>(*(char **)(a2 + 64), (const struct std::nothrow_t *)(16LL * *(_QWORD *)(a2 + 48)));
  throw;
}

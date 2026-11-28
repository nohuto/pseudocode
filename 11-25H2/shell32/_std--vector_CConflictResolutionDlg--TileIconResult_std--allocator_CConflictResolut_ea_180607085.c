/*
 * XREFs of _std::vector_CConflictResolutionDlg::TileIconResult_std::allocator_CConflictResolutionDlg::TileIconResult___::_Insert_counted_range_std::move_iterator_CConflictResolutionDlg::TileIconResult______::_1_::catch$1 @ 0x180607085
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@YAXPEAUTileIconResult@CConflictResolutionDlg@@QEAU12@AEAV?$allocator@UTileIconResult@CConflictResolutionDlg@@@0@@Z @ 0x18037EEB0 (--$_Destroy_range@V-$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@YAXPEAUTileIc.c)
 *     _CxxThrowException_0 @ 0x1805FD9BC (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_CConflictResolutionDlg::TileIconResult_std::allocator_CConflictResolutionDlg::TileIconResult___::_Insert_counted_range_std::move_iterator_CConflictResolutionDlg::TileIconResult______::_1_::catch_1(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // rbx
  __int64 *v3; // rdi

  v2 = a2[19];
  v3 = (__int64 *)a2[4];
  std::_Destroy_range<std::allocator<CConflictResolutionDlg::TileIconResult>>(v2 + 16LL * a2[6], *v3);
  *v3 = v2;
  throw;
}

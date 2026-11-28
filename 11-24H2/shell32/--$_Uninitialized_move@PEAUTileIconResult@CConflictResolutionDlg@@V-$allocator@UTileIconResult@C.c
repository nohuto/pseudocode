/*
 * XREFs of ??$_Uninitialized_move@PEAUTileIconResult@CConflictResolutionDlg@@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@YAPEAUTileIconResult@CConflictResolutionDlg@@QEAU12@0PEAU12@AEAV?$allocator@UTileIconResult@CConflictResolutionDlg@@@0@@Z @ 0x180377B80
 * Callers:
 *     ??$_Emplace_reallocate@UTileIconResult@CConflictResolutionDlg@@@?$vector@UTileIconResult@CConflictResolutionDlg@@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@AEAAPEAUTileIconResult@CConflictResolutionDlg@@QEAU23@$$QEAU23@@Z @ 0x18037781C (--$_Emplace_reallocate@UTileIconResult@CConflictResolutionDlg@@@-$vector@UTileIconResult@CConfli.c)
 *     ??$_Insert_counted_range@V?$move_iterator@PEAUTileIconResult@CConflictResolutionDlg@@@std@@@?$vector@UTileIconResult@CConflictResolutionDlg@@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@@1@V?$move_iterator@PEAUTileIconResult@CConflictResolutionDlg@@@1@_K@Z @ 0x18037791C (--$_Insert_counted_range@V-$move_iterator@PEAUTileIconResult@CConflictResolutionDlg@@@std@@@-$ve.c)
 *     _std::vector_CConflictResolutionDlg::TileIconResult_std::allocator_CConflictResolutionDlg::TileIconResult___::_Insert_counted_range_std::move_iterator_CConflictResolutionDlg::TileIconResult______::_1_::catch$2 @ 0x1805F024E (_std--vector_CConflictResolutionDlg--TileIconResult_std--allocator_CConflictResolut_ea_1805F024E.c)
 *     _std::vector_CConflictResolutionDlg::TileIconResult_std::allocator_CConflictResolutionDlg::TileIconResult___::_Insert_counted_range_std::move_iterator_CConflictResolutionDlg::TileIconResult______::_1_::catch$4 @ 0x1805F033D (_std--vector_CConflictResolutionDlg--TileIconResult_std--allocator_CConflictResolut_ea_1805F033D.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@YAXPEAUTileIconResult@CConflictResolutionDlg@@QEAU12@AEAV?$allocator@UTileIconResult@CConflictResolutionDlg@@@0@@Z @ 0x1803777E0 (--$_Destroy_range@V-$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@YAXPEAUTileIc.c)
 */

char *__fastcall std::_Uninitialized_move<CConflictResolutionDlg::TileIconResult *>(_QWORD *a1, _QWORD *a2, char *a3)
{
  _QWORD *v4; // r8
  char *v5; // r9

  if ( a1 != a2 )
  {
    v4 = a1 + 1;
    v5 = (char *)(a3 - (char *)a1);
    do
    {
      *(_DWORD *)a3 = *((_DWORD *)v4 - 2);
      a3 += 16;
      *(_QWORD *)((char *)v4 + (_QWORD)v5) = *v4;
      *v4 = 0LL;
      v4 += 2;
    }
    while ( v4 - 1 != a2 );
  }
  std::_Destroy_range<std::allocator<CConflictResolutionDlg::TileIconResult>>((__int64)a3, (__int64)a3);
  return a3;
}

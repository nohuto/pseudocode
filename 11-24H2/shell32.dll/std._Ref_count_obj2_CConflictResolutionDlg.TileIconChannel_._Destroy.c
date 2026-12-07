/*
 * XREFs of ?_Destroy@?$_Ref_count_obj2@UTileIconChannel@CConflictResolutionDlg@@@std@@EEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@YAXPEAUTileIconResult@CConflictResolutionDlg@@QEAU12@AEAV?$allocator@UTileIconResult@CConflictResolutionDlg@@@0@@Z
 */

void __fastcall std::_Ref_count_obj2<CConflictResolutionDlg::TileIconChannel>::_Destroy(__int64 *a1)
{
  __int64 v2; // rcx

  v2 = a1[4];
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<CConflictResolutionDlg::TileIconResult>>(v2, a1[5]);
    std::_Deallocate<16,0>((char *)a1[4], (const struct std::nothrow_t *)((a1[6] - a1[4]) & 0xFFFFFFFFFFFFFFF0uLL));
    a1[4] = 0LL;
    a1[5] = 0LL;
    a1[6] = 0LL;
  }
}

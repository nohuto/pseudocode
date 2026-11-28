/*
 * XREFs of ??$_Uninitialized_copy_n@V?$move_iterator@PEAUTileIconResult@CConflictResolutionDlg@@@std@@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@2@@std@@YAPEAUTileIconResult@CConflictResolutionDlg@@V?$move_iterator@PEAUTileIconResult@CConflictResolutionDlg@@@0@_KPEAU12@AEAV?$allocator@UTileIconResult@CConflictResolutionDlg@@@0@@Z @ 0x180377B30
 * Callers:
 *     ??$_Insert_counted_range@V?$move_iterator@PEAUTileIconResult@CConflictResolutionDlg@@@std@@@?$vector@UTileIconResult@CConflictResolutionDlg@@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@@1@V?$move_iterator@PEAUTileIconResult@CConflictResolutionDlg@@@1@_K@Z @ 0x18037791C (--$_Insert_counted_range@V-$move_iterator@PEAUTileIconResult@CConflictResolutionDlg@@@std@@@-$ve.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@YAXPEAUTileIconResult@CConflictResolutionDlg@@QEAU12@AEAV?$allocator@UTileIconResult@CConflictResolutionDlg@@@0@@Z @ 0x1803777E0 (--$_Destroy_range@V-$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@YAXPEAUTileIc.c)
 */

_DWORD *__fastcall std::_Uninitialized_copy_n<std::move_iterator<CConflictResolutionDlg::TileIconResult *>>(
        __int64 a1,
        __int64 a2,
        _DWORD *a3)
{
  _DWORD *v3; // rbx
  _QWORD *v4; // rax
  char *v5; // r8

  v3 = a3;
  if ( a2 )
  {
    v4 = (_QWORD *)(a1 + 8);
    v5 = (char *)a3 - a1;
    do
    {
      *v3 = *((_DWORD *)v4 - 2);
      v3 += 4;
      *(_QWORD *)((char *)v4 + (_QWORD)v5) = *v4;
      *v4 = 0LL;
      v4 += 2;
      --a2;
    }
    while ( a2 );
  }
  std::_Destroy_range<std::allocator<CConflictResolutionDlg::TileIconResult>>((__int64)v3, (__int64)v3);
  return v3;
}

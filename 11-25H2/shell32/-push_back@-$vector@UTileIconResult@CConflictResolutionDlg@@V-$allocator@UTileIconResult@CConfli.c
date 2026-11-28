/*
 * XREFs of ?push_back@?$vector@UTileIconResult@CConflictResolutionDlg@@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@QEAAX$$QEAUTileIconResult@CConflictResolutionDlg@@@Z @ 0x180383CC4
 * Callers:
 *     _lambda_2b28fb2845f82419e85539178dfd0291_::operator() @ 0x18037F464 (_lambda_2b28fb2845f82419e85539178dfd0291_--operator().c)
 *     ?ApplyReadyTileIcons@CConflictResolutionDlg@@AEAAXXZ @ 0x18037F8CC (-ApplyReadyTileIcons@CConflictResolutionDlg@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

char *__fastcall std::vector<CConflictResolutionDlg::TileIconResult>::push_back(__int64 *a1, __int64 a2)
{
  __int64 v3; // rdx
  char *result; // rax

  v3 = a1[1];
  if ( v3 == a1[2] )
    return std::vector<CConflictResolutionDlg::TileIconResult>::_Emplace_reallocate<CConflictResolutionDlg::TileIconResult>(
             a1,
             v3,
             a2);
  *(_DWORD *)v3 = *(_DWORD *)a2;
  result = *(char **)(a2 + 8);
  *(_QWORD *)(v3 + 8) = result;
  *(_QWORD *)(a2 + 8) = 0LL;
  a1[1] += 16LL;
  return result;
}

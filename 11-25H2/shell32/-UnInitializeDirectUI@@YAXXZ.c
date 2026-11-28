/*
 * XREFs of ?UnInitializeDirectUI@@YAXXZ @ 0x1801A8D5C
 * Callers:
 *     ?DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ @ 0x18014B450 (-DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ.c)
 *     ?_ThreadProc@CProgressDialog@@AEAAKXZ @ 0x1801D68E0 (-_ThreadProc@CProgressDialog@@AEAAKXZ.c)
 *     wil::details::lambda_call__lambda_573069a26ea5f481c6453d233337fe0c___::_lambda_call__lambda_573069a26ea5f481c6453d233337fe0c___ @ 0x1802DA9E0 (wil--details--lambda_call__lambda_573069a26ea5f481c6453d233337fe0c___--_lambda_call__lambda_5730.c)
 *     _lambda_fb7d401820ad722cfcf8c5e09fcca229_::operator() @ 0x1802DC3E0 (_lambda_fb7d401820ad722cfcf8c5e09fcca229_--operator().c)
 *     ?ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUCONFIRM_CONFLICT_RESULT@@PEAPEAUISyncMgrConflictResolutionItems@@@Z @ 0x180381800 (-ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@P.c)
 *     ?ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIONS@@@Z @ 0x18038C600 (-ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIO.c)
 *     ?CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z @ 0x18042BE00 (-CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z.c)
 *     ?Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z @ 0x18043DD40 (-Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z.c)
 *     ?Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z @ 0x180493BC0 (-Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?_DUI_ShellStyleSheet_UninitProcessIfPossible@@YAXXZ @ 0x1801A8DA8 (-_DUI_ShellStyleSheet_UninitProcessIfPossible@@YAXXZ.c)
 */

void UnInitializeDirectUI(void)
{
  AcquireSRWLockExclusive(&g_srwDirectUILock);
  if ( g_cDirectUIInitialized )
  {
    --g_cDirectUIInitialized;
    _DUI_ShellStyleSheet_UninitProcessIfPossible();
  }
  ReleaseSRWLockExclusive(&g_srwDirectUILock);
}

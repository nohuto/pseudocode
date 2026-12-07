/*
 * XREFs of ?UnInitializeDirectUI@@YAXXZ
 * Callers:
 *     ?_ThreadProc@CProgressDialog@@AEAAKXZ
 *     ?CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z
 *     ?DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ
 *     ?Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z
 *     ?Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z
 *     ?ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUCONFIRM_CONFLICT_RESULT@@PEAPEAUISyncMgrConflictResolutionItems@@@Z
 *     ?ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIONS@@@Z
 *     _lambda_fb7d401820ad722cfcf8c5e09fcca229_::operator()
 *     wil::details::lambda_call__lambda_573069a26ea5f481c6453d233337fe0c___::_lambda_call__lambda_573069a26ea5f481c6453d233337fe0c___
 * Callees:
 *     ?_DUI_ShellStyleSheet_UninitProcessIfPossible@@YAXXZ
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

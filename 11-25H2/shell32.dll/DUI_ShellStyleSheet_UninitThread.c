/*
 * XREFs of ?DUI_ShellStyleSheet_UninitThread@@YAXXZ
 * Callers:
 *     ?DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ
 *     ?Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z
 *     ?Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z
 *     ?ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUCONFIRM_CONFLICT_RESULT@@PEAPEAUISyncMgrConflictResolutionItems@@@Z
 *     ?ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIONS@@@Z
 * Callees:
 *     ?_DUI_ShellStyleSheet_UninitThreadIfPossible@@YAXXZ
 */

void DUI_ShellStyleSheet_UninitThread(void)
{
  char *v0; // rbx

  v0 = (char *)TlsGetValue(g_dwSlotThreadInitCount) - 1;
  TlsSetValue(g_dwSlotThreadInitCount, v0);
  if ( !v0 )
  {
    _DUI_ShellStyleSheet_UninitThreadIfPossible();
  }
}

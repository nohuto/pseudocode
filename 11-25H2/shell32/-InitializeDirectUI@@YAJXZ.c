/*
 * XREFs of ?InitializeDirectUI@@YAJXZ @ 0x1800BBD4C
 * Callers:
 *     _lambda_fb7d401820ad722cfcf8c5e09fcca229_::operator() @ 0x1802DC3E0 (_lambda_fb7d401820ad722cfcf8c5e09fcca229_--operator().c)
 *     ?ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUCONFIRM_CONFLICT_RESULT@@PEAPEAUISyncMgrConflictResolutionItems@@@Z @ 0x180381800 (-ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@P.c)
 *     ?_SyncThreadProc@CProgressDialog@@AEAAKXZ @ 0x180388D40 (-_SyncThreadProc@CProgressDialog@@AEAAKXZ.c)
 *     ?ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIONS@@@Z @ 0x18038C600 (-ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIO.c)
 *     ?CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z @ 0x18042BE00 (-CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z.c)
 *     ?Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z @ 0x18043DD40 (-Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z.c)
 *     ?Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z @ 0x180493BC0 (-Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z @ 0x1800BC6D8 (-DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z.c)
 *     ?_InitializeDUIFrameClasses@@YAJXZ @ 0x1800EB79C (-_InitializeDUIFrameClasses@@YAJXZ.c)
 *     ?DUI_ShellStyleSheet_InitProcess@@YAJXZ @ 0x1801AEF28 (-DUI_ShellStyleSheet_InitProcess@@YAJXZ.c)
 *     ?DUI_ShellStyleSheet_UninitProcess@@YAXXZ @ 0x1801B65E8 (-DUI_ShellStyleSheet_UninitProcess@@YAXXZ.c)
 */

__int64 InitializeDirectUI(void)
{
  int inited; // ebx
  unsigned int v1; // eax

  inited = 0;
  AcquireSRWLockExclusive(&g_srwDirectUILock);
  v1 = g_cDirectUIInitialized;
  if ( !g_cDirectUIInitialized && !g_fDUI_ShellStyleSheet_ProcessInitialized )
  {
    if ( g_tlsDUIDeferUninitialization == -1 )
    {
      DelayAllocateTLS_AllocateInternal(&g_tlsDUIDeferUninitialization, L"DUIDeferUninitialization");
      if ( g_tlsDUIDeferUninitialization == -1 )
      {
        inited = -2147467258;
        goto LABEL_3;
      }
    }
    inited = DUI_ShellStyleSheet_InitProcess();
    if ( inited < 0 )
      goto LABEL_3;
    inited = _InitializeDUIFrameClasses();
    if ( inited < 0 )
    {
      DUI_ShellStyleSheet_UninitProcess();
      goto LABEL_3;
    }
    v1 = g_cDirectUIInitialized;
  }
  g_cDirectUIInitialized = v1 + 1;
LABEL_3:
  ReleaseSRWLockExclusive(&g_srwDirectUILock);
  return (unsigned int)inited;
}

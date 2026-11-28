/*
 * XREFs of ?SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x180031D2C
 * Callers:
 *     ?_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z @ 0x18002FDCC (-_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z.c)
 *     ?GetViewModeAndIconSize@CDefView@@UEAAJPEAW4FOLDERVIEWMODE@@PEAH@Z @ 0x1800A4980 (-GetViewModeAndIconSize@CDefView@@UEAAJPEAW4FOLDERVIEWMODE@@PEAH@Z.c)
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x1800BA97C (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 *     ?OnInput@CDUISizerElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1800D0200 (-OnInput@CDUISizerElement@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 *     ?GetDPIAdjustedLogicalSize@@YAHPEAUHWND__@@HW4ALF_FLAGS@@@Z @ 0x1800D0464 (-GetDPIAdjustedLogicalSize@@YAHPEAUHWND__@@HW4ALF_FLAGS@@@Z.c)
 *     ?UpdateCommonItemDialogSizerSize@CSaveControlsModuleInner@@AEAAXXZ @ 0x180218148 (-UpdateCommonItemDialogSizerSize@CSaveControlsModuleInner@@AEAAXXZ.c)
 *     ?ScaleByPPI@DPIToPPIHelpers@@YAHHPEAUHWND__@@W4ScaleModifier@1@@Z @ 0x180228DDC (-ScaleByPPI@DPIToPPIHelpers@@YAHHPEAUHWND__@@W4ScaleModifier@1@@Z.c)
 *     ?_ExpandFolders@CProperTreeModuleInner@@AEAAXH@Z @ 0x1803578D0 (-_ExpandFolders@CProperTreeModuleInner@@AEAAXH@Z.c)
 *     ?UpdateScrollBarHeight@CConflictResolutionDlg@@AEAAXXZ @ 0x18037A714 (-UpdateScrollBarHeight@CConflictResolutionDlg@@AEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall SHPhysicalToLogicalDPI(HWND a1, int *a2, int *a3)
{
  int (*v6)(struct DPI_AWARENESS_CONTEXT__ *, struct DPI_AWARENESS_CONTEXT__ *); // rbx
  __int64 v7; // rax
  int DeviceCaps; // edi
  int v9; // ebp
  HDC DC; // rax
  HDC v11; // rbx

  if ( a1
    && InitOnceExecuteOnce(&s_InitOnce, InitializeUserAPIs, 0LL, 0LL)
    && (v6 = s_pfnAreDpiAwarenessContextsEqual,
        v7 = ((__int64 (__fastcall *)(HWND))s_pfnGetWindowDpiAwarenessContext)(a1),
        !((unsigned int (__fastcall *)(__int64, __int64))v6)(v7, -3LL)) )
  {
    DeviceCaps = ((__int64 (__fastcall *)(HWND))s_pfnGetDpiForWindow)(a1);
    v9 = DeviceCaps;
  }
  else
  {
    DC = GetDC(0LL);
    v11 = DC;
    if ( DC )
    {
      DeviceCaps = GetDeviceCaps(DC, 88);
      v9 = GetDeviceCaps(v11, 90);
      ReleaseDC(0LL, v11);
    }
    else
    {
      DeviceCaps = 96;
      v9 = 96;
    }
  }
  if ( a2 )
    *a2 = MulDiv(*a2, 96, DeviceCaps);
  if ( a3 )
    *a3 = MulDiv(*a3, 96, v9);
}

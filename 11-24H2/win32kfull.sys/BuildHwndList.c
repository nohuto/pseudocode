/*
 * XREFs of BuildHwndList
 * Callers:
 *     ?AssociateInputContextEx@@YA?AW4_AIC_STATUS@@PEAUtagWND@@PEAUtagIMC@@K@Z
 *     ?BuildWindowListWithDpiBoundaryInfo@@YAPEAUtagWLDBI@@PEAUtagWND@@0PEAUtagBWL@@PEAH@Z
 *     ?ChangeWindowTreeProtection@@YAHPEAUtagWND@@K@Z
 *     ?DestroyInputContext@@YAHPEAUtagIMC@@@Z
 *     ?DwmNotifyChildrenLinkUnlink@@YAHPEBUtagDESKTOP@@H@Z
 *     ?FixupOverlayWindowAttributes@@YAHPEAUtagWND@@@Z
 *     ?s_xxxProcessRecalcSignal@CRecalcProp@@SAXW4SignalReason@DesktopRecalc@@PEAUHWND__@@@Z
 *     ?StartRecalcForDesktop@DesktopRecalc@@YA?AURecalcSignalCounts@1@PEAUtagDESKTOP@@PEAVCMonitorTopology@@W4StartRecalcReason@@@Z
 *     ?xxxCheckImeShowStatus@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 *     ?xxxDWPPrint@@YAHPEAUtagWND@@PEAUHDC__@@_J@Z
 *     ?xxxExpandOwnerTreeAction@AdvancedWindowPos@@YA_NPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 *     ?xxxForceUpdateProcessDpiAwarenessContext@@YAXPEAUtagWND@@K@Z
 *     ?xxxProcessPositionEvent@ShellWindowPos@@YAXPEAUtagQMSG@@@Z
 *     ?xxxSendActivateAppMessage@@YAXAEBUtagAAS@@@Z
 *     ?xxxSendBSMtoDesktop@@YAHPEAUtagWND@@I_K_JPEAUtagBROADCASTSYSTEMMSGPARAMS@@H@Z
 *     ?xxxSendDpiChangedMsgs@@YA_NPEAUtagWND@@PEAUtagRECT@@PEAUtagBWL@@G@Z
 *     ?xxxSendGDIScaledDpiChangedMsgs@@YAHPEAUtagWND@@PEAUtagBWL@@@Z
 *     NtUserBuildHwndList
 *     UpdateMonitorForWindowAndChildren
 *     xxxArrangeIconicWindows
 *     xxxBroadcastMessageEx
 *     xxxClientShutdown
 *     xxxDWP_UpdateUIState
 *     xxxForceWindowToDpiForTest
 *     xxxInternalEnumWindow
 *     xxxMetricsRecalc
 *     xxxRealDefWindowProc
 *     xxxShowOwnedWindows
 *     zzzUpdateWindowsAfterModeChange
 * Callees:
 *     ?InternalBuildHwndList@@YAPEAUtagBWL@@PEAU1@PEAUtagWND@@I@Z
 *     ?InternalRebuildHwndListForIMEClass@@YAPEAUtagBWL@@PEAU1@@Z
 */

struct tagBWL *__fastcall BuildHwndList(struct tagWND *a1, char a2, __int64 a3, int a4)
{
  __int64 v4; // rdi
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  struct tagBWL *v13; // rbx
  _QWORD *v14; // rax
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 *v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rax

  v4 = 0LL;
  if ( a4 == 1 && (v10 = *(_QWORD *)(W32GetUserSessionState(a1) + 50952)) != 0 )
  {
    *(_QWORD *)(W32GetUserSessionState(v9) + 50952) = 0LL;
  }
  else
  {
    v22 = Win32AllocPoolZInit(296LL, 1819767637LL);
    v10 = v22;
    if ( !v22 )
    {
      return 0LL;
    }
    *(_QWORD *)(v22 + 16) = v22 + 280;
  }
  *(_QWORD *)(v10 + 24) = a3;
  *(_QWORD *)(v10 + 8) = v10 + 32;
  v13 = InternalBuildHwndList((struct tagBWL *)v10, a1, a2);
  v14 = (_QWORD *)*((_QWORD *)v13 + 1);
  if ( (unsigned __int64)v14 >= *((_QWORD *)v13 + 2) )
  {
    Win32FreePool(v13);
    return 0LL;
  }
  *v14 = 1LL;
  if ( (a2 & 8) != 0 )
  {
    v13 = InternalRebuildHwndListForIMEClass(v13);
  }
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v12, v11);
  if ( CurrentThreadWin32Thread )
  {
    v18 = *CurrentThreadWin32Thread;
  }
  else
  {
    v18 = 0LL;
  }
  *((_QWORD *)v13 + 3) = v18;
  if ( a4 )
  {
    v19 = (__int64 *)PsGetCurrentThreadWin32Thread(v18, v17);
    if ( v19 )
    {
      v4 = *v19;
    }
    *((_QWORD *)v13 + 3) = v4;
    v21 = *(_QWORD *)(W32GetUserSessionState(v20) + 50760);
    *(_QWORD *)v13 = v21;
    *(_QWORD *)(W32GetUserSessionState(v21) + 50760) = v13;
  }
  else
  {
    *(_QWORD *)v13 = 3LL;
  }
  return v13;
}

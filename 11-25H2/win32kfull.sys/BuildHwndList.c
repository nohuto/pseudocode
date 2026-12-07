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

struct tagBWL *__fastcall BuildHwndList(struct tagWND *a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // rdi
  char v7; // bp
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  struct tagBWL *v14; // rbx
  _QWORD *v15; // rax
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 *v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rax

  v4 = 0LL;
  v7 = a2;
  if ( a4 == 1 && (v11 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 50952)) != 0 )
  {
    *(_QWORD *)(W32GetUserSessionState(v10, v9) + 50952) = 0LL;
  }
  else
  {
    v25 = Win32AllocPoolZInit(296LL, 1819767637LL);
    v11 = v25;
    if ( !v25 )
    {
      return 0LL;
    }
    *(_QWORD *)(v25 + 16) = v25 + 280;
  }
  *(_QWORD *)(v11 + 24) = a3;
  *(_QWORD *)(v11 + 8) = v11 + 32;
  v14 = InternalBuildHwndList((struct tagBWL *)v11, a1, v7);
  v15 = (_QWORD *)*((_QWORD *)v14 + 1);
  if ( (unsigned __int64)v15 >= *((_QWORD *)v14 + 2) )
  {
    Win32FreePool(v14);
    return 0LL;
  }
  *v15 = 1LL;
  if ( (v7 & 8) != 0 )
  {
    v14 = InternalRebuildHwndListForIMEClass(v14);
  }
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v13, v12);
  if ( CurrentThreadWin32Thread )
  {
    v19 = *CurrentThreadWin32Thread;
  }
  else
  {
    v19 = 0LL;
  }
  *((_QWORD *)v14 + 3) = v19;
  if ( a4 )
  {
    v20 = (__int64 *)PsGetCurrentThreadWin32Thread(v19, v18);
    if ( v20 )
    {
      v4 = *v20;
    }
    *((_QWORD *)v14 + 3) = v4;
    v23 = *(_QWORD *)(W32GetUserSessionState(v22, v21) + 50760);
    *(_QWORD *)v14 = v23;
    *(_QWORD *)(W32GetUserSessionState(v23, v24) + 50760) = v14;
  }
  else
  {
    *(_QWORD *)v14 = 3LL;
  }
  return v14;
}

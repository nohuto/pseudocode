/*
 * XREFs of FreeHwndList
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
 *     ?xxxImeWindowPosChanged@@YAXPEAUtagSMWP@@@Z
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
 *     xxxInternalDoSyncPaint
 *     xxxInternalEnumWindow
 *     xxxMetricsRecalc
 *     xxxNotifyMonitorChanged
 *     xxxRealDefWindowProc
 *     xxxShowOwnedWindows
 *     zzzUpdateWindowsAfterModeChange
 * Callees:
 *     <none>
 */

void __fastcall FreeHwndList(_QWORD *a1, __int64 a2)
{
  __int64 v3; // rdx
  _QWORD *i; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  signed __int64 v10; // rdx
  __int64 v11; // rcx
  void *v12; // rcx
  void *v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 UserSessionState; // rax

  if ( *a1 == 3LL )
  {
LABEL_9:
    v12 = a1;
LABEL_10:
    Win32FreePool(v12);
  }
  else
  {
    for ( i = (_QWORD *)(W32GetUserSessionState(a1, a2) + 50760); *i; i = (_QWORD *)*i )
    {
      if ( (_QWORD *)*i == a1 )
      {
        *i = *a1;
        if ( !*(_QWORD *)(W32GetUserSessionState(i, v3) + 50952) )
        {
          *(_QWORD *)(W32GetUserSessionState(v6, v5) + 50952) = a1;
          return;
        }
        v7 = *(_QWORD *)(W32GetUserSessionState(v6, v5) + 50952);
        v10 = (*(_QWORD *)(v7 + 16) - *(_QWORD *)(W32GetUserSessionState(v9, v8) + 50952) - 32LL) & 0xFFFFFFFFFFFFFFF8uLL;
        if ( (__int64)((a1[2] - (_QWORD)a1 - 32LL) & 0xFFFFFFFFFFFFFFF8uLL) > v10 )
        {
          v13 = *(void **)(W32GetUserSessionState(v11, v10) + 50952);
          UserSessionState = W32GetUserSessionState(v15, v14);
          v12 = v13;
          *(_QWORD *)(UserSessionState + 50952) = a1;
          goto LABEL_10;
        }
        goto LABEL_9;
      }
    }
  }
}

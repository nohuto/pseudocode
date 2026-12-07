/*
 * XREFs of ?SetVisible@@YA_NPEAUtagWND@@W4SetVisibleOptions@@@Z
 * Callers:
 *     ?xxxCleanupMotherDesktopWindow@@YAXPEAUtagTERMINAL@@@Z
 *     ?xxxCreateWindowStation@@YAJPEAU_OBJECT_ATTRIBUTES@@DKPEAXKKPEAUtagKBDTABLE_MULT_INTERNAL@@PEBGIW4tagWINDOWSTATIONFLAGS@@KPEAPEAUHWINSTA__@@@Z
 *     ?xxxDestroyWindow_Phase1@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@H@Z
 *     ?xxxDWP_SetRedraw@@YAXPEAUtagWND@@H@Z
 *     ?xxxDWPPrint@@YAHPEAUtagWND@@PEAUHDC__@@_J@Z
 *     ?xxxFW_DestroyAllChildren@@YAXPEAUtagWND@@@Z
 *     ?xxxHideGhostWindow@@YAXPEAUtagWND@@0@Z
 *     ?xxxShowGhostWindow@@YAXPEAUtagWND@@0@Z
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 *     NtUserSetVisible
 *     xxxCreateWindowEx
 *     xxxMinimizeHungWindow
 *     xxxProcessEventMessage
 *     xxxShowOwnedWindows
 *     zzzActiveCursorTracking
 * Callees:
 *     ?ClrFTrueVis@@YAXPEAUtagWND@@@Z
 *     ?ComposeWindowIfNeeded@@YAJPEAUtagWND@@H@Z
 *     ?DecVisWindows@@YAXPEAUtagWND@@@Z
 *     ?IncVisWindows@@YAXPEAUtagWND@@@Z
 *     ?IsTopLevelUnownedWindowWithCaption@@YA_NPEBUtagWND@@@Z
 *     ?IsTrayWindow@@YA_NPEBUtagWND@@W4TrayCheckOption@@@Z
 *     ?PostIAMShellHookMessage@@YAXI_J@Z
 *     ?TraceLoggingFirstMainWindowShownForProcess@@YAXPEBUtagWND@@@Z
 *     ?zzzUpdateWindowCompositionCloak@@YAJPEAUtagWND@@W4CloakingOperation@@W4CloakState@@@Z
 *     _IsWindowVisible
 *     CalcWindowFullScreen
 *     DecrementCompositedCount
 *     IncCompositedVisWindows
 *     RemoveWindowFullScreen
 *     SetOrClrWF
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

char __fastcall SetVisible(__int64 a1, unsigned int a2)
{
  char v4; // di
  int v6; // ebp
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rax
  char v10; // bp
  char v11; // r14
  __int64 UserSessionState; // rax
  char v13; // bp
  char v14; // r14
  __int64 v15; // rax

  v4 = 0;
  if ( (*(_BYTE *)(_HMPheFromObject(a1) + 25) & 1) == 0 )
  {
    if ( (a2 & 1) != 0 )
    {
      if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL) & 0x10) != 0 )
      {
        return v4;
      }
      if ( (*(_DWORD *)(a1 + 380) & 4) != 0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
          || (v10 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v10 = 0;
        }
        v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v10,
            v11,
            *(void **)(UserSessionState + 56744),
            4u,
            0xCu,
            0x12u,
            (GUID *)&WPP_b58cbd8ed7393f735418dbaf87776b3f_Traceguids,
            a1);
        }
        zzzUpdateWindowCompositionCloak((const struct tagWND *)a1, 0, 2);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
          || (v13 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v13 = 0;
        }
        v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v15 = W32GetUserSessionState(WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v13,
            v14,
            *(void **)(v15 + 56744),
            4u,
            0xCu,
            0x13u,
            (GUID *)&WPP_b58cbd8ed7393f735418dbaf87776b3f_Traceguids,
            a1);
        }
        *(_DWORD *)(a1 + 380) &= ~4u;
      }
      SetOrClrWF(1, (struct tagWND *)a1, 0xF10u, 1);
      SetOrClrWF(((a2 >> 4) & 1) == 0, (struct tagWND *)a1, 0x908u, 1);
      IncVisWindows((struct tagWND *)a1);
      IncCompositedVisWindows(a1);
      if ( (a2 & 4) == 0 && (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 26LL) & 8) == 0 )
      {
        ComposeWindowIfNeeded((AtomicExecutionCheck **)a1, 0);
      }
      if ( (a2 & 8) == 0 )
      {
        CalcWindowFullScreen((struct tagWND *)a1);
      }
      if ( IsTrayWindow((_QWORD *)a1, 1) )
      {
        PostIAMShellHookMessage(17LL, *(_QWORD *)a1);
      }
      if ( IsTopLevelUnownedWindowWithCaption((const struct tagWND *)a1) )
      {
        v8 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 464LL);
        v9 = *(_QWORD *)(v8 + 808);
        if ( (v9 & 0x20000000) == 0 )
        {
          *(_QWORD *)(v8 + 808) = v9 | 0x20000000;
          TraceLoggingFirstMainWindowShownForProcess((const struct tagWND *)a1);
        }
      }
    }
    else
    {
      if ( (a2 & 2) != 0 )
      {
        ClrFTrueVis((struct tagWND *)a1);
      }
      if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL) & 0x10) == 0 )
      {
        return v4;
      }
      if ( !IsTrayWindow((_QWORD *)a1, 1) || (v6 = 1, !(unsigned int)IsWindowVisible(a1)) )
      {
        v6 = 0;
      }
      SetOrClrWF(0, (struct tagWND *)a1, 0xF10u, 1);
      if ( (a2 & 0x10) != 0 )
      {
        SetOrClrWF(1, (struct tagWND *)a1, 0x908u, 1);
      }
      else
      {
        SetOrClrWF(0, (struct tagWND *)a1, 0x908u, 1);
        if ( v6 )
        {
          PostIAMShellHookMessage(22LL, *(_QWORD *)a1);
        }
      }
      if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 27LL) & 2) != 0 )
      {
        DecrementCompositedCount(v7);
      }
      DecVisWindows((struct tagWND *)a1);
      if ( (a2 & 8) == 0 && (*(_DWORD *)(a1 + 380) & 0x400) != 0 )
      {
        RemoveWindowFullScreen((__int64 *)a1);
      }
    }
    v4 = 1;
    tagWND::ComputeDominantState(a1);
    return v4;
  }
  return 0;
}

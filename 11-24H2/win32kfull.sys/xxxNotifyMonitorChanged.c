/*
 * XREFs of xxxNotifyMonitorChanged
 * Callers:
 *     ?xxxEnableChildWindowDpiMessageX@@YA_NPEAUtagWND@@H@Z
 *     ?xxxImmersiveZBandDpiChange@CRecalcState@@QEAAXPEAUtagWND@@@Z
 *     ?xxxProcessPreemptiveDpiChange@@YAXPEAUtagWND@@PEAUtagCVR@@@Z
 *     ?xxxSendChangedMsgs@@YAXPEAUtagSMWP@@@Z
 *     NtUserUpdateLayeredWindow
 *     xxxForceWindowToDpiForTest
 *     xxxInheritWindowMonitor
 *     xxxRestoreWindowFromDeferredStateIfNeeded
 * Callees:
 *     ?IsTrayWindow@@YA_NPEBUtagWND@@W4TrayCheckOption@@@Z
 *     ?PostIAMShellHookMessage@@YAXI_J@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?RecreateRedirectionBitmapIfAdapterChanged@@YAXPEAUtagWND@@@Z
 *     ?TraceLoggingProcessMonitorInfoUpdateHelper@@YAXQEAUtagWND@@H@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     ?xxxConsiderPreferredDpiChange@@YAXPEAUtagWND@@@Z
 *     ?xxxSendDpiChangedMsgs@@YA_NPEAUtagWND@@PEAUtagRECT@@PEAUtagBWL@@G@Z
 *     ?xxxSendGDIScaledDpiChangedMsgs@@YAHPEAUtagWND@@PEAUtagBWL@@@Z
 *     _IsTopLevelWindow
 *     _SetDeferredDpiStateForWindowAndChildren
 *     FreeHwndList
 *     PostShellHookMessagesEx
 */

void __fastcall xxxNotifyMonitorChanged(struct tagWND *a1, struct tagRECT *a2, struct tagBWL *a3, unsigned __int16 a4)
{
  BOOL v8; // eax
  __int64 v9; // rdx
  BOOL v10; // r14d
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // eax
  __int64 v17; // r9
  __int16 ScaledLogPixels; // bx

  v8 = IsTopLevelWindow((__int64)a1);
  v10 = v8;
  if ( (*(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL) & 0xF) == 2 && v8 )
  {
    SetDeferredDpiStateForWindowAndChildren((__int64 *)a1, 0, 0);
  }
  v11 = *(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL) & 0xF;
  if ( (_DWORD)v11 == 2 )
  {
    if ( (*(_DWORD *)(*((_QWORD *)a1 + 2) + 696LL) & 0x2000000) == 0 )
    {
      xxxSendDpiChangedMsgs(a1, a2, a3, a4);
      goto LABEL_18;
    }
  }
  else if ( (_DWORD)v11 == 3 )
  {
    xxxConsiderPreferredDpiChange(a1);
    goto LABEL_18;
  }
  if ( PtiCurrent(v11, v9) )
  {
    if ( *((_QWORD *)PtiCurrent(v13, v12) + 62) )
    {
      if ( (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrent(v15, v14) + 62) + 8LL) + 64LL) & 1) != 0 )
      {
        v16 = *(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL);
        if ( (v16 & 0xF) == 0 && (v16 & 0x40000000) != 0 && IsTopLevelWindow((__int64)a1) )
        {
          if ( !a4
            || (ScaledLogPixels = GreGetScaledLogPixels(*(unsigned __int16 *)(v17 + 284)),
                (unsigned __int16)GreGetScaledLogPixels(a4) != ScaledLogPixels) )
          {
            xxxSendGDIScaledDpiChangedMsgs(a1, a3);
          }
        }
      }
    }
  }
LABEL_18:
  if ( v10 )
  {
    TraceLoggingProcessMonitorInfoUpdateHelper(a1, 1);
    if ( *((_QWORD *)a1 + 15) )
    {
      PostIAMShellHookMessage(24LL, *(_QWORD *)a1);
    }
    else if ( IsTrayWindow(a1, 1) )
    {
      PostShellHookMessagesEx((LastWokenThread *)0x10, *(_QWORD *)a1);
      PostIAMShellHookMessage(20LL, *(_QWORD *)a1);
      xxxCallHook(16LL, *(_QWORD *)a1, 0LL, 10);
    }
  }
  RecreateRedirectionBitmapIfAdapterChanged(a1);
  if ( a3 )
  {
    FreeHwndList(a3);
  }
}

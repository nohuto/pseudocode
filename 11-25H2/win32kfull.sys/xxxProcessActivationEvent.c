/*
 * XREFs of ?xxxProcessActivationEvent@@YAXPEBUtagQMSG@@@Z
 * Callers:
 *     xxxProcessEventMessage
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$00$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     _anonymous_namespace_::RemoveForegroundActivate
 *     _anonymous_namespace_::xxxLocalActivateWindow
 *     _anonymous_namespace_::xxxSendNCActivateMessage
 *     _anonymous_namespace_::xxxUpdateTray
 *     HMValidateHandleNoSecure
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     xxxCancelTracking
 *     xxxSetWindowPos
 *     zzzActiveCursorTracking
 *     zzzInputFocusReceivedWindowEvent
 *     zzzLockWindowUpdate2
 */

void __fastcall xxxProcessActivationEvent(const struct tagQMSG *a1)
{
  struct tagTHREADINFO *v2; // rax
  __int64 v3; // rcx
  struct tagTHREADINFO *v4; // rbx
  __int64 v5; // rbp
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 UserSessionState; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rbx
  struct tagWND *v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rbx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+40h] [rbp-28h] BYREF

  if ( *((_DWORD *)a1 + 24) != 6 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 3691);
  }
  v2 = PtiCurrent();
  v3 = *((_QWORD *)a1 + 5);
  v4 = v2;
  v5 = *((_QWORD *)v2 + 59);
  if ( v3 )
  {
    v14 = HMValidateHandleNoSecure(v3, 1);
    v12 = (struct tagWND *)v14;
    if ( !v14 )
    {
      return;
    }
    if ( v4 != *(struct tagTHREADINFO **)(v14 + 16) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 3756);
    }
    Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)v12);
    if ( *(_QWORD *)(W32GetUserSessionState(v16, v15) + 20064) )
    {
      if ( v12 != *(struct tagWND **)(v5 + 144) )
      {
        if ( anonymous_namespace_::xxxLocalActivateWindow(v12, *((_DWORD *)a1 + 8), 2 * (*((_WORD *)a1 + 12) & 1) + 132)
          && (*(_DWORD *)(W32GetUserSessionState(v20, v19) + 54356) & 1) != 0 )
        {
          zzzActiveCursorTracking((__int64)v12, v19);
        }
        goto LABEL_24;
      }
      v21 = *(_QWORD *)(W32GetUserSessionState(v18, v17) + 20064);
      anonymous_namespace_::xxxSendNCActivateMessage(v12, v5 == v21);
      if ( v5 == v21 )
      {
        anonymous_namespace_::xxxUpdateTray(v12);
        if ( (*((_DWORD *)a1 + 6) & 1) == 0 )
        {
          goto LABEL_23;
        }
      }
    }
    else
    {
      xxxSetForegroundWindow2((__int64)v12, (PETHREAD *)v4, 0);
    }
LABEL_24:
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v19);
    return;
  }
  xxxCancelTracking();
  UserSessionState = W32GetUserSessionState(v7, v6);
  CCursorClip::ClearClip(*(_QWORD *)(UserSessionState + 37424));
  zzzLockWindowUpdate2(0LL, 1);
  v11 = *((_QWORD *)v4 + 59);
  if ( *((_QWORD *)a1 + 4) && *(_QWORD *)(v11 + 144) && v11 == *(_QWORD *)(W32GetUserSessionState(v10, v9) + 20064) )
  {
    v12 = *(struct tagWND **)(v11 + 144);
    Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)v12);
    if ( *(_QWORD *)(v11 + 136) )
    {
      zzzInputFocusReceivedWindowEvent(7LL, v13);
    }
    anonymous_namespace_::xxxSendNCActivateMessage(v12, 1LL);
    anonymous_namespace_::xxxUpdateTray(v12);
LABEL_23:
    xxxSetWindowPos(v12, 0LL, 0, 0, 0, 0, 3);
    goto LABEL_24;
  }
  if ( v11 != *(_QWORD *)(W32GetUserSessionState(v10, v9) + 20064) )
  {
    anonymous_namespace_::RemoveForegroundActivate();
  }
}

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

void __fastcall xxxProcessActivationEvent(const struct tagQMSG *a1, __int64 a2)
{
  struct tagTHREADINFO *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct tagTHREADINFO *v6; // rbx
  __int64 v7; // rbp
  __int64 v8; // rcx
  __int64 UserSessionState; // rax
  __int64 v10; // rcx
  __int64 v11; // rbx
  struct tagWND *v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rbx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+40h] [rbp-28h] BYREF

  if ( *((_DWORD *)a1 + 24) != 6 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 3691);
  }
  v3 = PtiCurrent((__int64)a1, a2);
  v5 = *((_QWORD *)a1 + 5);
  v6 = v3;
  v7 = *((_QWORD *)v3 + 59);
  if ( v5 )
  {
    LOBYTE(v4) = 1;
    v15 = HMValidateHandleNoSecure(v5, v4);
    v12 = (struct tagWND *)v15;
    if ( !v15 )
    {
      return;
    }
    if ( v6 != *(struct tagTHREADINFO **)(v15 + 16) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 3756);
    }
    Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)v12);
    if ( *(_QWORD *)(W32GetUserSessionState(v16) + 20064) )
    {
      if ( v12 != *(struct tagWND **)(v7 + 144) )
      {
        if ( anonymous_namespace_::xxxLocalActivateWindow(
               v12,
               *((unsigned int *)a1 + 8),
               2 * (*((_WORD *)a1 + 12) & 1) + 132)
          && (*(_DWORD *)(W32GetUserSessionState(v19) + 54356) & 1) != 0 )
        {
          zzzActiveCursorTracking((__int64)v12);
        }
        goto LABEL_24;
      }
      v20 = *(_QWORD *)(W32GetUserSessionState(v17) + 20064);
      anonymous_namespace_::xxxSendNCActivateMessage(v12, v7 == v20);
      if ( v7 == v20 )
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
      xxxSetForegroundWindow2((__int64)v12, (PETHREAD *)v6, 0);
    }
LABEL_24:
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v18);
    return;
  }
  xxxCancelTracking();
  UserSessionState = W32GetUserSessionState(v8);
  CCursorClip::ClearClip(*(_QWORD *)(UserSessionState + 37424));
  zzzLockWindowUpdate2(0LL, 1LL);
  v11 = *((_QWORD *)v6 + 59);
  if ( *((_QWORD *)a1 + 4) && *(_QWORD *)(v11 + 144) && v11 == *(_QWORD *)(W32GetUserSessionState(v10) + 20064) )
  {
    v12 = *(struct tagWND **)(v11 + 144);
    Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)v12);
    if ( *(_QWORD *)(v11 + 136) )
    {
      zzzInputFocusReceivedWindowEvent(7LL);
    }
    anonymous_namespace_::xxxSendNCActivateMessage(v12, 1LL);
    anonymous_namespace_::xxxUpdateTray(v12);
LABEL_23:
    xxxSetWindowPos(v12, 0LL, 0, 0, 0, 0, 3);
    goto LABEL_24;
  }
  if ( v11 != *(_QWORD *)(W32GetUserSessionState(v10) + 20064) )
  {
    anonymous_namespace_::RemoveForegroundActivate(v14, v13);
  }
}

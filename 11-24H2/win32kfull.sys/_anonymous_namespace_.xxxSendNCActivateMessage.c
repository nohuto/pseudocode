/*
 * XREFs of _anonymous_namespace_::xxxSendNCActivateMessage
 * Callers:
 *     ?xxxDeactivate@@YAXPEAUtagTHREADINFO@@KW4DeactivateOption@@@Z
 *     ?xxxProcessActivationEvent@@YAXPEBUtagQMSG@@@Z
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     _anonymous_namespace_::xxxLocalActivateWindow
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?GetTopLevelHostForComponent@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     ?IsComponent@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     _GetTopLevelWindow
 *     xxxSendNotifyMessage
 *     xxxSendTransformableMessageTimeout
 */

bool __fastcall anonymous_namespace_::xxxSendNCActivateMessage(struct tagWND *a1, __int64 a2)
{
  struct tagWND *TopLevelWindow; // rbx
  char v4; // di
  bool v5; // zf
  struct tagWND *TopLevelHostForComponent; // rax
  __int64 v8; // rcx
  __int64 v9; // rcx
  int v10; // ebx
  __int64 v11; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-18h] BYREF

  TopLevelWindow = a1;
  v4 = 1;
  if ( !(_WORD)a2 || !(unsigned int)CoreWindowProp::IsComponent(a1) )
  {
    v5 = xxxSendTransformableMessageTimeout(TopLevelWindow, 0x86u, 0, 0, 0LL, 1, 1) == 0;
    return !v5;
  }
  TopLevelHostForComponent = CoreWindowProp::GetTopLevelHostForComponent(TopLevelWindow);
  if ( TopLevelHostForComponent )
  {
    TopLevelWindow = (struct tagWND *)GetTopLevelWindow((__int64)TopLevelHostForComponent);
  }
  if ( TopLevelWindow
    && *(_QWORD *)(W32GetUserSessionState(v8) + 20072)
    && *(struct tagWND **)(*(_QWORD *)(W32GetUserSessionState(v9) + 20072) + 152LL) != TopLevelWindow )
  {
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, (__int64)TopLevelWindow);
    v10 = xxxSendNotifyMessage(TopLevelWindow, 134LL, a2, 0LL, 1);
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v11);
    v5 = v10 == 0;
    return !v5;
  }
  return v4;
}

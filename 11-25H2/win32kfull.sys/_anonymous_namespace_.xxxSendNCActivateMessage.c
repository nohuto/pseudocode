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
  ULONG_PTR *v2; // r8
  ULONG_PTR *v3; // rbp
  const struct tagTHREADINFO **TopLevelWindow; // rbx
  bool v6; // di
  bool v7; // zf
  __int64 v9; // rdx
  struct tagWND *TopLevelHostForComponent; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // ebx
  __int64 v16; // rdx
  RECT BugCheckParameter3; // [rsp+50h] [rbp-18h] BYREF

  v3 = v2;
  TopLevelWindow = (const struct tagTHREADINFO **)a1;
  v6 = 1;
  if ( !(_WORD)a2 || !(unsigned int)CoreWindowProp::IsComponent(a1, a2) )
  {
    v7 = xxxSendTransformableMessageTimeout(TopLevelWindow, 134LL, a2, v3, 0, 0, 0LL, 1, 1) == 0;
    return !v7;
  }
  TopLevelHostForComponent = CoreWindowProp::GetTopLevelHostForComponent((const struct tagWND *)TopLevelWindow, v9);
  if ( TopLevelHostForComponent )
  {
    TopLevelWindow = (const struct tagTHREADINFO **)GetTopLevelWindow((__int64)TopLevelHostForComponent);
  }
  if ( TopLevelWindow
    && *(_QWORD *)(W32GetUserSessionState(v12, v11) + 20072)
    && *(const struct tagTHREADINFO ***)(*(_QWORD *)(W32GetUserSessionState(v14, v13) + 20072) + 152LL) != TopLevelWindow )
  {
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(&BugCheckParameter3, (__int64)TopLevelWindow);
    v15 = xxxSendNotifyMessage(TopLevelWindow, 0x86uLL, (HDC)a2, 0LL, 1);
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(&BugCheckParameter3, v16);
    v7 = v15 == 0;
    return !v7;
  }
  return v6;
}

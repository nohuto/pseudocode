/*
 * XREFs of ?CompositeAppHasForeground@CoreWindowProp@@SAHPEBUtagWND@@@Z
 * Callers:
 *     ?xxxInitializeMoveSizeData@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@IK@Z
 *     EditionIsAppForeground
 *     GetActiveTrackPwnd
 *     NtUserNavigateFocus
 *     xxxSetModernAppWindow
 * Callees:
 *     ?GetCompositeAppFrameWindowOrSelf@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     _GetTopLevelWindow
 */

__int64 __fastcall CoreWindowProp::CompositeAppHasForeground(const struct tagWND *a1)
{
  __int64 v2; // rcx
  unsigned int v3; // ebx
  const struct tagWND *TopLevelWindow; // rdi
  __int64 v5; // rcx
  __int64 UserSessionState; // rax
  __int64 v7; // rax
  const struct tagWND *v8; // rsi
  struct tagWND *CompositeAppFrameWindowOrSelf; // rdi
  struct tagWND *v10; // rax

  v3 = 0;
  if ( !*(_QWORD *)(W32GetUserSessionState(a1) + 20064) )
  {
    return 0LL;
  }
  if ( !*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v2) + 20064) + 144LL) )
  {
    return 0LL;
  }
  TopLevelWindow = (const struct tagWND *)GetTopLevelWindow((__int64)a1);
  UserSessionState = W32GetUserSessionState(v5);
  v7 = GetTopLevelWindow(*(_QWORD *)(*(_QWORD *)(UserSessionState + 20064) + 144LL));
  v8 = (const struct tagWND *)v7;
  if ( !TopLevelWindow || !v7 )
  {
    return 0LL;
  }
  CompositeAppFrameWindowOrSelf = CoreWindowProp::GetCompositeAppFrameWindowOrSelf(TopLevelWindow);
  v10 = CoreWindowProp::GetCompositeAppFrameWindowOrSelf(v8);
  if ( CompositeAppFrameWindowOrSelf == v10 || *((struct tagWND **)CompositeAppFrameWindowOrSelf + 25) == v10 )
  {
    return 1;
  }
  return v3;
}

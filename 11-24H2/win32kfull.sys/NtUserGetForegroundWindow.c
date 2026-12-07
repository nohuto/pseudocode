/*
 * XREFs of NtUserGetForegroundWindow
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCompositeAppFrameWindowOrSelf@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

HWND NtUserGetForegroundWindow(void)
{
  __int64 v0; // rcx
  __int64 v1; // rdx
  __int64 v2; // rcx
  HWND v3; // rdi
  struct tagTHREADINFO *v4; // rbx
  __int64 v5; // rcx
  __int64 UserSessionState; // rax

  EnterSharedCrit(0LL, 1LL);
  v3 = 0LL;
  if ( *(_QWORD *)(W32GetUserSessionState(v0) + 20064) )
  {
    v2 = *(_QWORD *)(W32GetUserSessionState(v2) + 20064);
    if ( *(_QWORD *)(v2 + 144) )
    {
      v4 = PtiCurrent(v2, v1);
      v1 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v5) + 20064) + 144LL);
      v2 = *(_QWORD *)(v1 + 24);
      if ( *((_QWORD *)v4 + 62) == v2 )
      {
        UserSessionState = W32GetUserSessionState(v2);
        v3 = *(HWND *)CoreWindowProp::GetCompositeAppFrameWindowOrSelf(*(const struct tagWND **)(*(_QWORD *)(UserSessionState + 20064)
                                                                                               + 144LL));
      }
    }
  }
  UserSessionSwitchLeaveCrit(v2, v1);
  return v3;
}

/*
 * XREFs of ?UpdateWindow@InteractiveControlDefaultScroller@@AEAAJPEAPEAUtagWND@@@Z
 * Callers:
 *     ?GenerateMessages@InteractiveControlDefaultScroller@@QEAAJPEAUtagINTERACTIVECTRL_INFO@@W4tagINTERACTIVECTRL_PROMOTION_TYPE@@PEBVSourceSecurityIdentity@UIPrivilegeIsolation@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall InteractiveControlDefaultScroller::UpdateWindow(
        InteractiveControlDefaultScroller *this,
        struct tagWND **a2)
{
  __int64 UserSessionState; // rax
  struct tagWND *v4; // rcx

  UserSessionState = W32GetUserSessionState(this);
  v4 = 0LL;
  if ( *(_QWORD *)(UserSessionState + 20064) )
  {
    v4 = *(struct tagWND **)(*(_QWORD *)(W32GetUserSessionState(0LL) + 20064) + 136LL);
  }
  *a2 = v4;
  return v4 == 0LL ? 0xC0000008 : 0;
}

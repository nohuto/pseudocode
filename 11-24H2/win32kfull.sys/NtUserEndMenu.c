/*
 * XREFs of NtUserEndMenu
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _PostMessage
 *     AreUserModeMenusEnabled
 *     GetMenuStateWindow
 *     UserSetLastError
 */

BOOL NtUserEndMenu(void)
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  BOOL v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx
  struct tagTHREADINFO *v5; // rax
  struct tagWND *MenuStateWindow; // rax

  EnterCrit(0LL, 0LL);
  v2 = 0;
  if ( AreUserModeMenusEnabled() )
  {
    UserSetLastError(50);
  }
  else
  {
    v5 = PtiCurrent(v1, v0);
    v3 = *((_QWORD *)v5 + 82);
    if ( v3 )
    {
      MenuStateWindow = (struct tagWND *)GetMenuStateWindow(*((_QWORD **)v5 + 82));
      if ( MenuStateWindow )
      {
        PostMessage(MenuStateWindow, 0x1F3u, 0LL, 0LL);
      }
      else
      {
        *(_DWORD *)(v3 + 8) &= ~4u;
      }
    }
    v2 = 1;
  }
  UserSessionSwitchLeaveCrit(v4, v3);
  return v2;
}

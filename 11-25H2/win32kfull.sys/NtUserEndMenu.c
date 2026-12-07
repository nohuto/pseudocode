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
  BOOL v0; // ebx
  __int64 v1; // rdx
  __int64 v2; // rcx
  struct tagTHREADINFO *v3; // rax
  struct tagWND *MenuStateWindow; // rax

  EnterCrit(0LL, 0LL);
  v0 = 0;
  if ( AreUserModeMenusEnabled() )
  {
    UserSetLastError(50);
  }
  else
  {
    v3 = PtiCurrent();
    v1 = *((_QWORD *)v3 + 82);
    if ( v1 )
    {
      MenuStateWindow = (struct tagWND *)GetMenuStateWindow(*((_QWORD **)v3 + 82));
      if ( MenuStateWindow )
      {
        PostMessage(MenuStateWindow, 0x1F3u, 0LL, 0LL);
      }
      else
      {
        *(_DWORD *)(v1 + 8) &= ~4u;
      }
    }
    v0 = 1;
  }
  UserSessionSwitchLeaveCrit(v2, v1);
  return v0;
}

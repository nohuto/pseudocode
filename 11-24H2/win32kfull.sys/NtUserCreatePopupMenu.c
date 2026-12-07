/*
 * XREFs of NtUserCreatePopupMenu
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalCreateMenu@@YAPEAUtagMENU@@H@Z
 *     AreUserModeMenusEnabled
 *     UserSetLastError
 */

HMENU NtUserCreatePopupMenu(void)
{
  __int64 v0; // rdx
  HMENU v1; // rbx
  __int64 v2; // rdx
  __int64 v3; // rcx
  struct tagMENU *Menu; // rax

  EnterCrit(0LL, 0LL);
  v1 = 0LL;
  if ( AreUserModeMenusEnabled() )
  {
    UserSetLastError(50);
  }
  else
  {
    Menu = InternalCreateMenu(1LL, v0);
    if ( Menu )
    {
      v1 = *(HMENU *)Menu;
    }
  }
  UserSessionSwitchLeaveCrit(v3, v2);
  return v1;
}

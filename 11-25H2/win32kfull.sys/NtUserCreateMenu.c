/*
 * XREFs of NtUserCreateMenu
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalCreateMenu@@YAPEAUtagMENU@@H@Z
 *     AreUserModeMenusEnabled
 *     UserSetLastError
 */

HMENU NtUserCreateMenu(void)
{
  HMENU v0; // rbx
  __int64 v1; // rdx
  __int64 v2; // rcx
  HMENU *Menu; // rax

  EnterCrit(0LL, 0LL);
  v0 = 0LL;
  if ( AreUserModeMenusEnabled() )
  {
    UserSetLastError(50);
  }
  else
  {
    Menu = (HMENU *)InternalCreateMenu(0);
    if ( Menu )
    {
      v0 = *Menu;
    }
  }
  UserSessionSwitchLeaveCrit(v2, v1);
  return v0;
}

/*
 * XREFs of NtUserMNDragLeave
 * Callers:
 *     <none>
 * Callees:
 *     AreUserModeMenusEnabled
 *     UserSetLastError
 *     xxxMNDragLeave
 */

__int64 NtUserMNDragLeave()
{
  int v0; // ebx
  __int64 v1; // rdx
  __int64 v2; // rcx

  EnterCrit(0LL, 0LL);
  v0 = 0;
  if ( AreUserModeMenusEnabled() )
  {
    UserSetLastError(50);
  }
  else
  {
    v0 = xxxMNDragLeave();
  }
  UserSessionSwitchLeaveCrit(v2, v1);
  return v0;
}

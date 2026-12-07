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
  __int64 v0; // rdx
  __int64 v1; // rcx
  int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx

  EnterCrit(0LL, 0LL);
  v2 = 0;
  if ( AreUserModeMenusEnabled() )
  {
    UserSetLastError(50);
  }
  else
  {
    v2 = xxxMNDragLeave(v1, v0);
  }
  UserSessionSwitchLeaveCrit(v4, v3);
  return v2;
}

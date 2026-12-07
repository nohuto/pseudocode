/*
 * XREFs of NtUserShowSystemCursor
 * Callers:
 *     <none>
 * Callees:
 *     CheckWinstaAttributeAccess
 *     EditionShowSystemCursor
 *     UserSetLastError
 */

_BOOL8 __fastcall NtUserShowSystemCursor(unsigned int a1)
{
  BOOL v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx

  EnterSharedCrit(0LL, 1LL);
  v2 = 0;
  if ( (unsigned int)CheckWinstaAttributeAccess(16LL) )
  {
    v2 = EditionShowSystemCursor(a1);
  }
  else
  {
    UserSetLastError(5);
  }
  UserSessionSwitchLeaveCrit(v4, v3);
  return v2;
}

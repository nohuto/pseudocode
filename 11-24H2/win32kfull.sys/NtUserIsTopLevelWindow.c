/*
 * XREFs of NtUserIsTopLevelWindow
 * Callers:
 *     <none>
 * Callees:
 *     _IsTopLevelWindow
 */

_BOOL8 __fastcall NtUserIsTopLevelWindow(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  BOOL v5; // ebx

  EnterSharedCrit(0LL, 1LL);
  v2 = ValidateHwnd(a1);
  v5 = 0;
  if ( v2 )
  {
    v5 = IsTopLevelWindow(v2);
  }
  UserSessionSwitchLeaveCrit(v4, v3);
  return v5;
}

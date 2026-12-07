/*
 * XREFs of NtUserCreateInputContext
 * Callers:
 *     <none>
 * Callees:
 *     CreateInputContext
 *     UserSetLastError
 */

__int64 __fastcall NtUserCreateInputContext(__int64 a1)
{
  __int64 v2; // rcx
  _DWORD *v3; // rdx
  __int64 v4; // rbx
  __int64 *InputContext; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx

  EnterCrit(0LL, 0LL);
  v3 = *(_DWORD **)(W32GetUserSessionState(v2) + 21056);
  if ( (*v3 & 4) != 0 )
  {
    v4 = 0LL;
    if ( a1 )
    {
      InputContext = CreateInputContext(a1, (__int64)v3);
      if ( InputContext )
      {
        v4 = *InputContext;
      }
    }
    else
    {
      UserSetLastError(87);
    }
  }
  else
  {
    UserSetLastError(120);
    v4 = 0LL;
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return v4;
}

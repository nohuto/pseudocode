/*
 * XREFs of NtUserWindowFromDC
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HWND NtUserWindowFromDC(HDC Hdc)
{
  __int64 v2; // rcx
  __int64 UserSessionState; // rax
  HWND v4; // rdi
  HWND *v5; // rsi
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 *i; // rbx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx

  EnterSharedCrit(0LL, 1LL);
  UserSessionState = W32GetUserSessionState(v2);
  GreLockVisRgnShared(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 48LL));
  v4 = 0LL;
  v5 = 0LL;
  for ( i = *(__int64 **)(*(_QWORD *)(W32GetUserSessionState(v6) + 44480) + 24LL); ; i = (__int64 *)*i )
  {
    v7 = *(_QWORD *)(W32GetUserSessionState(v7) + 44480) + 24LL;
    if ( i == (__int64 *)v7 )
    {
      break;
    }
    if ( (HDC)i[2] == Hdc )
    {
      if ( (i[6] & 0x80C01000) == 0x1000 )
      {
        v5 = (HWND *)i[10];
      }
      break;
    }
  }
  v9 = W32GetUserSessionState(v7);
  GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v9 + 44480) + 48LL));
  if ( v5 )
  {
    v4 = *v5;
  }
  UserSessionSwitchLeaveCrit(v11, v10);
  return v4;
}

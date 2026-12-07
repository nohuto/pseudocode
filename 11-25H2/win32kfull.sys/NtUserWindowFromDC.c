/*
 * XREFs of NtUserWindowFromDC
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HWND NtUserWindowFromDC(HDC Hdc)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 UserSessionState; // rax
  HWND v5; // rdi
  HWND *v6; // rsi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 *i; // rbx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx

  EnterSharedCrit(0LL, 1LL);
  UserSessionState = W32GetUserSessionState(v3, v2);
  GreLockVisRgnShared(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 48LL));
  v5 = 0LL;
  v6 = 0LL;
  v9 = *(_QWORD *)(W32GetUserSessionState(v8, v7) + 44480);
  for ( i = *(__int64 **)(v9 + 24); ; i = (__int64 *)*i )
  {
    v10 = *(_QWORD *)(W32GetUserSessionState(v10, v9) + 44480) + 24LL;
    if ( i == (__int64 *)v10 )
    {
      break;
    }
    if ( (HDC)i[2] == Hdc )
    {
      if ( (i[6] & 0x80C01000) == 0x1000 )
      {
        v6 = (HWND *)i[10];
      }
      break;
    }
  }
  v12 = W32GetUserSessionState(v10, v9);
  GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v12 + 44480) + 48LL));
  if ( v6 )
  {
    v5 = *v6;
  }
  UserSessionSwitchLeaveCrit(v14, v13);
  return v5;
}

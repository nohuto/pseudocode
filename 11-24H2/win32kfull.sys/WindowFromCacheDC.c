/*
 * XREFs of WindowFromCacheDC
 * Callers:
 *     _SelectPalette
 *     NtUserSelectPalette
 *     xxxRealizePalette
 * Callees:
 *     <none>
 */

__int64 __fastcall WindowFromCacheDC(__int64 a1)
{
  __int64 v2; // rdi
  __int64 UserSessionState; // rax
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 *i; // rbx
  __int64 v7; // rax

  v2 = 0LL;
  UserSessionState = W32GetUserSessionState(a1);
  GreLockVisRgnShared(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 48LL));
  for ( i = *(__int64 **)(*(_QWORD *)(W32GetUserSessionState(v4) + 44480) + 24LL); ; i = (__int64 *)*i )
  {
    v5 = *(_QWORD *)(W32GetUserSessionState(v5) + 44480) + 24LL;
    if ( i == (__int64 *)v5 )
    {
      break;
    }
    if ( i[2] == a1 )
    {
      if ( (i[6] & 0x400000) == 0 )
      {
        v2 = i[10];
      }
      break;
    }
  }
  v7 = W32GetUserSessionState(v5);
  GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v7 + 44480) + 48LL));
  return v2;
}

/*
 * XREFs of SpbCheck
 * Callers:
 *     ?zzzBltValidBits@@YA?AW4BltBitsResult@@PEAUtagSMWP@@@Z
 *     CreateSpb
 *     zzzLockWindowUpdate2
 * Callees:
 *     SpbCheckDce
 */

__int64 __fastcall SpbCheck(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rcx
  __int64 UserSessionState; // rax
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 i; // rbx
  __int64 v7; // rax

  result = W32GetUserSessionState(a1);
  v2 = *(_QWORD *)(result + 44480);
  if ( *(_QWORD *)(v2 + 40) )
  {
    UserSessionState = W32GetUserSessionState(v2);
    GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 48LL));
    v5 = *(_QWORD *)(W32GetUserSessionState(v4) + 44480);
    for ( i = *(_QWORD *)(v5 + 24); ; i = *(_QWORD *)i )
    {
      v5 = *(_QWORD *)(W32GetUserSessionState(v5) + 44480) + 24LL;
      if ( i == v5 )
      {
        break;
      }
      if ( (*(_DWORD *)(i + 48) & 0x400800) == 0 )
      {
        SpbCheckDce(i);
      }
    }
    v7 = W32GetUserSessionState(v5);
    return GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v7 + 44480) + 48LL));
  }
  return result;
}

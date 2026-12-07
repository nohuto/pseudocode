/*
 * XREFs of SpbCheck
 * Callers:
 *     ?zzzBltValidBits@@YA?AW4BltBitsResult@@PEAUtagSMWP@@@Z
 *     CreateSpb
 *     zzzLockWindowUpdate2
 * Callees:
 *     SpbCheckDce
 */

__int64 __fastcall SpbCheck(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 UserSessionState; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 i; // rbx
  __int64 v11; // rax

  result = W32GetUserSessionState(a1, a2);
  v4 = *(_QWORD *)(result + 44480);
  if ( *(_QWORD *)(v4 + 40) )
  {
    UserSessionState = W32GetUserSessionState(v4, v3);
    GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 48LL));
    v9 = *(_QWORD *)(W32GetUserSessionState(v7, v6) + 44480);
    for ( i = *(_QWORD *)(v9 + 24); ; i = *(_QWORD *)i )
    {
      v9 = *(_QWORD *)(W32GetUserSessionState(v9, v8) + 44480) + 24LL;
      if ( i == v9 )
      {
        break;
      }
      if ( (*(_DWORD *)(i + 48) & 0x400800) == 0 )
      {
        SpbCheckDce(i);
      }
    }
    v11 = W32GetUserSessionState(v9, v8);
    return GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v11 + 44480) + 48LL));
  }
  return result;
}

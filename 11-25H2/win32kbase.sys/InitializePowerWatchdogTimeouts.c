/*
 * XREFs of ?InitializePowerWatchdogTimeouts@@YAHXZ
 * Callers:
 *     InitializePowerRequestList
 * Callees:
 *     ?GetConfigUlong@@YAHPEBG0PEAK@Z
 *     ?InitializePowerWatchdogTimeoutDefaults@@YAXXZ
 */

__int64 __fastcall InitializePowerWatchdogTimeouts(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  const unsigned __int16 *v4; // rcx
  __int64 UserSessionState; // rsi
  unsigned __int64 v6; // rdi
  unsigned int *v7; // rbx
  const unsigned __int16 *v8; // rdx
  unsigned int v10; // [rsp+30h] [rbp+8h] BYREF

  InitializePowerWatchdogTimeoutDefaults(a1, a2);
  UserSessionState = W32GetUserSessionState(v3, v2);
  v6 = 0LL;
  v7 = (unsigned int *)(UserSessionState + 376);
  while ( v6 < 5 )
  {
    v8 = (const unsigned __int16 *)*((_QWORD *)v7 - 1);
    v10 = 0;
    if ( (unsigned int)GetConfigUlong(v4, v8, &v10) == 1 )
    {
      *v7 = v10;
    }
    else if ( *(_BYTE *)(UserSessionState + 520) != 1 )
    {
      return 0LL;
    }
    ++v6;
    v7 += 6;
  }
  return 1LL;
}

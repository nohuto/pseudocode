/*
 * XREFs of RIMWatchDogTimerInit
 * Callers:
 *     <none>
 * Callees:
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 */

void __fastcall RIMWatchDogTimerInit(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax

  UserSessionState = W32GetUserSessionState(a1, a2);
  RIMLockExclusive((PULONG_PTR)(UserSessionState + 80));
  v6 = W32GetUserSessionState(v5, v4);
  if ( a1 )
  {
    *(_QWORD *)(v6 + 168) = a1;
  }
  else
  {
    *(_QWORD *)(v6 + 168) = 0LL;
    *(_BYTE *)(W32GetUserSessionState(v8, v7) + 162) = 0;
  }
  v9 = W32GetUserSessionState(v8, v7);
  RIMUnlockExclusive((unsigned __int64 *)(v9 + 80));
}

/*
 * XREFs of RIMOnProcessDestroy
 * Callers:
 *     DestroyProcessInfo
 * Callees:
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 *     RIMUnregisterCurrentProcessForInput
 */

__int64 __fastcall RIMOnProcessDestroy(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  _QWORD *v6; // rax
  __int64 v7; // rcx
  _QWORD *i; // rdx
  __int64 v9; // rax
  __int64 v10; // rcx

  UserSessionState = W32GetUserSessionState(a1, a2);
  RIMLockExclusive((PULONG_PTR)(UserSessionState + 48));
  v6 = (_QWORD *)(W32GetUserSessionState(v5, v4) + 112);
  for ( i = (_QWORD *)*v6; i != v6; i = (_QWORD *)*i )
  {
    if ( i[2] == a1 )
    {
      *((_BYTE *)i - 6) = 1;
    }
  }
  v9 = W32GetUserSessionState(v7, i);
  RIMUnlockExclusive((unsigned __int64 *)(v9 + 48));
  return RIMUnregisterCurrentProcessForInput(v10);
}

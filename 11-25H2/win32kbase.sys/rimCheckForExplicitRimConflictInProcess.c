/*
 * XREFs of rimCheckForExplicitRimConflictInProcess
 * Callers:
 *     RIMCreateHidDesc
 *     RIMIDECreateHIDDesc
 * Callees:
 *     rimIsExplicitRimUsagesMatchingUsages
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 */

__int64 __fastcall rimCheckForExplicitRimConflictInProcess(__int64 a1, __int64 a2, __int64 a3)
{
  __int16 v3; // si
  __int16 v4; // bp
  __int64 UserSessionState; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  _QWORD **v12; // rbx
  __int64 v13; // r8
  _QWORD *v14; // r9
  __int64 v15; // rax
  __int64 v17; // rax

  v3 = a3;
  v4 = a2;
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  RIMLockExclusive((PULONG_PTR)(UserSessionState + 48));
  v12 = (_QWORD **)(W32GetUserSessionState(v8, v7, v9) + 112);
  v14 = *v12;
  while ( v14 != v12 )
  {
    v11 = (__int64)(v14 - 2);
    v14 = (_QWORD *)*v14;
    if ( !*(_BYTE *)(v11 + 81)
      && !*(_BYTE *)(v11 + 80)
      && *(_QWORD *)(v11 + 32) == a1
      && (unsigned int)rimIsExplicitRimUsagesMatchingUsages(v11, v4, v3) )
    {
      v15 = W32GetUserSessionState(v11, v10, v13);
      RIMUnlockExclusive((unsigned __int64 *)(v15 + 48));
      return 1LL;
    }
  }
  v17 = W32GetUserSessionState(v11, v10, v13);
  RIMUnlockExclusive((unsigned __int64 *)(v17 + 48));
  return 0LL;
}

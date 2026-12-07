/*
 * XREFs of rimDestroyDeadzone
 * Callers:
 *     RIMInitializeDeadzone
 *     RIMReleasePointerDeviceInfo
 * Callees:
 *     ?Release@RIMDeadzone@@QEAAXXZ
 *     GreDeleteFastMutex
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 */

void __fastcall rimDestroyDeadzone(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 UserSessionState; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rax

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  RIMLockExclusive((PULONG_PTR)(UserSessionState + 32));
  if ( *(_QWORD *)(W32GetUserSessionState(v5, v4, v6) + 248) )
  {
    v10 = W32GetUserSessionState(v8, v7, v9);
    RIMDeadzone::Release(*(char ***)(v10 + 248));
    v8 = *(_QWORD *)(W32GetUserSessionState(v12, v11, v13) + 248);
    if ( !*(_DWORD *)(v8 + 4) )
    {
      v14 = W32GetUserSessionState(v8, v7, v9);
      GreDeleteFastMutex(*(char **)(v14 + 248));
      *(_QWORD *)(W32GetUserSessionState(v16, v15, v17) + 248) = 0LL;
    }
  }
  v18 = W32GetUserSessionState(v8, v7, v9);
  RIMUnlockExclusive((unsigned __int64 *)(v18 + 32));
}

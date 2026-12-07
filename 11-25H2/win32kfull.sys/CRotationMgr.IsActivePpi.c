/*
 * XREFs of ?IsActivePpi@CRotationMgr@@SA_NPEAUtagPROCESSINFO@@@Z
 * Callers:
 *     NtUserSetDisplayAutoRotationPreferences
 * Callees:
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 */

bool __fastcall CRotationMgr::IsActivePpi(struct tagPROCESSINFO *a1, __int64 a2)
{
  __int64 UserSessionState; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  bool v8; // di

  UserSessionState = W32GetUserSessionState(a1, a2);
  W32AcquirePushLockExclusiveEx((PULONG_PTR)(UserSessionState + 53576), 0);
  v8 = 0;
  if ( *(_QWORD *)(W32GetUserSessionState(v5, v4) + 20328) )
  {
    v8 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v7, v6) + 20328) + 5408LL) == (_QWORD)a1;
  }
  W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)(UserSessionState + 53576), 0);
  return v8;
}

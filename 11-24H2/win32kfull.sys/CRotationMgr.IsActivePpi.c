/*
 * XREFs of ?IsActivePpi@CRotationMgr@@SA_NPEAUtagPROCESSINFO@@@Z
 * Callers:
 *     NtUserSetDisplayAutoRotationPreferences
 * Callees:
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 */

bool __fastcall CRotationMgr::IsActivePpi(struct tagPROCESSINFO *a1)
{
  __int64 UserSessionState; // rbx
  __int64 v3; // rcx
  __int64 v4; // rcx
  bool v5; // di

  UserSessionState = W32GetUserSessionState(a1);
  W32AcquirePushLockExclusiveEx((PULONG_PTR)(UserSessionState + 53576), 0);
  v5 = 0;
  if ( *(_QWORD *)(W32GetUserSessionState(v3) + 20328) )
  {
    v5 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v4) + 20328) + 5408LL) == (_QWORD)a1;
  }
  W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)(UserSessionState + 53576), 0);
  return v5;
}

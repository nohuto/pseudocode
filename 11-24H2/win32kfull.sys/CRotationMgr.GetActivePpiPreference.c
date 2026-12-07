/*
 * XREFs of ?GetActivePpiPreference@CRotationMgr@@SA?AW4ORIENTATION_PREFERENCE@@PEAK@Z
 * Callers:
 *     ?RequestAsyncRefreshOrientation@CDispBrokerRotationMgr@@AEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 */

__int64 __fastcall CRotationMgr::GetActivePpiPreference(unsigned int *a1)
{
  __int64 UserSessionState; // rbx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rax
  unsigned int v7; // edi

  UserSessionState = W32GetUserSessionState(a1);
  W32AcquirePushLockExclusiveEx((PULONG_PTR)(UserSessionState + 53576), 0);
  if ( *(_QWORD *)(W32GetUserSessionState(v3) + 20328)
    && (v5 = *(_QWORD *)(W32GetUserSessionState(v4) + 20328), *(_QWORD *)(v5 + 5408)) )
  {
    if ( a1 )
    {
      v6 = W32GetUserSessionState(v5);
      *a1 = (unsigned int)PsGetProcessId(**(PEPROCESS **)(*(_QWORD *)(v6 + 20328) + 5408LL));
    }
    v7 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v5) + 20328) + 5408LL) + 912LL);
  }
  else
  {
    v7 = 0;
  }
  W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)(UserSessionState + 53576), 0);
  return v7;
}

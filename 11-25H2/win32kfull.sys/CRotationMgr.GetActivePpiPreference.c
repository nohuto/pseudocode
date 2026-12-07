/*
 * XREFs of ?GetActivePpiPreference@CRotationMgr@@SA?AW4ORIENTATION_PREFERENCE@@PEAK@Z
 * Callers:
 *     ?RequestAsyncRefreshOrientation@CDispBrokerRotationMgr@@AEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 */

__int64 __fastcall CRotationMgr::GetActivePpiPreference(unsigned int *a1, __int64 a2)
{
  __int64 UserSessionState; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  unsigned int v11; // edi

  UserSessionState = W32GetUserSessionState(a1, a2);
  W32AcquirePushLockExclusiveEx((PULONG_PTR)(UserSessionState + 53576), 0);
  if ( *(_QWORD *)(W32GetUserSessionState(v5, v4) + 20328)
    && (v9 = *(_QWORD *)(W32GetUserSessionState(v7, v6) + 20328), *(_QWORD *)(v9 + 5408)) )
  {
    if ( a1 )
    {
      v10 = W32GetUserSessionState(v9, v8);
      *a1 = (unsigned int)PsGetProcessId(**(PEPROCESS **)(*(_QWORD *)(v10 + 20328) + 5408LL));
    }
    v11 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v9, v8) + 20328) + 5408LL) + 912LL);
  }
  else
  {
    v11 = 0;
  }
  W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)(UserSessionState + 53576), 0);
  return v11;
}

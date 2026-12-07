/*
 * XREFs of EditionDriverUninitialize
 * Callers:
 *     <none>
 * Callees:
 *     ?Cleanup@CursorApiRouter@@SAXXZ
 *     ?CleanupFeedbackData@@YAXXZ
 *     ?CleanupRitTimerScanWakeEvent@CRitTimerScanWakeSystem@@SAXXZ
 *     ?SessionCleanup@CTopologyManager@@SAXXZ
 *     ?SessionCleanup@DesktopRecalc@@YAXXZ
 *     ?UnInitialize@ForegroundLaunch@@YAXXZ
 *     ?UnInitialize@ShellForegroundBoost@@YAXXZ
 *     FreePerSessionWin32kCall
 *     FreeWin32kApiSetTable
 */

__int64 __fastcall EditionDriverUninitialize(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 UserSessionState; // rbx
  DesktopRecalc *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  ShellForegroundBoost *v14; // rcx
  __int64 v15; // rdx
  ForegroundLaunch *v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 SessionState; // rax
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rax

  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2) + 50456) )
  {
    UserSessionState = W32GetUserSessionState(v3, v2);
    Win32FreePool(*(void **)(UserSessionState + 50456));
    *(_QWORD *)(UserSessionState + 50456) = 0LL;
  }
  CRitTimerScanWakeSystem::CleanupRitTimerScanWakeEvent(v3, v2);
  DesktopRecalc::SessionCleanup(v5);
  if ( *(_QWORD *)(W32GetUserSessionState(v7, v6) + 50960) )
  {
    v10 = W32GetUserSessionState(v9, v8);
    Win32FreePool(*(void **)(v10 + 50960));
    *(_QWORD *)(W32GetUserSessionState(v12, v11) + 50960) = 0LL;
  }
  CTopologyManager::SessionCleanup(v9, v8);
  ShellForegroundBoost::UnInitialize(v14, v13);
  ForegroundLaunch::UnInitialize(v16, v15);
  CursorApiRouter::Cleanup(v18, v17);
  CleanupFeedbackData(v20, v19);
  if ( *(_QWORD *)(W32GetUserSessionState(v22, v21) + 45088) )
  {
    v25 = W32GetUserSessionState(v24, v23);
    KeCancelTimer(*(PKTIMER *)(v25 + 45088));
    v28 = W32GetUserSessionState(v27, v26);
    Win32FreePool(*(void **)(v28 + 45088));
    *(_QWORD *)(W32GetUserSessionState(v30, v29) + 45088) = 0LL;
  }
  SessionState = W32GetSessionState(v24, v23);
  FreePerSessionWin32kCall((__int64 *)(SessionState + 144));
  v34 = W32GetSessionState(v33, v32);
  FreeWin32kApiSetTable((PVOID **)(v34 + 144));
  return 0LL;
}

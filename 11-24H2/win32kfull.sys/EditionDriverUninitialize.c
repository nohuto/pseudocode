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

__int64 __fastcall EditionDriverUninitialize(__int64 a1)
{
  __int64 v1; // rcx
  __int64 UserSessionState; // rbx
  DesktopRecalc *v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rcx
  ShellForegroundBoost *v8; // rcx
  ForegroundLaunch *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  int v13; // edx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 SessionState; // rax
  int v20; // edx
  int v21; // ecx
  __int64 v22; // rax

  if ( *(_QWORD *)(W32GetUserSessionState(a1) + 50456) )
  {
    UserSessionState = W32GetUserSessionState(v1);
    Win32FreePool(*(void **)(UserSessionState + 50456));
    *(_QWORD *)(UserSessionState + 50456) = 0LL;
  }
  CRitTimerScanWakeSystem::CleanupRitTimerScanWakeEvent(v1);
  DesktopRecalc::SessionCleanup(v3);
  if ( *(_QWORD *)(W32GetUserSessionState(v4) + 50960) )
  {
    v6 = W32GetUserSessionState(v5);
    Win32FreePool(*(void **)(v6 + 50960));
    *(_QWORD *)(W32GetUserSessionState(v7) + 50960) = 0LL;
  }
  CTopologyManager::SessionCleanup(v5);
  ShellForegroundBoost::UnInitialize(v8);
  ForegroundLaunch::UnInitialize(v9);
  CursorApiRouter::Cleanup(v10);
  CleanupFeedbackData(v11);
  if ( *(_QWORD *)(W32GetUserSessionState(v12) + 45088) )
  {
    v15 = W32GetUserSessionState(v14);
    KeCancelTimer(*(PKTIMER *)(v15 + 45088));
    v17 = W32GetUserSessionState(v16);
    Win32FreePool(*(void **)(v17 + 45088));
    *(_QWORD *)(W32GetUserSessionState(v18) + 45088) = 0LL;
  }
  SessionState = W32GetSessionState(v14, v13);
  FreePerSessionWin32kCall((__int64 *)(SessionState + 144));
  v22 = W32GetSessionState(v21, v20);
  FreeWin32kApiSetTable((PVOID **)(v22 + 144));
  return 0LL;
}

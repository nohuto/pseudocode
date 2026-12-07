/*
 * XREFs of ?RequestLLP@CForegroundLaunch@@QEAAXW4LLP_REQUEST_REASON_INTERNAL@@@Z
 * Callers:
 *     ?_ApplyBoost@CForegroundLaunch@@AEAAXPEAUtagPROCESSINFO@@W4ForegroundPriorityClass@ForegroundBoost@@@Z
 *     NtUserRequestLowLatencyProfile
 * Callees:
 *     ?Arm@LLP_STATE@CForegroundLaunch@@QEAA?AW4RequestResult@12@W4LLP_REQUEST_REASON_INTERNAL@@@Z
 *     ?ReportSessionLLPState@@YAXKW4LLP_SESSION_STATE@@@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32AcquirePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     W32GetCurrentWin32kSessionId
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall CForegroundLaunch::RequestLLP(__int64 a1, int a2)
{
  char v4; // bl
  char v5; // si
  __int64 UserSessionState; // rax
  __int64 v7; // rcx

  if ( a2 != 2 )
  {
    W32AcquirePushLockSharedEx((PULONG_PTR)a1, 0);
    if ( !*(_BYTE *)(a1 + 416) )
    {
      v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
        && WPP_GLOBAL_Control->Level >= 3u;
      v5 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v4,
          v5,
          *(void **)(UserSessionState + 56744),
          3u,
          2u,
          0x34u,
          (GUID *)&WPP_346eb6c93730345d1b3b53acb1005cf4_Traceguids);
      }
      W32ReleasePushLockSharedEx((struct W32_PUSH_LOCK *)a1, 0);
      return;
    }
    W32ReleasePushLockSharedEx((struct W32_PUSH_LOCK *)a1, 0);
  }
  W32AcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 448), 0);
  if ( !(unsigned int)CForegroundLaunch::LLP_STATE::Arm(a1 + 456, a2) )
  {
    W32GetCurrentWin32kSessionId();
    ReportSessionLLPState(v7, 0);
  }
  W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)(a1 + 448), 0);
}

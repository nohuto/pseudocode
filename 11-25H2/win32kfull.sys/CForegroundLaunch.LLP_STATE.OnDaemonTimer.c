/*
 * XREFs of ?OnDaemonTimer@LLP_STATE@CForegroundLaunch@@QEAA?AW4TimerResult@12@XZ
 * Callers:
 *     ?OnDaemonTimer@CForegroundLaunch@@QEAAXXZ
 * Callees:
 *     ?Disarm@LLP_STATE@CForegroundLaunch@@QEAAXXZ
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

__int64 __fastcall CForegroundLaunch::LLP_STATE::OnDaemonTimer(int *a1, __int64 a2)
{
  __int64 v3; // rbp
  char v4; // bl
  char v5; // si
  __int64 UserSessionState; // rax

  if ( !*(_QWORD *)a1 )
  {
    return 0LL;
  }
  v3 = a1[2];
  if ( *(_QWORD *)&SharedUserData.SystemTime.LowPart - *(_QWORD *)&a1[2 * v3 + 8] <= *(_QWORD *)a1 )
  {
    return 1LL;
  }
  v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v5 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v4,
      v5,
      *(void **)(UserSessionState + 56744),
      4u,
      2u,
      0xFu,
      (GUID *)&WPP_85736f40b7083e94f8cee85e500cf1a6_Traceguids,
      v3);
  }
  CForegroundLaunch::LLP_STATE::Disarm((CForegroundLaunch::LLP_STATE *)a1);
  return 2LL;
}

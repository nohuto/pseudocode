/*
 * XREFs of ?OnDaemonTimer@LLP_STATE@CForegroundLaunch@@QEAA?AW4TimerResult@12@XZ
 * Callers:
 *     ?OnDaemonTimer@CForegroundLaunch@@QEAAXXZ
 * Callees:
 *     ?Disarm@LLP_STATE@CForegroundLaunch@@QEAAXXZ
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

__int64 __fastcall CForegroundLaunch::LLP_STATE::OnDaemonTimer(int *a1)
{
  __int64 v2; // rbp
  char v3; // bl
  char v4; // si
  __int64 UserSessionState; // rax

  if ( !*(_QWORD *)a1 )
  {
    return 0LL;
  }
  v2 = a1[2];
  if ( *(_QWORD *)&SharedUserData.SystemTime.LowPart - *(_QWORD *)&a1[2 * v2 + 8] <= *(_QWORD *)a1 )
  {
    return 1LL;
  }
  v3 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v4 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v3 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v3,
      v4,
      *(void **)(UserSessionState + 56744),
      4u,
      2u,
      0xFu,
      (GUID *)&WPP_346eb6c93730345d1b3b53acb1005cf4_Traceguids,
      v2);
  }
  CForegroundLaunch::LLP_STATE::Disarm((CForegroundLaunch::LLP_STATE *)a1);
  return 2LL;
}

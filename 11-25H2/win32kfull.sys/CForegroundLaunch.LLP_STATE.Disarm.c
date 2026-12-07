/*
 * XREFs of ?Disarm@LLP_STATE@CForegroundLaunch@@QEAAXXZ
 * Callers:
 *     ?OnDaemonTimer@LLP_STATE@CForegroundLaunch@@QEAA?AW4TimerResult@12@XZ
 *     ?OnDaemonTimerRateChanged@CForegroundLaunch@@QEAAX_N@Z
 *     ?UnInitialize@CForegroundLaunch@@QEAAXXZ
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

void __fastcall CForegroundLaunch::LLP_STATE::Disarm(CForegroundLaunch::LLP_STATE *this)
{
  char v2; // si
  char v3; // bp
  int v4; // ebx
  __int64 UserSessionState; // rax

  v2 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v3 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v2 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v4 = *((_DWORD *)this + 2);
    UserSessionState = W32GetUserSessionState(this, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v2,
      v3,
      *(void **)(UserSessionState + 56744),
      4u,
      2u,
      0xEu,
      (GUID *)&WPP_85736f40b7083e94f8cee85e500cf1a6_Traceguids,
      v4);
  }
  *(_QWORD *)this = 0LL;
  *((_DWORD *)this + 2) = 3;
}

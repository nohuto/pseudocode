/*
 * XREFs of ?Cursor_DaemonTimeRateChanged@@YAX_N@Z
 * Callers:
 *     ?ConfigureRITDelayableTimers@@YAXW4RitTimerRate@@@Z
 * Callees:
 *     ?zzzAnimateCursor@@YAXPEAUtagWND@@I_K_J@Z
 */

void __fastcall Cursor_DaemonTimeRateChanged(__int64 a1)
{
  __int64 v1; // rcx

  if ( (_BYTE)a1 )
  {
    if ( *(_QWORD *)(W32GetUserSessionState(a1) + 37456) )
    {
      *(_DWORD *)(W32GetUserSessionState(v1) + 37528) = 0;
      zzzAnimateCursor(0LL, 0LL, 0LL);
    }
  }
}

/*
 * XREFs of ?ConfigureRITDelayableTimers@@YAXW4RitTimerRate@@@Z
 * Callers:
 *     RawInputThread
 *     SetTimerCoalescingTolerance
 * Callees:
 *     ?Cursor_DaemonTimeRateChanged@@YAX_N@Z
 *     ?OnDaemonTimerRateChanged@ForegroundLaunch@@YAX_N@Z
 *     ?OnDaemonTimerRateChanged@ShellForegroundBoost@@YAX_N@Z
 *     _guard_dispatch_icall
 *     InternalSetTimer
 */

_UNKNOWN **__fastcall ConfigureRITDelayableTimers(__int64 a1)
{
  int v1; // esi
  int v2; // ebx
  __int64 UserSessionState; // rax
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rcx
  unsigned int v7; // r8d
  __int64 v8; // rbx
  __int64 v9; // rcx
  void (**v10)(ForegroundLaunch *__hidden, bool); // rbx
  void (__fastcall *v11)(ForegroundLaunch *); // rax
  void (__fastcall *v12)(ForegroundLaunch *); // rcx
  void (__fastcall *v13)(ShellForegroundBoost *); // rcx
  void (__fastcall *v14)(__int64); // rcx
  _UNKNOWN **result; // rax
  __int64 v16; // rbx
  __int64 v17; // rcx
  unsigned int v18; // edi
  __int64 v19; // rcx

  v1 = a1;
  if ( (dword_1403BF988 & 1) == 0 )
  {
    dword_1403BF988 |= 1u;
    qword_1403BEAB0 = (__int64)LastWokenThread::OnDaemonTimer;
    qword_1403BEAB8 = (__int64)DoPowerStateAndMonitor;
    qword_1403BEAC0 = (__int64)OnHideAppStartCursor;
  }
  v2 = 0;
  UserSessionState = W32GetUserSessionState(a1);
  if ( v1 )
  {
    if ( *(_QWORD *)(UserSessionState + 50208) )
    {
      v5 = W32GetUserSessionState(v4);
      if ( v1 == 1 )
      {
        v7 = 1000;
      }
      else
      {
        v2 = *(_DWORD *)(v5 + 50200);
        v18 = *(_DWORD *)(W32GetUserSessionState(v6) + 50196);
        v5 = W32GetUserSessionState(v19);
        v7 = v18;
      }
      v8 = InternalSetTimer(
             0LL,
             *(_QWORD *)(v5 + 50208),
             v7,
             (__int64)lambda_2bb7a2ff8864d6893c712a9e9ac801fb_::_lambda_invoker_cdecl_,
             v2,
             4);
      *(_QWORD *)(W32GetUserSessionState(v9) + 50208) = v8;
    }
    v10 = &off_14036C000;
    do
    {
      v11 = (void (__fastcall *)(ForegroundLaunch *))*v10;
      v12 = ForegroundLaunch::OnDaemonTimerRateChanged;
      if ( (char *)*v10 == (char *)ForegroundLaunch::OnDaemonTimerRateChanged )
      {
        LOBYTE(v12) = v1 == 1;
        ForegroundLaunch::OnDaemonTimerRateChanged((ForegroundLaunch *)v12);
      }
      else
      {
        v13 = ShellForegroundBoost::OnDaemonTimerRateChanged;
        if ( v11 == ShellForegroundBoost::OnDaemonTimerRateChanged )
        {
          LOBYTE(v13) = v1 == 1;
          ShellForegroundBoost::OnDaemonTimerRateChanged((ShellForegroundBoost *)v13);
        }
        else
        {
          v14 = Cursor_DaemonTimeRateChanged;
          LOBYTE(v14) = v1 == 1;
          if ( (char *)v11 == (char *)Cursor_DaemonTimeRateChanged )
          {
            Cursor_DaemonTimeRateChanged((__int64)v14);
          }
          else
          {
            v11((ForegroundLaunch *)v14);
          }
        }
      }
      ++v10;
      result = &off_14036C018;
    }
    while ( v10 != (void (**)(ForegroundLaunch *__hidden, bool))&off_14036C018 );
  }
  else
  {
    v16 = InternalSetTimer(
            0LL,
            *(_QWORD *)(UserSessionState + 50208),
            0x3E8u,
            (__int64)lambda_2bb7a2ff8864d6893c712a9e9ac801fb_::_lambda_invoker_cdecl_,
            0,
            4);
    result = (_UNKNOWN **)W32GetUserSessionState(v17);
    result[6276] = (_UNKNOWN *)v16;
  }
  return result;
}

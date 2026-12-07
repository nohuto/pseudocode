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

__int64 (*const near *const *__fastcall ConfigureRITDelayableTimers(
        __int64 a1,
        __int64 a2))(struct tagWND *, unsigned int, unsigned __int64, __int64)
{
  int v2; // esi
  int v3; // ebx
  __int64 UserSessionState; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned int v10; // r8d
  __int64 v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 (*const near *const *v14)(struct tagWND *, unsigned int, unsigned __int64, __int64); // rbx
  __int64 (*const near *v15)(struct tagWND *, unsigned int, unsigned __int64, __int64); // rax
  void (__fastcall *v16)(ForegroundLaunch *, __int64); // rcx
  void (__fastcall *v17)(ShellForegroundBoost *, __int64); // rcx
  void (__fastcall *v18)(__int64, __int64); // rcx
  __int64 (*const near *const *result)(struct tagWND *, unsigned int, unsigned __int64, __int64); // rax
  __int64 v20; // rbx
  __int64 v21; // rdx
  __int64 v22; // rcx
  unsigned int v23; // edi
  __int64 v24; // rdx
  __int64 v25; // rcx

  v2 = a1;
  if ( (dword_1403C095C & 1) == 0 )
  {
    dword_1403C095C |= 1u;
    qword_1403BFAB0 = (__int64)LastWokenThread::OnDaemonTimer;
    qword_1403BFAB8 = (__int64)DoPowerStateAndMonitor;
    qword_1403BFAC0 = (__int64)OnHideAppStartCursor;
  }
  v3 = 0;
  UserSessionState = W32GetUserSessionState(a1, a2);
  if ( v2 )
  {
    if ( *(_QWORD *)(UserSessionState + 50208) )
    {
      v7 = W32GetUserSessionState(v6, v5);
      if ( v2 == 1 )
      {
        v10 = 1000;
      }
      else
      {
        v3 = *(_DWORD *)(v7 + 50200);
        v23 = *(_DWORD *)(W32GetUserSessionState(v9, v8) + 50196);
        v7 = W32GetUserSessionState(v25, v24);
        v10 = v23;
      }
      v11 = InternalSetTimer(
              0LL,
              *(_QWORD *)(v7 + 50208),
              v10,
              (__int64)lambda_2bb7a2ff8864d6893c712a9e9ac801fb_::_lambda_invoker_cdecl_,
              v3,
              4);
      *(_QWORD *)(W32GetUserSessionState(v13, v12) + 50208) = v11;
    }
    v14 = (__int64 (*const near *const *)(struct tagWND *, unsigned int, unsigned __int64, __int64))&off_14036D000;
    do
    {
      v15 = *v14;
      v16 = ForegroundLaunch::OnDaemonTimerRateChanged;
      if ( *(void (__fastcall **)(ForegroundLaunch *, __int64))v14 == ForegroundLaunch::OnDaemonTimerRateChanged )
      {
        LOBYTE(v16) = v2 == 1;
        ForegroundLaunch::OnDaemonTimerRateChanged((ForegroundLaunch *)v16, v5);
      }
      else
      {
        v17 = ShellForegroundBoost::OnDaemonTimerRateChanged;
        if ( v15 == (__int64 (*const near *)(struct tagWND *, unsigned int, unsigned __int64, __int64))ShellForegroundBoost::OnDaemonTimerRateChanged )
        {
          LOBYTE(v17) = v2 == 1;
          ShellForegroundBoost::OnDaemonTimerRateChanged((ShellForegroundBoost *)v17, v5);
        }
        else
        {
          v18 = Cursor_DaemonTimeRateChanged;
          LOBYTE(v18) = v2 == 1;
          if ( v15 == (__int64 (*const near *)(struct tagWND *, unsigned int, unsigned __int64, __int64))Cursor_DaemonTimeRateChanged )
          {
            Cursor_DaemonTimeRateChanged((__int64)v18, v5);
          }
          else
          {
            ((void (__fastcall *)(void (__fastcall *)(__int64, __int64)))v15)(v18);
          }
        }
      }
      ++v14;
      result = &gServerHandlers;
    }
    while ( v14 != &gServerHandlers );
  }
  else
  {
    v20 = InternalSetTimer(
            0LL,
            *(_QWORD *)(UserSessionState + 50208),
            0x3E8u,
            (__int64)lambda_2bb7a2ff8864d6893c712a9e9ac801fb_::_lambda_invoker_cdecl_,
            0,
            4);
    result = (__int64 (*const near *const *)(struct tagWND *, unsigned int, unsigned __int64, __int64))W32GetUserSessionState(v22, v21);
    *((_QWORD *)result + 6276) = v20;
  }
  return result;
}

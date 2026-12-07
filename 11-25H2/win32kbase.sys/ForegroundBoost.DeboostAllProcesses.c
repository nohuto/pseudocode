/*
 * XREFs of ?DeboostAllProcesses@ForegroundBoost@@YAXXZ
 * Callers:
 *     ?ClearPolicy@tagWINDOWSTATION@@QEAAXW4WindowStationPolicy@@@Z
 * Callees:
 *     ?W32AcquirePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ApiSetEditionProcessForegroundPriorityChanged
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

void __fastcall ForegroundBoost::DeboostAllProcesses(ForegroundBoost *this, __int64 a2)
{
  unsigned __int64 *v2; // rbx
  __int64 v3; // rdx
  WPP_TRACE_CONTROL_BLOCK *v4; // rcx
  char v5; // bp
  char v6; // di
  char v7; // si
  __int64 UserSessionState; // rax
  __int64 v9; // rdx
  __int64 i; // rsi
  char v11; // r14
  char v12; // r15
  int v13; // edi
  __int64 v14; // rax
  char v15; // di
  __int64 v16; // rax
  __int64 v17; // [rsp+40h] [rbp-28h]

  v2 = (unsigned __int64 *)(W32GetUserSessionState(this, a2) + 20032);
  W32AcquirePushLockSharedEx(v2, 0);
  v4 = WPP_GLOBAL_Control;
  v5 = 1;
  v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v7 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v3);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      *(void **)(UserSessionState + 56728),
      4u,
      0xDu,
      0x11u,
      &WPP_99f9277e32b639c701cbac7f5cadfaca_Traceguids);
  }
  for ( i = *(_QWORD *)(W32GetUserSessionState(v4, v3) + 37568); i; i = *(_QWORD *)(i + 1120) )
  {
    v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v12 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = *(_DWORD *)(i + 56);
      v14 = W32GetUserSessionState(WPP_GLOBAL_Control, v9);
      LODWORD(v17) = v13;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v11,
        v12,
        *(void **)(v14 + 56728),
        4u,
        0xDu,
        0x12u,
        &WPP_99f9277e32b639c701cbac7f5cadfaca_Traceguids,
        v17);
    }
    PsSetProcessPriorityByClass(*(_QWORD *)i, 0LL);
    ApiSetEditionProcessForegroundPriorityChanged(i, 0);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x1000) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v5 = 0;
  }
  v15 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v16 = W32GetUserSessionState(WPP_GLOBAL_Control, v9);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v5,
      v15,
      *(void **)(v16 + 56728),
      4u,
      0xDu,
      0x13u,
      &WPP_99f9277e32b639c701cbac7f5cadfaca_Traceguids);
  }
  ExReleasePushLockSharedEx(v2, 0);
  KeLeaveCriticalRegion();
}

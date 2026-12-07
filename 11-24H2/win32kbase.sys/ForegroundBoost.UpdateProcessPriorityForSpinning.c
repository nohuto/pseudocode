/*
 * XREFs of ?UpdateProcessPriorityForSpinning@ForegroundBoost@@YAXPEAUtagTHREADINFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ForegroundBoost::_anonymous_namespace_::GetProcessPriorityByClass
 *     ForegroundBoost::_anonymous_namespace_::IsProcessBackground
 *     ForegroundBoost::_anonymous_namespace_::IsProcessForegroundBoostedNoSpin
 *     ForegroundBoost::_anonymous_namespace_::SetForegroundPriorityProcess
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

void __fastcall ForegroundBoost::UpdateProcessPriorityForSpinning(ForegroundBoost *this, struct tagTHREADINFO *a2)
{
  unsigned __int64 *v3; // r12
  __int64 v4; // r8
  __int64 v5; // r14
  __int16 v6; // ax
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 i; // rcx
  __int64 v10; // rdx
  __int64 v11; // r8
  int ProcessPriorityByClass; // eax
  __int64 v13; // rdx
  char v14; // si
  char v15; // r15
  __int64 v16; // rdx
  char v17; // di
  char v18; // r15
  int v19; // ebx
  __int64 UserSessionState; // rax
  int v21; // ebx
  __int64 v22; // rax

  v3 = (unsigned __int64 *)(W32GetUserSessionState(this, a2) + 20032);
  W32AcquirePushLockExclusiveEx(v3, 0);
  v5 = *((_QWORD *)this + 58);
  v6 = _InterlockedCompareExchange((volatile signed __int32 *)this + 134, 0, 0);
  v7 = *((_QWORD *)this + 58);
  v8 = *(unsigned int *)(v7 + 12);
  if ( (v6 & 0x400) != 0 )
  {
    if ( (v8 & 0x800) == 0 )
    {
      if ( ForegroundBoost::_anonymous_namespace_::IsProcessForegroundBoostedNoSpin(v7, v8, v4) )
      {
        v17 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v18 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v19 = *(_DWORD *)(v5 + 56);
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v16);
          WPP_RECORDER_AND_TRACE_SF_D(
            WPP_GLOBAL_Control->Logger,
            v17,
            v18,
            *(void **)(UserSessionState + 56728),
            4u,
            0xDu,
            0x18u,
            &WPP_99f9277e32b639c701cbac7f5cadfaca_Traceguids,
            v19);
        }
        ForegroundBoost::_anonymous_namespace_::SetForegroundPriorityProcess(v5, 2LL, 0LL);
      }
      *(_DWORD *)(*((_QWORD *)this + 58) + 12LL) |= 0x800u;
    }
  }
  else if ( (v8 & 0x800) != 0 )
  {
    for ( i = *(_QWORD *)(v7 + 336); i; i = *(_QWORD *)(i + 712) )
    {
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)(i + 536), 0, 0) & 0x400) != 0 )
      {
        goto LABEL_17;
      }
    }
    if ( !ForegroundBoost::_anonymous_namespace_::IsProcessBackground(v5, v8, v4) )
    {
      ProcessPriorityByClass = ForegroundBoost::_anonymous_namespace_::GetProcessPriorityByClass(
                                 *((_QWORD *)this + 58),
                                 v10,
                                 v11);
      v13 = 2LL;
      if ( ProcessPriorityByClass != 2 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 709);
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x1000) == 0
        || (v14 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v14 = 0;
      }
      v15 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v21 = *(_DWORD *)(v5 + 56);
        v22 = W32GetUserSessionState(WPP_GLOBAL_Control, v13);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v14,
          v15,
          *(void **)(v22 + 56728),
          4u,
          0xDu,
          0x19u,
          &WPP_99f9277e32b639c701cbac7f5cadfaca_Traceguids,
          v21);
      }
      ForegroundBoost::_anonymous_namespace_::SetForegroundPriorityProcess(v5, 1LL, 0LL);
    }
    *(_DWORD *)(*((_QWORD *)this + 58) + 12LL) &= ~0x800u;
  }
LABEL_17:
  W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)v3, 0);
}

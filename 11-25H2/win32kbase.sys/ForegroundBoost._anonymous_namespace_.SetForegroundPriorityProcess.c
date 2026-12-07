/*
 * XREFs of ForegroundBoost::_anonymous_namespace_::SetForegroundPriorityProcess
 * Callers:
 *     ?UpdateProcessPriorityForSpinning@ForegroundBoost@@YAXPEAUtagTHREADINFO@@@Z
 *     ForegroundBoost::_anonymous_namespace_::_SetForegroundPriority
 * Callees:
 *     ForegroundBoost::_anonymous_namespace_::IsProcessBackground
 *     ForegroundBoost::_anonymous_namespace_::SetProcessPriorityByClass
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

void __fastcall ForegroundBoost::_anonymous_namespace_::SetForegroundPriorityProcess(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // r14
  char v4; // bl
  unsigned int v5; // r12d
  unsigned int v6; // ebp
  __int64 v8; // rdx
  __int64 v9; // r8
  char v10; // di
  char v11; // bp
  int v12; // ebx
  __int64 UserSessionState; // rax
  char v14; // bp
  char v15; // r15
  int v16; // ebx
  __int64 v17; // rax
  char ProcessPriorityClass; // al
  __int64 v19; // rdx
  __int64 v20; // rdx

  v3 = *(_QWORD *)a1;
  v4 = 0;
  v5 = a3;
  v6 = a2;
  if ( (*(_DWORD *)(a1 + 12) & 0x400000) != 0 )
  {
    if ( ForegroundBoost::_anonymous_namespace_::IsProcessBackground(a1, a2, a3) )
    {
      v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v12 = *(_DWORD *)(a1 + 56);
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v8, v9);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v10,
          v11,
          *(void **)(UserSessionState + 56728),
          4u,
          0xDu,
          0xDu,
          &WPP_99f9277e32b639c701cbac7f5cadfaca_Traceguids,
          v12);
      }
      return;
    }
    v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v15 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v16 = *(_DWORD *)(a1 + 56);
      v17 = W32GetUserSessionState(WPP_GLOBAL_Control, v8, v9);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v14,
        v15,
        *(void **)(v17 + 56728),
        4u,
        0xDu,
        0xEu,
        &WPP_99f9277e32b639c701cbac7f5cadfaca_Traceguids,
        v16);
    }
    v6 = 0;
    ProcessPriorityClass = PsGetProcessPriorityClass(v3);
    LOBYTE(v19) = 1;
    v4 = ProcessPriorityClass;
    PsSetProcessPriorityClass(v3, v19);
  }
  ForegroundBoost::_anonymous_namespace_::SetProcessPriorityByClass(a1, v6, v5);
  if ( v4 )
  {
    LOBYTE(v20) = v4;
    PsSetProcessPriorityClass(v3, v20);
  }
}

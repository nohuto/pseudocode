/*
 * XREFs of ?RemoveLastSystemOperationData@WindowActions@@YAXPEAUtagWND@@@Z
 * Callers:
 *     ?xxxApplyActionAsync@WindowActions@@YAXPEAUtagWND@@PEAVCMonitorTopology@@U_WINDOW_ACTION@@@Z
 *     NtUserApplyWindowAction
 * Callees:
 *     ??$GetProp@VCInterceptWindowProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCInterceptWindowProp@@@Z
 *     ?RemoveAndDeleteProp@CWindowProp@@QEAAXXZ
 *     ?RemoveEntry@CInterceptWindowProp@@AEAAXPEAUSystemOperationActionData@1@@Z
 *     Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall WindowActions::RemoveLastSystemOperationData(WindowActions *this, struct tagWND *a2)
{
  CInterceptWindowProp *v3; // rdi
  char v4; // si
  char v5; // r14
  char v6; // bp
  __int64 v7; // rbx
  __int64 UserSessionState; // rax
  char v9; // bp
  __int64 v10; // rbx
  __int64 v11; // rax
  CInterceptWindowProp *v12; // [rsp+88h] [rbp+10h] BYREF

  v12 = 0LL;
  if ( CWindowProp::GetProp<CInterceptWindowProp>((__int64)this, (__int64 *)&v12) )
  {
    v3 = v12;
    if ( *((CInterceptWindowProp **)v12 + 4) != (CInterceptWindowProp *)((char *)v12 + 32) )
    {
      CInterceptWindowProp::RemoveEntry(v12, *((struct CInterceptWindowProp::SystemOperationActionData ****)v12 + 5));
    }
    v4 = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v5 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v5 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v6 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v6 = 0;
    }
    if ( v5 || v6 )
    {
      v7 = *(_QWORD *)this;
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v5,
        v6,
        *(void **)(UserSessionState + 56744),
        5u,
        4u,
        0x1Du,
        (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids,
        v7);
    }
    if ( !(unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline()
      && !(*((_DWORD *)v3 + 12) + *((_DWORD *)v3 + 13)) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v9 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v9 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v4 = 0;
      }
      if ( v9 || v4 )
      {
        v10 = *(_QWORD *)this;
        v11 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v9,
          v4,
          *(void **)(v11 + 56744),
          5u,
          4u,
          0x1Eu,
          (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids,
          v10);
      }
      CWindowProp::RemoveAndDeleteProp(v3);
    }
  }
}

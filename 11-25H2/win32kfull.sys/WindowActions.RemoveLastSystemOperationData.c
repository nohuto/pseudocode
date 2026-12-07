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
  __int64 v3; // rdx
  CInterceptWindowProp *v4; // rdi
  char v5; // si
  char v6; // r14
  char v7; // bp
  __int64 v8; // rbx
  __int64 UserSessionState; // rax
  __int64 v10; // rdx
  char v11; // bp
  __int64 v12; // rbx
  __int64 v13; // rax
  CInterceptWindowProp *v14; // [rsp+88h] [rbp+10h] BYREF

  v14 = 0LL;
  if ( CWindowProp::GetProp<CInterceptWindowProp>((__int64)this, (__int64 *)&v14) )
  {
    v4 = v14;
    if ( *((CInterceptWindowProp **)v14 + 4) != (CInterceptWindowProp *)((char *)v14 + 32) )
    {
      CInterceptWindowProp::RemoveEntry(v14, *((struct CInterceptWindowProp::SystemOperationActionData ****)v14 + 5));
    }
    v5 = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v6 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v6 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v7 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v7 = 0;
    }
    if ( v6 || v7 )
    {
      v8 = *(_QWORD *)this;
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v3);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v6,
        v7,
        *(void **)(UserSessionState + 56744),
        5u,
        4u,
        0x1Fu,
        (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids,
        v8);
    }
    if ( !(unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline()
      && !(*((_DWORD *)v4 + 12) + *((_DWORD *)v4 + 13)) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v11 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v11 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v5 = 0;
      }
      if ( v11 || v5 )
      {
        v12 = *(_QWORD *)this;
        v13 = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v11,
          v5,
          *(void **)(v13 + 56744),
          5u,
          4u,
          0x20u,
          (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids,
          v12);
      }
      CWindowProp::RemoveAndDeleteProp(v4);
    }
  }
}

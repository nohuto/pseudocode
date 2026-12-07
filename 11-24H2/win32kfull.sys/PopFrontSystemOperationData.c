/*
 * XREFs of ?PopFrontSystemOperationData@@YA_NPEAUtagWND@@PEAUSystemOperationData@AdvancedWindowPos@@@Z
 * Callers:
 *     ?xxxApplyActionAsyncImpl@@YA_NPEAUtagWND@@PEAVCMonitorTopology@@PEAU_WINDOW_ACTION@@@Z
 *     ?xxxApplyActionOld@WindowActions@@YAKPEAUtagWND@@_NPEAU_WINDOW_ACTION@@@Z
 * Callees:
 *     ??$GetProp@VCInterceptWindowProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCInterceptWindowProp@@@Z
 *     ?RemoveAndDeleteProp@CWindowProp@@QEAAXXZ
 *     ?RemoveEntry@CInterceptWindowProp@@AEAAXPEAUSystemOperationActionData@1@@Z
 *     Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

char __fastcall PopFrontSystemOperationData(struct tagWND *a1, struct AdvancedWindowPos::SystemOperationData *a2)
{
  char v3; // r12
  CInterceptWindowProp *v5; // rsi
  __int64 v6; // rdx
  CInterceptWindowProp *v7; // rcx
  char v8; // r15
  __int64 v9; // rbx
  __int64 v10; // rax
  char v11; // r14
  char v12; // bp
  __int64 v13; // rbx
  __int64 v14; // rax
  char v16; // di
  char v17; // si
  __int64 v18; // rbx
  __int64 UserSessionState; // rax
  CInterceptWindowProp *v21; // [rsp+A0h] [rbp+18h] BYREF

  v3 = 0;
  v21 = 0LL;
  if ( !CWindowProp::GetProp<CInterceptWindowProp>((__int64)a1, (__int64 *)&v21) )
  {
    return 0;
  }
  v5 = v21;
  v6 = *((_QWORD *)v21 + 4);
  if ( (CInterceptWindowProp *)v6 == (CInterceptWindowProp *)((char *)v21 + 32) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v16 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v16 = 0;
    }
    v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v16 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v18 = *(_QWORD *)a1;
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v16,
        v17,
        *(void **)(UserSessionState + 56744),
        3u,
        4u,
        0x1Au,
        (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids,
        v18);
    }
    return 0;
  }
  v7 = v21;
  *(_OWORD *)a2 = *(_OWORD *)(v6 + 16);
  *((_OWORD *)a2 + 1) = *(_OWORD *)(v6 + 32);
  *((_DWORD *)a2 + 8) = *(_DWORD *)(v6 + 48);
  CInterceptWindowProp::RemoveEntry(v7, (struct CInterceptWindowProp::SystemOperationActionData ***)v6);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
  {
    v3 = WPP_GLOBAL_Control->Level >= 5u;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v8 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v8 = 0;
  }
  if ( v3 || v8 )
  {
    v9 = *(_QWORD *)a1;
    v10 = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v3,
      v8,
      *(void **)(v10 + 56744),
      5u,
      4u,
      0x1Bu,
      (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids,
      v9);
  }
  if ( !(unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline()
    && !(*((_DWORD *)v5 + 12) + *((_DWORD *)v5 + 13)) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v11 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v11 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v12 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v12 = 0;
    }
    if ( v11 || v12 )
    {
      v13 = *(_QWORD *)a1;
      v14 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v11,
        v12,
        *(void **)(v14 + 56744),
        5u,
        4u,
        0x1Cu,
        (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids,
        v13);
    }
    CWindowProp::RemoveAndDeleteProp(v5);
  }
  return 1;
}

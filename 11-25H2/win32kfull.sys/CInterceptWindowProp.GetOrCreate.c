/*
 * XREFs of ?GetOrCreate@CInterceptWindowProp@@SAPEAV1@PEAUtagWND@@@Z
 * Callers:
 *     ?AddPendingNoForegroundZorderClamp@CInterceptWindowProp@@SAXPEAUtagWND@@@Z
 *     ?ClearPendingDisplayChangeInfo@CInterceptWindowProp@@SAXPEAUtagWND@@@Z
 *     ?EnsureInterceptDataProp@WindowActions@@YA_NPEAUtagWND@@@Z
 *     ?ReserveSystemOperationDataSlot@WindowActions@@YA_NPEAUtagWND@@@Z
 *     ?RestorePendingDisplayChangeInfo@CInterceptWindowProp@@SA_NPEAUtagWND@@_NIPEAVCWindowAction@AdvancedWindowPos@@PEAW4ApplyWindowActionError@4@@Z
 *     ?RestorePendingNoForegroundZorderClamp@CInterceptWindowProp@@SA_NPEAUtagWND@@@Z
 *     ?SaveSystemOperationData@@YA_NPEAUtagWND@@AEBUSystemOperationData@AdvancedWindowPos@@@Z
 *     ?SetPendingDisplayChangeInfo@CInterceptWindowProp@@SAXPEAUtagWND@@PEBUWindowAction@AdvancedWindowPos@@@Z
 *     ?SetPendingWorkAreaMove@CInterceptWindowProp@@SAXPEAUtagWND@@@Z
 *     ?xxxApplyActionOld@WindowActions@@YAKPEAUtagWND@@_NPEAU_WINDOW_ACTION@@@Z
 * Callees:
 *     ??$CreateWindowProp@VCInterceptWindowProp@@@CWindowProp@@SAJPEAPEAVCInterceptWindowProp@@@Z
 *     ??$GetProp@VCInterceptWindowProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCInterceptWindowProp@@@Z
 *     ?SetProp@CWindowProp@@QEAAHPEAUtagWND@@@Z
 *     _guard_dispatch_icall
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

struct CInterceptWindowProp *__fastcall CInterceptWindowProp::GetOrCreate(struct tagWND *a1)
{
  int Window; // esi
  WPP_TRACE_CONTROL_BLOCK **v3; // rcx
  char v4; // di
  char v5; // bl
  __int64 UserSessionState; // rax
  CWindowProp *v8; // rsi
  char v9; // di
  char v10; // bp
  __int64 v11; // rbx
  __int64 v12; // rax
  CWindowProp *v13; // [rsp+68h] [rbp+10h] BYREF

  v13 = 0LL;
  if ( CWindowProp::GetProp<CInterceptWindowProp>((__int64)a1, (__int64 *)&v13) )
  {
    return v13;
  }
  Window = CWindowProp::CreateWindowProp<CInterceptWindowProp>((__int64 *)&v13);
  if ( Window < 0 )
  {
    v3 = &WPP_GLOBAL_Control;
    v4 = 0;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
    {
      v3 = (WPP_TRACE_CONTROL_BLOCK **)WPP_GLOBAL_Control->Flags[0];
      if ( ((unsigned __int8)v3 & 8) != 0 && WPP_GLOBAL_Control->Level >= 2u )
      {
        v4 = 1;
      }
    }
    v5 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(v3, WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v4,
        v5,
        *(void **)(UserSessionState + 56744),
        2u,
        4u,
        0x11u,
        (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids,
        Window);
    }
    return 0LL;
  }
  v8 = v13;
  if ( !(unsigned int)CWindowProp::SetProp(v13, (__int64)a1) )
  {
    v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
      && WPP_GLOBAL_Control->Level >= 2u;
    v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v11 = *(_QWORD *)a1;
      v12 = W32GetUserSessionState(&WPP_GLOBAL_Control, WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v9,
        v10,
        *(void **)(v12 + 56744),
        2u,
        4u,
        0x12u,
        (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids,
        v11);
    }
    (**(void (__fastcall ***)(CWindowProp *))v8)(v8);
    return 0LL;
  }
  return v8;
}

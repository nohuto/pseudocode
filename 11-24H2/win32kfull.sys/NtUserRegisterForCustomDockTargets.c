/*
 * XREFs of NtUserRegisterForCustomDockTargets
 * Callers:
 *     <none>
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SHData_SetCustomDockTargetWindow@MOVESIZEDATA@@QEAA_NPEBUtagWND@@@Z
 *     IAMThreadAccessGranted
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

_BOOL8 __fastcall NtUserRegisterForCustomDockTargets(__int64 a1)
{
  __int64 v2; // rdx
  WPP_TRACE_CONTROL_BLOCK *v3; // rcx
  char v4; // bl
  char v5; // di
  __int64 UserSessionState; // rax
  struct tagTHREADINFO *v7; // rax
  int v8; // eax
  char v9; // bl
  char v10; // di
  __int64 v11; // rax
  int v12; // ecx
  __int64 v13; // rcx
  const struct tagWND *v14; // rbx
  char v15; // bl
  char v16; // di
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  MOVESIZEDATA *v20; // rcx
  char v21; // bl
  char v22; // di
  __int64 v23; // rax
  bool v24; // al
  BOOL v25; // ebx
  char v26; // bl
  char v27; // di
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  char v32[8]; // [rsp+50h] [rbp-28h] BYREF
  __int64 v33; // [rsp+58h] [rbp-20h]

  EnterCrit(0LL, 0LL);
  v33 = 0LL;
  v32[0] = 0;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v32);
  v3 = WPP_GLOBAL_Control;
  v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v5 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v4,
      v5,
      *(void **)(UserSessionState + 56744),
      4u,
      1u,
      0x59u,
      (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids,
      a1);
  }
  v7 = PtiCurrent((__int64)v3, v2);
  LOBYTE(v8) = IAMThreadAccessGranted(v7);
  if ( !v8 )
  {
    v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 3u;
    v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v11 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v9,
        v10,
        *(void **)(v11 + 56744),
        3u,
        1u,
        0x5Au,
        (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids);
    }
    v12 = 5;
    goto LABEL_51;
  }
  v14 = (const struct tagWND *)ValidateHwnd(a1);
  if ( !v14 )
  {
    v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v15 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v17 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v15,
        v16,
        *(void **)(v17 + 56744),
        3u,
        1u,
        0x5Bu,
        (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids);
    }
    v12 = 87;
    goto LABEL_51;
  }
  if ( !*(_QWORD *)(W32GetUserSessionState(v13) + 20064)
    || (v19 = *(_QWORD *)(W32GetUserSessionState(v18) + 20064), !*(_QWORD *)(v19 + 144)) )
  {
    v26 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v26 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v28 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v26,
        v27,
        *(void **)(v28 + 56744),
        3u,
        1u,
        0x5Cu,
        (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids);
    }
    goto LABEL_50;
  }
  v20 = *(MOVESIZEDATA **)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v19) + 20064) + 144LL) + 16LL)
                         + 720LL);
  if ( !v20 )
  {
    v21 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v21 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v23 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v21,
        v22,
        *(void **)(v23 + 56744),
        3u,
        1u,
        0x5Du,
        (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids);
    }
    goto LABEL_50;
  }
  v24 = MOVESIZEDATA::SHData_SetCustomDockTargetWindow(v20, v14);
  v25 = v24;
  if ( !v24 )
  {
LABEL_50:
    v12 = 5023;
LABEL_51:
    v25 = 0;
    UserSetLastError(v12);
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v32);
  UserSessionSwitchLeaveCrit(v30, v29);
  return v25;
}

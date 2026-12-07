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
  char v3; // bl
  char v4; // di
  __int64 UserSessionState; // rax
  const struct tagTHREADINFO *v6; // rax
  __int64 v7; // rdx
  int v8; // eax
  __int64 v9; // rdx
  char v10; // bl
  char v11; // di
  __int64 v12; // rax
  int v13; // ecx
  __int64 v14; // rdx
  __int64 v15; // rcx
  const struct tagWND *v16; // rbx
  char v17; // bl
  char v18; // di
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rdx
  MOVESIZEDATA *v24; // rcx
  char v25; // bl
  char v26; // di
  __int64 v27; // rax
  bool v28; // al
  BOOL v29; // ebx
  char v30; // bl
  char v31; // di
  __int64 v32; // rax
  __int64 v33; // rdx
  __int64 v34; // rcx
  char v36[8]; // [rsp+50h] [rbp-28h] BYREF
  __int64 v37; // [rsp+58h] [rbp-20h]

  EnterCrit(0LL, 0LL);
  v37 = 0LL;
  v36[0] = 0;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v36);
  v3 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v4 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v3 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v2);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v3,
      v4,
      *(void **)(UserSessionState + 56744),
      4u,
      1u,
      0x59u,
      (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids,
      a1);
  }
  v6 = PtiCurrent();
  LOBYTE(v8) = IAMThreadAccessGranted(v6, v7);
  if ( !v8 )
  {
    v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v12 = W32GetUserSessionState(WPP_GLOBAL_Control, v9);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v10,
        v11,
        *(void **)(v12 + 56744),
        3u,
        1u,
        0x5Au,
        (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids);
    }
    v13 = 5;
    goto LABEL_51;
  }
  v16 = (const struct tagWND *)ValidateHwnd(a1);
  if ( !v16 )
  {
    v17 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v17 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v19 = W32GetUserSessionState(WPP_GLOBAL_Control, v14);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v17,
        v18,
        *(void **)(v19 + 56744),
        3u,
        1u,
        0x5Bu,
        (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids);
    }
    v13 = 87;
    goto LABEL_51;
  }
  if ( !*(_QWORD *)(W32GetUserSessionState(v15, v14) + 20064)
    || (v22 = *(_QWORD *)(W32GetUserSessionState(v21, v20) + 20064), !*(_QWORD *)(v22 + 144)) )
  {
    v30 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v31 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v30 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v32 = W32GetUserSessionState(WPP_GLOBAL_Control, v20);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v30,
        v31,
        *(void **)(v32 + 56744),
        3u,
        1u,
        0x5Cu,
        (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids);
    }
    goto LABEL_50;
  }
  v24 = *(MOVESIZEDATA **)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v22, v20) + 20064) + 144LL) + 16LL)
                         + 720LL);
  if ( !v24 )
  {
    v25 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v25 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v27 = W32GetUserSessionState(WPP_GLOBAL_Control, v23);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v25,
        v26,
        *(void **)(v27 + 56744),
        3u,
        1u,
        0x5Du,
        (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids);
    }
    goto LABEL_50;
  }
  v28 = MOVESIZEDATA::SHData_SetCustomDockTargetWindow(v24, v16);
  v29 = v28;
  if ( !v28 )
  {
LABEL_50:
    v13 = 5023;
LABEL_51:
    v29 = 0;
    UserSetLastError(v13);
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v36);
  UserSessionSwitchLeaveCrit(v34, v33);
  return v29;
}

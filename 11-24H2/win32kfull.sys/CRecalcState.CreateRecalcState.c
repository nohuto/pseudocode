/*
 * XREFs of ?CreateRecalcState@CRecalcState@@SAPEAV1@PEBUtagWND@@PEAVCMonitorTopology@@W4StartRecalcReason@@PEAW4ProcessingDecision@1@@Z
 * Callers:
 *     ?CreateForTopologyChange@CRecalcProp@@SA_NPEAUHWND__@@PEAVCMonitorTopology@@W4StartRecalcReason@@@Z
 *     ?CreateStagedRecalcState@CRecalcProp@@SA_NPEAUHWND__@@PEAVCMonitorTopology@@@Z
 *     ?xxxEndApplyWindowActionOld@CRecalcProp@@QEAAXPEAUtagWND@@PEAVCMonitorTopology@@@Z
 * Callees:
 *     ??0CRecalcState@@AEAA@PEBUtagWND@@PEAVCMonitorTopology@@W4StartRecalcReason@@@Z
 *     ?NeedsMigration@CRecalcState@@QEBA_NPEBUtagWND@@@Z
 *     ?ShouldDeferRecalc@CRecalcState@@QEBA_NPEBUtagWND@@W4ShouldDeferRecalcOption@1@@Z
 *     ?ShouldStoreAfterProcessing@CRecalcState@@QEBA_NPEBUtagWND@@@Z
 *     _MonitorFromRect
 *     GetWindowDpiLastNotify
 *     IsImmersiveBand
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_qD
 */

CRecalcState *__fastcall CRecalcState::CreateRecalcState(__int64 a1, __int64 a2, int a3, _DWORD *a4)
{
  __int64 v8; // rax
  CRecalcState *v9; // rbp
  char v10; // r15
  char v11; // r14
  char v13; // si
  char v14; // bl
  char v15; // si
  char v16; // r14
  __int16 WindowDpiLastNotify; // ax
  __int64 v18; // rdx
  char v19; // si
  char v20; // bp
  unsigned int v21; // eax
  __int64 v22; // rdi
  __int64 v23; // rcx
  void *v24; // r9
  char v25; // si
  char v26; // bp
  unsigned int ThreadId; // eax
  __int64 v28; // rdi
  __int64 v29; // rcx
  void *v30; // r9
  char v31; // r15
  char v32; // r14
  unsigned int v33; // eax
  __int64 v34; // rdi
  __int64 v35; // rcx
  void *v36; // r9
  char v37; // r15
  char v38; // r14
  unsigned int v39; // eax
  __int64 v40; // rdi
  __int64 v41; // rcx
  void *v42; // r9
  unsigned int v43; // eax
  __int64 v44; // rdi
  unsigned int v45; // ebx
  __int64 v46; // rcx
  __int64 UserSessionState; // rax
  unsigned int v48; // eax
  __int64 v49; // rdi
  __int64 v50; // rcx
  void *v51; // r9
  char v52; // si
  char v53; // r14
  unsigned int v54; // eax
  __int64 v55; // rdi
  unsigned int v56; // ebx
  __int64 v57; // rcx
  __int64 v58; // rax
  char v59; // si
  char v60; // r14
  unsigned int v61; // eax
  __int64 v62; // rdi
  unsigned int v63; // ebx
  __int64 v64; // rcx
  __int64 v65; // rax
  __int64 v66; // rax
  unsigned int v67; // [rsp+48h] [rbp-30h]
  unsigned int v68; // [rsp+48h] [rbp-30h]
  unsigned int v69; // [rsp+48h] [rbp-30h]
  unsigned int v70; // [rsp+48h] [rbp-30h]
  unsigned int v71; // [rsp+48h] [rbp-30h]

  *a4 = 0;
  if ( !(unsigned int)IsImmersiveBand(a1) )
  {
    goto LABEL_2;
  }
  if ( !MonitorFromRect(*(_QWORD *)(a1 + 40) + 88LL, 0, *(_DWORD *)(*(_QWORD *)(a1 + 40) + 288LL)) )
  {
    v25 = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v26 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v26 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v25 = 0;
    }
    if ( v26 || v25 )
    {
      ThreadId = (unsigned int)PsGetThreadId(**(PETHREAD **)(a1 + 16));
      v28 = *(_QWORD *)a1;
      v68 = ThreadId;
      v30 = *(void **)(W32GetUserSessionState(v29) + 56744);
      WPP_RECORDER_AND_TRACE_SF_qD(
        WPP_GLOBAL_Control->Logger,
        v26,
        v25,
        v30,
        5u,
        7u,
        0x15u,
        (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
        v28,
        v68);
    }
    return 0LL;
  }
  WindowDpiLastNotify = GetWindowDpiLastNotify(a1);
  if ( *(_WORD *)(*(_QWORD *)(v18 + 40) + 60LL) == WindowDpiLastNotify )
  {
    v19 = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v20 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v20 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v19 = 0;
    }
    if ( v20 || v19 )
    {
      v21 = (unsigned int)PsGetThreadId(**(PETHREAD **)(a1 + 16));
      v22 = *(_QWORD *)a1;
      v67 = v21;
      v24 = *(void **)(W32GetUserSessionState(v23) + 56744);
      WPP_RECORDER_AND_TRACE_SF_qD(
        WPP_GLOBAL_Control->Logger,
        v20,
        v19,
        v24,
        5u,
        7u,
        0x16u,
        (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
        v22,
        v67);
    }
  }
  else
  {
LABEL_2:
    v8 = Win32AllocPoolZInit(80LL, 1920168789LL);
    if ( v8 )
    {
      v9 = (CRecalcState *)CRecalcState::CRecalcState(v8, (const struct tagWND *)a1, a2, a3);
      if ( v9 )
      {
        if ( (unsigned int)IsImmersiveBand(a1) )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
            || (v31 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v31 = 0;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v32 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v32 = 0;
          }
          if ( v31 || v32 )
          {
            v33 = (unsigned int)PsGetThreadId(**(PETHREAD **)(a1 + 16));
            v34 = *(_QWORD *)a1;
            v69 = v33;
            v36 = *(void **)(W32GetUserSessionState(v35) + 56744);
            WPP_RECORDER_AND_TRACE_SF_qD(
              WPP_GLOBAL_Control->Logger,
              v31,
              v32,
              v36,
              5u,
              7u,
              0x18u,
              (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
              v34,
              v69);
          }
        }
        else if ( a3 == 4 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
            || (v37 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v37 = 0;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v38 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v38 = 0;
          }
          if ( v37 || v38 )
          {
            v39 = (unsigned int)PsGetThreadId(**(PETHREAD **)(a1 + 16));
            v40 = *(_QWORD *)a1;
            v70 = v39;
            v42 = *(void **)(W32GetUserSessionState(v41) + 56744);
            WPP_RECORDER_AND_TRACE_SF_qD(
              WPP_GLOBAL_Control->Logger,
              v37,
              v38,
              v42,
              5u,
              7u,
              0x19u,
              (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
              v40,
              v70);
          }
        }
        else
        {
          if ( CRecalcState::ShouldDeferRecalc((__int64)v9, a1, 0) )
          {
            v15 = 1;
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
              || (v16 = 1, WPP_GLOBAL_Control->Level < 5u) )
            {
              v16 = 0;
            }
            if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
              || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
            {
              v15 = 0;
            }
            if ( v16 || v15 )
            {
              v43 = (unsigned int)PsGetThreadId(**(PETHREAD **)(a1 + 16));
              v44 = *(_QWORD *)a1;
              v45 = v43;
              UserSessionState = W32GetUserSessionState(v46);
              WPP_RECORDER_AND_TRACE_SF_qD(
                WPP_GLOBAL_Control->Logger,
                v16,
                v15,
                *(void **)(UserSessionState + 56744),
                5u,
                7u,
                0x1Au,
                (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
                v44,
                v45);
            }
            *a4 = 2;
            return v9;
          }
          if ( !CRecalcState::NeedsMigration(v9, (PETHREAD **)a1) )
          {
            if ( CRecalcState::ShouldStoreAfterProcessing(v9, (const struct tagWND *)a1) )
            {
              v52 = 1;
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
                || (v53 = 1, WPP_GLOBAL_Control->Level < 5u) )
              {
                v53 = 0;
              }
              if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
              {
                v52 = 0;
              }
              if ( v53 || v52 )
              {
                v54 = (unsigned int)PsGetThreadId(**(PETHREAD **)(a1 + 16));
                v55 = *(_QWORD *)a1;
                v56 = v54;
                v58 = W32GetUserSessionState(v57);
                WPP_RECORDER_AND_TRACE_SF_qD(
                  WPP_GLOBAL_Control->Logger,
                  v53,
                  v52,
                  *(void **)(v58 + 56744),
                  5u,
                  7u,
                  0x1Cu,
                  (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
                  v55,
                  v56);
              }
              *a4 = 3;
            }
            else
            {
              v59 = 1;
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
                || (v60 = 1, WPP_GLOBAL_Control->Level < 5u) )
              {
                v60 = 0;
              }
              if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
              {
                v59 = 0;
              }
              if ( v60 || v59 )
              {
                v61 = (unsigned int)PsGetThreadId(**(PETHREAD **)(a1 + 16));
                v62 = *(_QWORD *)a1;
                v63 = v61;
                v65 = W32GetUserSessionState(v64);
                WPP_RECORDER_AND_TRACE_SF_qD(
                  WPP_GLOBAL_Control->Logger,
                  v60,
                  v59,
                  *(void **)(v65 + 56744),
                  5u,
                  7u,
                  0x1Du,
                  (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
                  v62,
                  v63);
              }
            }
            return v9;
          }
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
            || (v10 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v10 = 0;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v11 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v11 = 0;
          }
          if ( v10 || v11 )
          {
            v48 = (unsigned int)PsGetThreadId(**(PETHREAD **)(a1 + 16));
            v49 = *(_QWORD *)a1;
            v71 = v48;
            v51 = *(void **)(W32GetUserSessionState(v50) + 56744);
            WPP_RECORDER_AND_TRACE_SF_qD(
              WPP_GLOBAL_Control->Logger,
              v10,
              v11,
              v51,
              5u,
              7u,
              0x1Bu,
              (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
              v49,
              v71);
          }
        }
        *a4 = 1;
        return v9;
      }
    }
    v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v66 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v13,
        v14,
        *(void **)(v66 + 56744),
        2u,
        7u,
        0x17u,
        (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids);
    }
  }
  return 0LL;
}

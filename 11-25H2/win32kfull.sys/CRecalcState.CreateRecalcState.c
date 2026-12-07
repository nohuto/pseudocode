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
  __int64 v9; // rdx
  CRecalcState *v10; // rbp
  char v11; // r15
  char v12; // r14
  char v14; // si
  char v15; // bl
  char v16; // si
  char v17; // r14
  __int16 WindowDpiLastNotify; // ax
  __int64 v19; // rdx
  char v20; // si
  char v21; // bp
  unsigned int v22; // eax
  __int64 v23; // rdi
  __int64 v24; // rdx
  __int64 v25; // rcx
  void *v26; // r9
  char v27; // si
  char v28; // bp
  unsigned int ThreadId; // eax
  __int64 v30; // rdi
  __int64 v31; // rdx
  __int64 v32; // rcx
  void *v33; // r9
  char v34; // r15
  char v35; // r14
  unsigned int v36; // eax
  __int64 v37; // rdi
  __int64 v38; // rdx
  __int64 v39; // rcx
  void *v40; // r9
  char v41; // r15
  char v42; // r14
  unsigned int v43; // eax
  __int64 v44; // rdi
  __int64 v45; // rdx
  __int64 v46; // rcx
  void *v47; // r9
  unsigned int v48; // eax
  __int64 v49; // rdi
  unsigned int v50; // ebx
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 UserSessionState; // rax
  unsigned int v54; // eax
  __int64 v55; // rdi
  __int64 v56; // rdx
  __int64 v57; // rcx
  void *v58; // r9
  char v59; // si
  char v60; // r14
  unsigned int v61; // eax
  __int64 v62; // rdi
  unsigned int v63; // ebx
  __int64 v64; // rdx
  __int64 v65; // rcx
  __int64 v66; // rax
  char v67; // si
  char v68; // r14
  unsigned int v69; // eax
  __int64 v70; // rdi
  unsigned int v71; // ebx
  __int64 v72; // rdx
  __int64 v73; // rcx
  __int64 v74; // rax
  __int64 v75; // rax
  unsigned int v76; // [rsp+48h] [rbp-30h]
  unsigned int v77; // [rsp+48h] [rbp-30h]
  unsigned int v78; // [rsp+48h] [rbp-30h]
  unsigned int v79; // [rsp+48h] [rbp-30h]
  unsigned int v80; // [rsp+48h] [rbp-30h]

  *a4 = 0;
  if ( !(unsigned int)IsImmersiveBand(a1) )
  {
    goto LABEL_2;
  }
  if ( !MonitorFromRect(*(_QWORD *)(a1 + 40) + 88LL, 0, *(_DWORD *)(*(_QWORD *)(a1 + 40) + 288LL)) )
  {
    v27 = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v28 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v28 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v27 = 0;
    }
    if ( v28 || v27 )
    {
      ThreadId = (unsigned int)PsGetThreadId(**(PETHREAD **)(a1 + 16));
      v30 = *(_QWORD *)a1;
      v77 = ThreadId;
      v33 = *(void **)(W32GetUserSessionState(v32, v31) + 56744);
      WPP_RECORDER_AND_TRACE_SF_qD(
        WPP_GLOBAL_Control->Logger,
        v28,
        v27,
        v33,
        5u,
        7u,
        0x15u,
        (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
        v30,
        v77);
    }
    return 0LL;
  }
  WindowDpiLastNotify = GetWindowDpiLastNotify(a1);
  if ( *(_WORD *)(*(_QWORD *)(v19 + 40) + 60LL) == WindowDpiLastNotify )
  {
    v20 = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v21 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v21 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v20 = 0;
    }
    if ( v21 || v20 )
    {
      v22 = (unsigned int)PsGetThreadId(**(PETHREAD **)(a1 + 16));
      v23 = *(_QWORD *)a1;
      v76 = v22;
      v26 = *(void **)(W32GetUserSessionState(v25, v24) + 56744);
      WPP_RECORDER_AND_TRACE_SF_qD(
        WPP_GLOBAL_Control->Logger,
        v21,
        v20,
        v26,
        5u,
        7u,
        0x16u,
        (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
        v23,
        v76);
    }
  }
  else
  {
LABEL_2:
    v8 = Win32AllocPoolZInit(80LL, 1920168789LL);
    if ( v8 )
    {
      v10 = (CRecalcState *)CRecalcState::CRecalcState(v8, (const struct tagWND *)a1, a2, a3);
      if ( v10 )
      {
        if ( (unsigned int)IsImmersiveBand(a1) )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
            || (v34 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v34 = 0;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v35 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v35 = 0;
          }
          if ( v34 || v35 )
          {
            v36 = (unsigned int)PsGetThreadId(**(PETHREAD **)(a1 + 16));
            v37 = *(_QWORD *)a1;
            v78 = v36;
            v40 = *(void **)(W32GetUserSessionState(v39, v38) + 56744);
            WPP_RECORDER_AND_TRACE_SF_qD(
              WPP_GLOBAL_Control->Logger,
              v34,
              v35,
              v40,
              5u,
              7u,
              0x18u,
              (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
              v37,
              v78);
          }
        }
        else if ( a3 == 4 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
            || (v41 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v41 = 0;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v42 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v42 = 0;
          }
          if ( v41 || v42 )
          {
            v43 = (unsigned int)PsGetThreadId(**(PETHREAD **)(a1 + 16));
            v44 = *(_QWORD *)a1;
            v79 = v43;
            v47 = *(void **)(W32GetUserSessionState(v46, v45) + 56744);
            WPP_RECORDER_AND_TRACE_SF_qD(
              WPP_GLOBAL_Control->Logger,
              v41,
              v42,
              v47,
              5u,
              7u,
              0x19u,
              (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
              v44,
              v79);
          }
        }
        else
        {
          if ( CRecalcState::ShouldDeferRecalc((__int64)v10, a1, 0) )
          {
            v16 = 1;
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
              || (v17 = 1, WPP_GLOBAL_Control->Level < 5u) )
            {
              v17 = 0;
            }
            if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
              || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
            {
              v16 = 0;
            }
            if ( v17 || v16 )
            {
              v48 = (unsigned int)PsGetThreadId(**(PETHREAD **)(a1 + 16));
              v49 = *(_QWORD *)a1;
              v50 = v48;
              UserSessionState = W32GetUserSessionState(v52, v51);
              WPP_RECORDER_AND_TRACE_SF_qD(
                WPP_GLOBAL_Control->Logger,
                v17,
                v16,
                *(void **)(UserSessionState + 56744),
                5u,
                7u,
                0x1Au,
                (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
                v49,
                v50);
            }
            *a4 = 2;
            return v10;
          }
          if ( !CRecalcState::NeedsMigration(v10, (PETHREAD **)a1) )
          {
            if ( CRecalcState::ShouldStoreAfterProcessing(v10, (const struct tagWND *)a1) )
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
                v66 = W32GetUserSessionState(v65, v64);
                WPP_RECORDER_AND_TRACE_SF_qD(
                  WPP_GLOBAL_Control->Logger,
                  v60,
                  v59,
                  *(void **)(v66 + 56744),
                  5u,
                  7u,
                  0x1Cu,
                  (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
                  v62,
                  v63);
              }
              *a4 = 3;
            }
            else
            {
              v67 = 1;
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
                || (v68 = 1, WPP_GLOBAL_Control->Level < 5u) )
              {
                v68 = 0;
              }
              if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
              {
                v67 = 0;
              }
              if ( v68 || v67 )
              {
                v69 = (unsigned int)PsGetThreadId(**(PETHREAD **)(a1 + 16));
                v70 = *(_QWORD *)a1;
                v71 = v69;
                v74 = W32GetUserSessionState(v73, v72);
                WPP_RECORDER_AND_TRACE_SF_qD(
                  WPP_GLOBAL_Control->Logger,
                  v68,
                  v67,
                  *(void **)(v74 + 56744),
                  5u,
                  7u,
                  0x1Du,
                  (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
                  v70,
                  v71);
              }
            }
            return v10;
          }
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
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
            v54 = (unsigned int)PsGetThreadId(**(PETHREAD **)(a1 + 16));
            v55 = *(_QWORD *)a1;
            v80 = v54;
            v58 = *(void **)(W32GetUserSessionState(v57, v56) + 56744);
            WPP_RECORDER_AND_TRACE_SF_qD(
              WPP_GLOBAL_Control->Logger,
              v11,
              v12,
              v58,
              5u,
              7u,
              0x1Bu,
              (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
              v55,
              v80);
          }
        }
        *a4 = 1;
        return v10;
      }
    }
    v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v14 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v75 = W32GetUserSessionState(WPP_GLOBAL_Control, v9);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v14,
        v15,
        *(void **)(v75 + 56744),
        2u,
        7u,
        0x17u,
        (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids);
    }
  }
  return 0LL;
}

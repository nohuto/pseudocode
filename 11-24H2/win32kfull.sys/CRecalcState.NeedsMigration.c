/*
 * XREFs of ?NeedsMigration@CRecalcState@@QEBA_NPEBUtagWND@@@Z
 * Callers:
 *     ?ActivateStagedRecalc@CRecalcProp@@SA?AW4ActivateOutcome@1@PEAUHWND__@@W4StartRecalcReason@@@Z
 *     ?CreateRecalcState@CRecalcState@@SAPEAV1@PEBUtagWND@@PEAVCMonitorTopology@@W4StartRecalcReason@@PEAW4ProcessingDecision@1@@Z
 * Callees:
 *     ??1CCurrentMonitorTopologyPtr@@QEAA@XZ
 *     ?Compare@MonitorData@CMonitorTopology@@SA_NAEBU12@0@Z
 *     ?GetCurrent@CTopologyManager@@SAPEAVCMonitorTopology@@XZ
 *     ?MonitorDataFromId@CMonitorTopology@@QEBAPEBUMonitorData@1@AEBUMonitorId@1@@Z
 *     ?ReduceRect@WindowMargins@@YA?AUtagRECT@@PEBUtagWND@@AEBU2@I@Z
 *     _MonitorFromRect
 *     CalculateLogicalMonitorRect
 *     IntersectRect
 *     WPP_RECORDER_AND_TRACE_SF_qD
 *     WPP_RECORDER_AND_TRACE_SF_qdq
 *     WPP_RECORDER_AND_TRACE_SF_qqqd
 */

char __fastcall CRecalcState::NeedsMigration(CRecalcState *this, PETHREAD **a2)
{
  char v2; // si
  char v5; // bp
  char v6; // r15
  unsigned int ThreadId; // eax
  PETHREAD *v8; // rdi
  unsigned int v9; // ebx
  __int64 v10; // rcx
  __int64 UserSessionState; // rax
  __int64 v13; // rcx
  _KTHREAD *v14; // r13
  char v15; // r12
  char v16; // r15
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdi
  CMonitorTopology *v20; // rbx
  char v21; // r12
  char v22; // r15
  __int64 v23; // rcx
  __int64 v24; // rax
  RECT *v25; // rax
  __int64 v26; // rdx
  unsigned int v27; // edi
  char v28; // bp
  __int64 v29; // r13
  const struct CMonitorTopology::MonitorData *v30; // rax
  char v31; // r15
  unsigned int v32; // eax
  PETHREAD *v33; // rdi
  unsigned int v34; // ebx
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // [rsp+20h] [rbp-A8h]
  __int64 v38; // [rsp+28h] [rbp-A0h]
  __int64 v39; // [rsp+30h] [rbp-98h]
  __int64 v40; // [rsp+38h] [rbp-90h]
  RECT rcSrc2; // [rsp+60h] [rbp-68h] BYREF
  RECT rcSrc1; // [rsp+70h] [rbp-58h] BYREF
  tagRECT rcDst; // [rsp+80h] [rbp-48h] BYREF
  __m128i v44; // [rsp+90h] [rbp-38h] BYREF
  CMonitorTopology *Current; // [rsp+D0h] [rbp+8h] BYREF

  v2 = 0;
  if ( !*((_QWORD *)this + 9) )
  {
    v5 = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v6 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v6 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v5 = 0;
    }
    if ( v6 || v5 )
    {
      ThreadId = (unsigned int)PsGetThreadId(*a2[2]);
      v8 = *a2;
      v9 = ThreadId;
      UserSessionState = W32GetUserSessionState(v10);
      WPP_RECORDER_AND_TRACE_SF_qD(
        WPP_GLOBAL_Control->Logger,
        v6,
        v5,
        *(void **)(UserSessionState + 56744),
        5u,
        7u,
        0x11u,
        (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
        v8,
        v9);
    }
    return 0;
  }
  if ( MonitorFromRect((__int64)(a2[5] + 11), 0, *((_DWORD *)a2[5] + 72)) )
  {
    v14 = *(_KTHREAD **)MonitorFromRect((__int64)(a2[5] + 11), 0, *((_DWORD *)a2[5] + 72));
  }
  else
  {
    v14 = 0LL;
  }
  if ( a2[5][32] == v14 )
  {
    v19 = *((_QWORD *)this + 9);
    Current = CTopologyManager::GetCurrent(v13);
    v20 = Current;
    if ( CMonitorTopology::MonitorDataFromId(Current, (const struct CMonitorTopology::MonitorId *)(v19 + 48)) )
    {
      v25 = WindowMargins::ReduceRect(
              (WindowMargins *)&rcDst,
              (struct tagRECT *)a2,
              (CRecalcState *)((char *)this + 28),
              (const struct tagRECT *)((*((_DWORD *)a2[5] + 72) >> 8) & 0x1FF));
      v26 = *((_QWORD *)this + 2);
      v27 = 0;
      v28 = 1;
      for ( rcSrc2 = *v25; v27 < *(_DWORD *)(v26 + 4); ++v27 )
      {
        rcDst = 0LL;
        v29 = v26 + 72LL * v27;
        rcSrc1 = (RECT)*CalculateLogicalMonitorRect(
                          &v44,
                          (__m128i *)(v29 + 24),
                          *(_WORD *)(v29 + 56),
                          (*((_DWORD *)a2[5] + 72) >> 8) & 0x1FF,
                          *(_WORD *)(v29 + 80));
        if ( IntersectRect(&rcDst, &rcSrc1, &rcSrc2) )
        {
          v30 = CMonitorTopology::MonitorDataFromId(v20, (const struct CMonitorTopology::MonitorId *)(v29 + 64));
          if ( !v30
            || !CMonitorTopology::MonitorData::Compare((const struct CMonitorTopology::MonitorData *)(v29 + 16), v30) )
          {
            break;
          }
        }
        v26 = *((_QWORD *)this + 2);
      }
      if ( v27 == *(_DWORD *)(*((_QWORD *)this + 2) + 4LL) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
          || (v31 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v31 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v28 = 0;
        }
        if ( v31 || v28 )
        {
          v32 = (unsigned int)PsGetThreadId(*a2[2]);
          v33 = *a2;
          v34 = v32;
          v36 = W32GetUserSessionState(v35);
          WPP_RECORDER_AND_TRACE_SF_qD(
            WPP_GLOBAL_Control->Logger,
            v31,
            v28,
            *(void **)(v36 + 56744),
            5u,
            7u,
            0x14u,
            (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
            v33,
            v34);
        }
        goto LABEL_40;
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v21 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v21 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v22 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v22 = 0;
      }
      if ( v21 || v22 )
      {
        PsGetThreadId(*a2[2]);
        v24 = W32GetUserSessionState(v23);
        WPP_RECORDER_AND_TRACE_SF_qdq(WPP_GLOBAL_Control->Logger, v21, v22, *(void **)(v24 + 56744), v37, v38, v39, v40);
      }
    }
    v2 = 1;
LABEL_40:
    CCurrentMonitorTopologyPtr::~CCurrentMonitorTopologyPtr(&Current);
    return v2;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v15 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v15 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v16 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v16 = 0;
  }
  if ( v15 || v16 )
  {
    PsGetThreadId(*a2[2]);
    v18 = W32GetUserSessionState(v17);
    WPP_RECORDER_AND_TRACE_SF_qqqd(WPP_GLOBAL_Control->Logger, v15, v16, *(void **)(v18 + 56744), v37, v38, v39, v40);
  }
  return 1;
}

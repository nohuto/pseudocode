/*
 * XREFs of ?ShouldDeferRecalc@CRecalcState@@QEBA_NPEBUtagWND@@W4ShouldDeferRecalcOption@1@@Z
 * Callers:
 *     ?ActivateStagedRecalc@CRecalcProp@@SA?AW4ActivateOutcome@1@PEAUHWND__@@W4StartRecalcReason@@@Z
 *     ?CreateRecalcState@CRecalcState@@SAPEAV1@PEBUtagWND@@PEAVCMonitorTopology@@W4StartRecalcReason@@PEAW4ProcessingDecision@1@@Z
 *     ?HasRestorableState@CRecalcProp@@AEAA_NXZ
 *     ?s_OnRecalcReenabled@CRecalcProp@@SAXPEAUtagWND@@@Z
 *     ?s_OnWindowUncloak@CRecalcProp@@SAXPEAUtagWND@@@Z
 *     ?s_xxxOnWindowBecomingVisible@CRecalcProp@@SAXPEAUtagWND@@PEAUtagWINDOWPOS@@@Z
 *     ?s_xxxProcessTopologyChange@CRecalcProp@@SAXPEAUHWND__@@PEAVCRecalcContext@@@Z
 * Callees:
 *     ?GetCurrent@CTopologyManager@@SAPEAVCMonitorTopology@@XZ
 *     ?MonitorDataFromRect@CMonitorTopology@@QEBAPEBUMonitorData@1@PEBUtagWND@@UtagRECT@@@Z
 *     ?Release@CMonitorTopology@@QEAAXXZ
 *     WPP_RECORDER_AND_TRACE_SF_qD
 */

char __fastcall CRecalcState::ShouldDeferRecalc(__int64 a1, __int64 a2, int a3)
{
  int v3; // r9d
  __int64 v6; // r11
  unsigned int v7; // r8d
  int v8; // edx
  int v9; // eax
  CMonitorTopology *Current; // rbx
  char v11; // bp
  char v12; // r14
  char v14; // bp
  char v15; // di
  char v16; // bp
  char v17; // di
  __int64 v18; // rcx
  void *v19; // r9
  char v20; // bp
  char v21; // di
  __int64 v22; // rcx
  void *v23; // r9
  __int64 v24; // rcx
  void *v25; // r9
  unsigned int v26; // edi
  __int64 v27; // rcx
  __int64 UserSessionState; // rax
  unsigned int ThreadId; // [rsp+48h] [rbp-30h]
  unsigned int v30; // [rsp+48h] [rbp-30h]
  unsigned int v31; // [rsp+48h] [rbp-30h]
  struct tagRECT v32; // [rsp+50h] [rbp-28h] BYREF

  v3 = *(_DWORD *)(a2 + 384) & 0x10;
  v6 = a1;
  if ( a3 == 1 )
  {
    goto LABEL_6;
  }
  if ( (*(_BYTE *)(*(_QWORD *)(a2 + 40) + 31LL) & 0x20) != 0 && !v3 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v16 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v16 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v17 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v17 = 0;
    }
    if ( v16 || v17 )
    {
      ThreadId = (unsigned int)PsGetThreadId(**(PETHREAD **)(a2 + 16));
      v19 = *(void **)(W32GetUserSessionState(v18) + 56744);
      WPP_RECORDER_AND_TRACE_SF_qD(
        WPP_GLOBAL_Control->Logger,
        v16,
        v17,
        v19,
        5u,
        7u,
        0xDu,
        (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
        a2,
        ThreadId);
    }
    return 1;
  }
  if ( a3 != 2 )
  {
LABEL_6:
    v7 = *(unsigned __int8 *)(*(_QWORD *)(a2 + 40) + 233LL);
    a1 = (v7 >> 4) & 2;
    v8 = (v7 >> 4) & 2 | 1;
    if ( (v7 & 0x40) == 0 )
    {
      v8 = (v7 >> 4) & 2;
    }
    v9 = v8 | 1;
    if ( (v7 & 0x80u) == 0 )
    {
      v9 = v8;
    }
    if ( v9 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v14 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v14 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v15 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v15 = 0;
      }
      if ( v14 || v15 )
      {
        v31 = (unsigned int)PsGetThreadId(**(PETHREAD **)(a2 + 16));
        v25 = *(void **)(W32GetUserSessionState(v24) + 56744);
        WPP_RECORDER_AND_TRACE_SF_qD(
          WPP_GLOBAL_Control->Logger,
          v14,
          v15,
          v25,
          5u,
          7u,
          0xEu,
          (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
          a2,
          v31);
      }
      return 1;
    }
  }
  if ( (*(_DWORD *)(a2 + 380) & 0x10) != 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v20 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v20 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v21 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v21 = 0;
    }
    if ( v20 || v21 )
    {
      v30 = (unsigned int)PsGetThreadId(**(PETHREAD **)(a2 + 16));
      v23 = *(void **)(W32GetUserSessionState(v22) + 56744);
      WPP_RECORDER_AND_TRACE_SF_qD(
        WPP_GLOBAL_Control->Logger,
        v20,
        v21,
        v23,
        5u,
        7u,
        0xFu,
        (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
        a2,
        v30);
    }
    return 1;
  }
  if ( a3 == 3
    || (*(_BYTE *)(*(_QWORD *)(a2 + 40) + 31LL) & 0x10) != 0
    || ((*(_DWORD *)(v6 + 24) - 1) & 0xFFFFFFFD) == 0
    || v3 )
  {
    return 0;
  }
  Current = CTopologyManager::GetCurrent(a1);
  v11 = 0;
  v32 = *(struct tagRECT *)(*(_QWORD *)(a2 + 40) + 88LL);
  if ( CMonitorTopology::MonitorDataFromRect(Current, (const struct tagWND *)a2, &v32) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v12 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v12 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
      && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v11 = 1;
    }
    if ( v12 || v11 )
    {
      v26 = (unsigned int)PsGetThreadId(**(PETHREAD **)(a2 + 16));
      UserSessionState = W32GetUserSessionState(v27);
      WPP_RECORDER_AND_TRACE_SF_qD(
        WPP_GLOBAL_Control->Logger,
        v12,
        v11,
        *(void **)(UserSessionState + 56744),
        5u,
        7u,
        0x10u,
        (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
        a2,
        v26);
    }
    v11 = 1;
  }
  if ( Current )
  {
    CMonitorTopology::Release(Current);
  }
  return v11;
}

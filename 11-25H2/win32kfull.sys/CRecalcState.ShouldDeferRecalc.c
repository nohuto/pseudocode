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
  __int64 v5; // rsi
  __int64 v6; // r11
  unsigned int v7; // r8d
  int v8; // eax
  CMonitorTopology *Current; // rbx
  char v10; // bp
  char v11; // r14
  char v13; // bp
  char v14; // di
  char v15; // bp
  char v16; // di
  __int64 v17; // rdx
  __int64 v18; // rcx
  void *v19; // r9
  char v20; // bp
  char v21; // di
  __int64 v22; // rdx
  __int64 v23; // rcx
  void *v24; // r9
  __int64 v25; // rdx
  __int64 v26; // rcx
  void *v27; // r9
  unsigned int v28; // edi
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 UserSessionState; // rax
  unsigned int ThreadId; // [rsp+48h] [rbp-30h]
  unsigned int v33; // [rsp+48h] [rbp-30h]
  unsigned int v34; // [rsp+48h] [rbp-30h]
  struct tagRECT v35; // [rsp+50h] [rbp-28h] BYREF

  v3 = *(_DWORD *)(a2 + 384) & 0x10;
  v5 = a2;
  v6 = a1;
  if ( a3 == 1 )
  {
    goto LABEL_6;
  }
  if ( (*(_BYTE *)(*(_QWORD *)(a2 + 40) + 31LL) & 0x20) != 0 && !v3 )
  {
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
      ThreadId = (unsigned int)PsGetThreadId(**(PETHREAD **)(a2 + 16));
      v19 = *(void **)(W32GetUserSessionState(v18, v17) + 56744);
      WPP_RECORDER_AND_TRACE_SF_qD(
        WPP_GLOBAL_Control->Logger,
        v15,
        v16,
        v19,
        5u,
        7u,
        0xDu,
        (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
        v5,
        ThreadId);
    }
    return 1;
  }
  if ( a3 != 2 )
  {
LABEL_6:
    v7 = *(unsigned __int8 *)(*(_QWORD *)(a2 + 40) + 233LL);
    a1 = (v7 >> 4) & 2;
    a2 = (v7 >> 4) & 2 | 1;
    if ( (v7 & 0x40) == 0 )
    {
      a2 = (unsigned int)a1;
    }
    v8 = a2 | 1;
    if ( (v7 & 0x80u) == 0 )
    {
      v8 = a2;
    }
    if ( v8 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v13 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v13 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v14 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v14 = 0;
      }
      if ( v13 || v14 )
      {
        v34 = (unsigned int)PsGetThreadId(**(PETHREAD **)(v5 + 16));
        v27 = *(void **)(W32GetUserSessionState(v26, v25) + 56744);
        WPP_RECORDER_AND_TRACE_SF_qD(
          WPP_GLOBAL_Control->Logger,
          v13,
          v14,
          v27,
          5u,
          7u,
          0xEu,
          (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
          v5,
          v34);
      }
      return 1;
    }
  }
  if ( (*(_DWORD *)(v5 + 380) & 0x10) != 0 )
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
      v33 = (unsigned int)PsGetThreadId(**(PETHREAD **)(v5 + 16));
      v24 = *(void **)(W32GetUserSessionState(v23, v22) + 56744);
      WPP_RECORDER_AND_TRACE_SF_qD(
        WPP_GLOBAL_Control->Logger,
        v20,
        v21,
        v24,
        5u,
        7u,
        0xFu,
        (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
        v5,
        v33);
    }
    return 1;
  }
  if ( a3 == 3
    || (*(_BYTE *)(*(_QWORD *)(v5 + 40) + 31LL) & 0x10) != 0
    || ((*(_DWORD *)(v6 + 24) - 1) & 0xFFFFFFFD) == 0
    || v3 )
  {
    return 0;
  }
  Current = CTopologyManager::GetCurrent(a1, a2);
  v10 = 0;
  v35 = *(struct tagRECT *)(*(_QWORD *)(v5 + 40) + 88LL);
  if ( CMonitorTopology::MonitorDataFromRect(Current, (const struct tagWND *)v5, &v35) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v11 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v11 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
      && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v10 = 1;
    }
    if ( v11 || v10 )
    {
      v28 = (unsigned int)PsGetThreadId(**(PETHREAD **)(v5 + 16));
      UserSessionState = W32GetUserSessionState(v30, v29);
      WPP_RECORDER_AND_TRACE_SF_qD(
        WPP_GLOBAL_Control->Logger,
        v11,
        v10,
        *(void **)(UserSessionState + 56744),
        5u,
        7u,
        0x10u,
        (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
        v5,
        v28);
    }
    v10 = 1;
  }
  if ( Current )
  {
    CMonitorTopology::Release(Current);
  }
  return v10;
}

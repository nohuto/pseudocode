/*
 * XREFs of ?CreateForTopologyChange@CRecalcProp@@SA_NPEAUHWND__@@PEAVCMonitorTopology@@W4StartRecalcReason@@@Z
 * Callers:
 *     ?EndApplyWindowAction@CRecalcProp@@QEAAXPEAUtagWND@@PEBVCMonitorTopology@@_N@Z
 *     ?SetStateAfterProcessing@CRecalcProp@@AEAAXPEAVCMonitorTopology@@@Z
 *     ?StartRecalcForDesktop@DesktopRecalc@@YA?AURecalcSignalCounts@1@PEAUtagDESKTOP@@PEAVCMonitorTopology@@W4StartRecalcReason@@@Z
 * Callees:
 *     ?AddPendingRecalcWork@CRecalcProp@@AEAAXPEAVCRecalcState@@@Z
 *     ?CreateRecalcState@CRecalcState@@SAPEAV1@PEBUtagWND@@PEAVCMonitorTopology@@W4StartRecalcReason@@PEAW4ProcessingDecision@1@@Z
 *     ?EnsureRecalcProperty@CRecalcProp@@CAPEAV1@PEAUtagWND@@@Z
 *     ?HasRestorableState@CRecalcProp@@AEAA_NXZ
 *     ?IsWindowEligibleForRecalc@CRecalcProp@@CA_NPEBUtagWND@@@Z
 *     ?PruneRecalcStateList@CRecalcProp@@AEAAXPEAVCRecalcState@@@Z
 *     _guard_dispatch_icall
 *     HMValidateHandleNoSecure
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_qD
 */

char __fastcall CRecalcProp::CreateForTopologyChange(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // r14
  char v4; // si
  const struct tagWND *v7; // rax
  __int64 v8; // rdi
  struct CRecalcProp *v9; // rax
  struct CRecalcProp *v10; // rbx
  int v11; // eax
  char v12; // r14
  char v13; // bp
  __int64 v14; // rcx
  void *v15; // r9
  char v16; // bp
  __int64 v17; // rcx
  void *v18; // r9
  char v19; // bp
  unsigned int v20; // ebx
  __int64 v21; // rcx
  __int64 UserSessionState; // rax
  struct CRecalcState *v23; // rax
  __int64 v24; // rcx
  _QWORD *v26; // rdi
  void (__fastcall ***v27)(_QWORD, __int64); // rcx
  char v28; // r14
  char v29; // bp
  unsigned int v30; // eax
  __int64 v31; // rdi
  __int64 v32; // rcx
  void *v33; // r9
  USHORT v34; // [rsp+30h] [rbp-58h]
  __int64 v35; // [rsp+40h] [rbp-48h]
  unsigned int ThreadId; // [rsp+48h] [rbp-40h]
  unsigned int v37; // [rsp+48h] [rbp-40h]
  unsigned int v38; // [rsp+48h] [rbp-40h]
  int v39; // [rsp+A8h] [rbp+20h] BYREF

  v3 = a2;
  v4 = 1;
  LOBYTE(a2) = 1;
  v7 = (const struct tagWND *)HMValidateHandleNoSecure(a1, a2);
  v8 = (__int64)v7;
  if ( !v7 )
  {
    return 0;
  }
  if ( !CRecalcProp::IsWindowEligibleForRecalc(v7) )
  {
    return 0;
  }
  v9 = CRecalcProp::EnsureRecalcProperty((struct tagWND *)v8);
  v10 = v9;
  if ( !v9 )
  {
    return 0;
  }
  v11 = *((_DWORD *)v9 + 6);
  if ( v11 == 2 )
  {
    if ( CRecalcProp::HasRestorableState(v10) && !*((_QWORD *)v10 + 6) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v12 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v12 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v13 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v13 = 0;
      }
      if ( v12 || v13 )
      {
        ThreadId = (unsigned int)PsGetThreadId(**(PETHREAD **)(v8 + 16));
        v15 = *(void **)(W32GetUserSessionState(v14) + 56744);
        WPP_RECORDER_AND_TRACE_SF_qD(
          WPP_GLOBAL_Control->Logger,
          v12,
          v13,
          v15,
          5u,
          7u,
          0x59u,
          (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
          a1,
          ThreadId);
      }
      return 1;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v16 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v16 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v4 = 0;
    }
    if ( v16 || v4 )
    {
      v37 = (unsigned int)PsGetThreadId(**(PETHREAD **)(v8 + 16));
      v35 = a1;
      v18 = *(void **)(W32GetUserSessionState(v17) + 56744);
      v34 = 90;
LABEL_47:
      WPP_RECORDER_AND_TRACE_SF_qD(
        WPP_GLOBAL_Control->Logger,
        v16,
        v4,
        v18,
        5u,
        7u,
        v34,
        (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
        v35,
        v37);
    }
    return 0;
  }
  if ( v11 == 3 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v4 = 0;
    }
    v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v20 = (unsigned int)PsGetThreadId(**(PETHREAD **)(v8 + 16));
      UserSessionState = W32GetUserSessionState(v21);
      WPP_RECORDER_AND_TRACE_SF_qD(
        WPP_GLOBAL_Control->Logger,
        v4,
        v19,
        *(void **)(UserSessionState + 56744),
        3u,
        7u,
        0x5Bu,
        (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
        a1,
        v20);
    }
    return 0;
  }
  v39 = 0;
  v23 = CRecalcState::CreateRecalcState(v8, v3, a3, &v39);
  if ( !v23 )
  {
    return 0;
  }
  CRecalcProp::AddPendingRecalcWork(v10, v23);
  if ( (*(_DWORD *)(v8 + 380) & 0x10) != 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v16 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v16 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v4 = 0;
    }
    if ( !v16 && !v4 )
    {
      return 0;
    }
    v37 = (unsigned int)PsGetThreadId(**(PETHREAD **)(v8 + 16));
    v35 = *(_QWORD *)v8;
    v18 = *(void **)(W32GetUserSessionState(v24) + 56744);
    v34 = 92;
    goto LABEL_47;
  }
  if ( v39 == 1 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v28 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v28 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v29 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v29 = 0;
    }
    if ( v28 || v29 )
    {
      v30 = (unsigned int)PsGetThreadId(**(PETHREAD **)(v8 + 16));
      v31 = *(_QWORD *)v8;
      v38 = v30;
      v33 = *(void **)(W32GetUserSessionState(v32) + 56744);
      WPP_RECORDER_AND_TRACE_SF_qD(
        WPP_GLOBAL_Control->Logger,
        v28,
        v29,
        v33,
        5u,
        7u,
        0x5Du,
        (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
        v31,
        v38);
    }
    return 1;
  }
  if ( !CRecalcProp::HasRestorableState(v10) )
  {
    if ( v39 != 2 )
    {
      if ( v39 == 3 )
      {
        v26 = (_QWORD *)((char *)v10 + 32);
        *(_QWORD *)(*((_QWORD *)v10 + 4) + 8LL) = *((_QWORD *)v10 + 5);
        *((_QWORD *)v10 + 5) = *((_QWORD *)v10 + 4);
        CRecalcProp::PruneRecalcStateList((const struct tagWND **)v10, 0LL);
      }
      else
      {
        if ( v39 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 3060);
        }
        v26 = (_QWORD *)((char *)v10 + 32);
        v27 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)v10 + 4);
        if ( v27 )
        {
          (**v27)(v27, 1LL);
        }
      }
      *v26 = 0LL;
      *((_DWORD *)v10 + 6) = 0;
    }
    return 0;
  }
  return 1;
}

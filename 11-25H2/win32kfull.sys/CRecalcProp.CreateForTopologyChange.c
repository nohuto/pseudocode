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
  char v4; // si
  const struct tagWND *v7; // rax
  __int64 v8; // rdi
  __int64 v9; // rdx
  struct CRecalcProp *v10; // rax
  struct CRecalcProp *v11; // rbx
  int v12; // eax
  char v13; // r14
  char v14; // bp
  __int64 v15; // rdx
  __int64 v16; // rcx
  void *v17; // r9
  char v18; // bp
  __int64 v19; // rdx
  __int64 v20; // rcx
  void *v21; // r9
  char v22; // bp
  unsigned int v23; // ebx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 UserSessionState; // rax
  struct CRecalcState *v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  _QWORD *v31; // rdi
  void (__fastcall ***v32)(_QWORD, __int64); // rcx
  char v33; // r14
  char v34; // bp
  unsigned int v35; // eax
  __int64 v36; // rdi
  __int64 v37; // rdx
  __int64 v38; // rcx
  void *v39; // r9
  USHORT v40; // [rsp+30h] [rbp-58h]
  __int64 v41; // [rsp+40h] [rbp-48h]
  unsigned int ThreadId; // [rsp+48h] [rbp-40h]
  unsigned int v43; // [rsp+48h] [rbp-40h]
  unsigned int v44; // [rsp+48h] [rbp-40h]
  int v45; // [rsp+A8h] [rbp+20h] BYREF

  v4 = 1;
  v7 = (const struct tagWND *)HMValidateHandleNoSecure(a1, 1);
  v8 = (__int64)v7;
  if ( !v7 )
  {
    return 0;
  }
  if ( !CRecalcProp::IsWindowEligibleForRecalc(v7) )
  {
    return 0;
  }
  v10 = CRecalcProp::EnsureRecalcProperty((struct tagWND *)v8, v9);
  v11 = v10;
  if ( !v10 )
  {
    return 0;
  }
  v12 = *((_DWORD *)v10 + 6);
  if ( v12 == 2 )
  {
    if ( CRecalcProp::HasRestorableState(v11) && !*((_QWORD *)v11 + 6) )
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
        ThreadId = (unsigned int)PsGetThreadId(**(PETHREAD **)(v8 + 16));
        v17 = *(void **)(W32GetUserSessionState(v16, v15) + 56744);
        WPP_RECORDER_AND_TRACE_SF_qD(
          WPP_GLOBAL_Control->Logger,
          v13,
          v14,
          v17,
          5u,
          7u,
          0x59u,
          (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
          a1,
          ThreadId);
      }
      return 1;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v18 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v18 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v4 = 0;
    }
    if ( v18 || v4 )
    {
      v43 = (unsigned int)PsGetThreadId(**(PETHREAD **)(v8 + 16));
      v41 = a1;
      v21 = *(void **)(W32GetUserSessionState(v20, v19) + 56744);
      v40 = 90;
LABEL_47:
      WPP_RECORDER_AND_TRACE_SF_qD(
        WPP_GLOBAL_Control->Logger,
        v18,
        v4,
        v21,
        5u,
        7u,
        v40,
        (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
        v41,
        v43);
    }
    return 0;
  }
  if ( v12 == 3 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v4 = 0;
    }
    v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v23 = (unsigned int)PsGetThreadId(**(PETHREAD **)(v8 + 16));
      UserSessionState = W32GetUserSessionState(v25, v24);
      WPP_RECORDER_AND_TRACE_SF_qD(
        WPP_GLOBAL_Control->Logger,
        v4,
        v22,
        *(void **)(UserSessionState + 56744),
        3u,
        7u,
        0x5Bu,
        (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
        a1,
        v23);
    }
    return 0;
  }
  v45 = 0;
  v27 = CRecalcState::CreateRecalcState(v8, a2, a3, &v45);
  if ( !v27 )
  {
    return 0;
  }
  CRecalcProp::AddPendingRecalcWork(v11, v27);
  if ( (*(_DWORD *)(v8 + 380) & 0x10) != 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v18 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v18 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v4 = 0;
    }
    if ( !v18 && !v4 )
    {
      return 0;
    }
    v43 = (unsigned int)PsGetThreadId(**(PETHREAD **)(v8 + 16));
    v41 = *(_QWORD *)v8;
    v21 = *(void **)(W32GetUserSessionState(v29, v28) + 56744);
    v40 = 92;
    goto LABEL_47;
  }
  if ( v45 == 1 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v33 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v33 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v34 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v34 = 0;
    }
    if ( v33 || v34 )
    {
      v35 = (unsigned int)PsGetThreadId(**(PETHREAD **)(v8 + 16));
      v36 = *(_QWORD *)v8;
      v44 = v35;
      v39 = *(void **)(W32GetUserSessionState(v38, v37) + 56744);
      WPP_RECORDER_AND_TRACE_SF_qD(
        WPP_GLOBAL_Control->Logger,
        v33,
        v34,
        v39,
        5u,
        7u,
        0x5Du,
        (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
        v36,
        v44);
    }
    return 1;
  }
  if ( !CRecalcProp::HasRestorableState(v11) )
  {
    if ( v45 != 2 )
    {
      if ( v45 == 3 )
      {
        v31 = (_QWORD *)((char *)v11 + 32);
        *(_QWORD *)(*((_QWORD *)v11 + 4) + 8LL) = *((_QWORD *)v11 + 5);
        *((_QWORD *)v11 + 5) = *((_QWORD *)v11 + 4);
        CRecalcProp::PruneRecalcStateList((const struct tagWND **)v11, 0LL);
      }
      else
      {
        if ( v45 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 3060);
        }
        v31 = (_QWORD *)((char *)v11 + 32);
        v32 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)v11 + 4);
        if ( v32 )
        {
          (**v32)(v32, 1LL);
        }
      }
      *v31 = 0LL;
      *((_DWORD *)v11 + 6) = 0;
    }
    return 0;
  }
  return 1;
}

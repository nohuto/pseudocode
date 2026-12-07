/*
 * XREFs of ?PruneRecalcStateList@CRecalcProp@@AEAAXPEAVCRecalcState@@@Z
 * Callers:
 *     ?ActivateStagedRecalc@CRecalcProp@@SA?AW4ActivateOutcome@1@PEAUHWND__@@W4StartRecalcReason@@@Z
 *     ?CreateForTopologyChange@CRecalcProp@@SA_NPEAUHWND__@@PEAVCMonitorTopology@@W4StartRecalcReason@@@Z
 *     ?EndApplyWindowAction@CRecalcProp@@QEAAXPEAUtagWND@@PEBVCMonitorTopology@@_N@Z
 *     ?s_xxxProcessTopologyChange@CRecalcProp@@SAXPEAUHWND__@@PEAVCRecalcContext@@@Z
 *     ?SetPendingStateToProcessed@CRecalcProp@@AEAAXXZ
 *     ?xxxEndApplyWindowActionOld@CRecalcProp@@QEAAXPEAUtagWND@@PEAVCMonitorTopology@@@Z
 * Callees:
 *     ?ShouldStoreAfterProcessing@CRecalcState@@QEBA_NPEBUtagWND@@@Z
 *     _guard_dispatch_icall
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

void __fastcall CRecalcProp::PruneRecalcStateList(const struct tagWND **this, struct CRecalcState *a2)
{
  CRecalcState **v2; // rdi
  unsigned int v3; // r14d
  unsigned int *v6; // r8
  char v7; // bp
  char v8; // si
  CRecalcState *v9; // rcx
  void (__fastcall **v10)(CRecalcState *, __int64, unsigned int *); // rax
  CRecalcState *v11; // rdx
  __int64 v12; // rcx
  int v13; // ebx
  __int64 UserSessionState; // rax
  char v15; // bp
  char v16; // si
  int v17; // ebx
  __int64 v18; // rax
  __int64 v19; // [rsp+40h] [rbp-38h]

  v2 = this + 5;
  v3 = 0;
  while ( 1 )
  {
    v6 = &WPP_RECORDER_INITIALIZED;
    if ( !*v2 || v3 >= 3 )
    {
      break;
    }
    if ( *v2 == a2 )
    {
LABEL_6:
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v7 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v7 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v8 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v8 = 0;
      }
      if ( v7 || v8 )
      {
        v12 = *((_QWORD *)*v2 + 2);
        v13 = *(_DWORD *)(v12 + 12);
        UserSessionState = W32GetUserSessionState(v12, a2);
        LODWORD(v19) = v13;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v7,
          v8,
          *(void **)(UserSessionState + 56744),
          5u,
          7u,
          0x90u,
          (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
          v19);
      }
      v9 = *v2;
      *v2 = (CRecalcState *)*((_QWORD *)*v2 + 1);
      v10 = *(void (__fastcall ***)(CRecalcState *, __int64, unsigned int *))v9;
      *((_QWORD *)v9 + 1) = 0LL;
      (*v10)(v9, 1LL, v6);
    }
    else
    {
      if ( !CRecalcState::ShouldStoreAfterProcessing(*v2, this[2]) )
      {
        v6 = &WPP_RECORDER_INITIALIZED;
        goto LABEL_6;
      }
      ++v3;
      v2 = (CRecalcState **)((char *)*v2 + 8);
    }
  }
  v11 = *v2;
  if ( *v2 )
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
      v17 = *(_DWORD *)(*((_QWORD *)v11 + 2) + 12LL);
      v18 = W32GetUserSessionState(WPP_GLOBAL_Control, v11);
      LODWORD(v19) = v17;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v15,
        v16,
        *(void **)(v18 + 56744),
        5u,
        7u,
        0x91u,
        (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
        v19);
    }
    if ( *v2 )
    {
      (**(void (__fastcall ***)(CRecalcState *, __int64, unsigned int *))*v2)(*v2, 1LL, v6);
    }
    *v2 = 0LL;
  }
}

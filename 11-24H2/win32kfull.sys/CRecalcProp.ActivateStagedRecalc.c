/*
 * XREFs of ?ActivateStagedRecalc@CRecalcProp@@SA?AW4ActivateOutcome@1@PEAUHWND__@@W4StartRecalcReason@@@Z
 * Callers:
 *     ?StartRecalcForDesktop@DesktopRecalc@@YA?AURecalcSignalCounts@1@PEAUtagDESKTOP@@PEAVCMonitorTopology@@W4StartRecalcReason@@@Z
 * Callees:
 *     ?GetRecalcProperty@CRecalcProp@@SAPEAV1@PEBUtagWND@@@Z
 *     ?HasRestorableState@CRecalcProp@@AEAA_NXZ
 *     ?IsWindowEligibleForRecalc@CRecalcProp@@CA_NPEBUtagWND@@@Z
 *     ?NeedsMigration@CRecalcState@@QEBA_NPEBUtagWND@@@Z
 *     ?PruneRecalcStateList@CRecalcProp@@AEAAXPEAVCRecalcState@@@Z
 *     ?ShouldDeferRecalc@CRecalcState@@QEBA_NPEBUtagWND@@W4ShouldDeferRecalcOption@1@@Z
 *     ?ShouldStoreAfterProcessing@CRecalcState@@QEBA_NPEBUtagWND@@@Z
 *     _guard_dispatch_icall
 *     HMValidateHandleNoSecure
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qD
 *     WPP_RECORDER_AND_TRACE_SF_qs
 */

__int64 __fastcall CRecalcProp::ActivateStagedRecalc(__int64 a1, __int64 a2)
{
  int v2; // ebx
  char v3; // di
  const struct tagWND *v4; // rax
  const struct tagWND *v5; // r13
  struct CRecalcProp *RecalcProperty; // rax
  struct CRecalcProp *v7; // rbp
  int v8; // eax
  char v9; // bp
  __int64 v10; // rbx
  void *v11; // r9
  char v12; // r14
  char v13; // bp
  __int64 v14; // rbx
  void *v15; // r9
  char v16; // bp
  __int64 v17; // rbx
  void *v18; // r9
  const char *v19; // rax
  __int64 v21; // rax
  bool v22; // dl
  char v23; // al
  __int64 v24; // rcx
  int v25; // ebx
  __int64 UserSessionState; // rax
  char v27; // r14
  char v28; // bp
  __int64 v29; // rbx
  void *v30; // r9
  char v31; // bp
  __int64 v32; // rbx
  void *v33; // r9
  char v34; // r14
  char v35; // bp
  __int64 v36; // rbx
  void *v37; // r9
  char v38; // bp
  __int64 v39; // rbx
  void *v40; // r9
  bool ShouldStoreAfterProcessing; // al
  __int64 v42; // rcx
  char v43; // bp
  __int64 v44; // rbx
  void *v45; // r9
  char v46; // bp
  __int64 v47; // rbx
  void *v48; // r9
  char v49; // bp
  __int64 v50; // rbx
  void *v51; // r9
  int v53; // [rsp+A0h] [rbp+18h]
  char v54; // [rsp+A0h] [rbp+18h]
  char v55; // [rsp+A8h] [rbp+20h]

  v2 = a2;
  v3 = 1;
  LOBYTE(a2) = 1;
  v4 = (const struct tagWND *)HMValidateHandleNoSecure(a1, a2);
  v5 = v4;
  if ( !v4 )
  {
    return 0LL;
  }
  if ( !CRecalcProp::IsWindowEligibleForRecalc(v4) )
  {
    return 0LL;
  }
  RecalcProperty = CRecalcProp::GetRecalcProperty(v5);
  v7 = RecalcProperty;
  if ( !RecalcProperty )
  {
    return 0LL;
  }
  v8 = *((_DWORD *)RecalcProperty + 6);
  v53 = v8;
  if ( v8 == 2 )
  {
    if ( CRecalcProp::HasRestorableState(v7) && !*((_QWORD *)v7 + 6) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v9 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v9 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v3 = 0;
      }
      if ( v9 || v3 )
      {
        v10 = *(_QWORD *)v5;
        v11 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v9,
          v3,
          v11,
          5u,
          7u,
          0x4Eu,
          (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
          v10);
      }
      return 2LL;
    }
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
      v14 = *(_QWORD *)v5;
      v15 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v12,
        v13,
        v15,
        5u,
        7u,
        0x4Fu,
        (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
        v14);
    }
    return 1LL;
  }
  if ( v8 != 1 )
  {
    v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v3 = 0;
    }
    if ( v16 || v3 )
    {
      v17 = *(_QWORD *)v5;
      v18 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
      v19 = "Busy";
      if ( v53 != 3 )
      {
        v19 = "Free";
      }
      WPP_RECORDER_AND_TRACE_SF_qs(
        WPP_GLOBAL_Control->Logger,
        v16,
        v3,
        v18,
        5u,
        7u,
        0x50u,
        (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
        v17,
        v19);
    }
    return 0LL;
  }
  v21 = *((_QWORD *)v7 + 4);
  *((_DWORD *)v7 + 6) = 2;
  *(_DWORD *)(v21 + 64) = v2;
  v22 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
     && WPP_GLOBAL_Control->Level >= 5u;
  v55 = v22;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v23 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v23 = 0;
  }
  v54 = v23;
  if ( v22 || v23 )
  {
    v24 = *(_QWORD *)(*((_QWORD *)v7 + 4) + 16LL);
    v25 = *(_DWORD *)(v24 + 12);
    UserSessionState = W32GetUserSessionState(v24);
    WPP_RECORDER_AND_TRACE_SF_qD(
      WPP_GLOBAL_Control->Logger,
      v55,
      v54,
      *(void **)(UserSessionState + 56744),
      5u,
      7u,
      0x51u,
      (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
      a1,
      v25);
  }
  if ( (*((_DWORD *)v5 + 95) & 0x10) != 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v27 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v27 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v28 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v28 = 0;
    }
    if ( v27 || v28 )
    {
      v29 = *(_QWORD *)v5;
      v30 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v27,
        v28,
        v30,
        5u,
        7u,
        0x52u,
        (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
        v29);
    }
    return 1LL;
  }
  if ( CRecalcState::ShouldDeferRecalc(*((_QWORD *)v7 + 4), (__int64)v5, 0) )
  {
    if ( CRecalcProp::HasRestorableState(v7) )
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
        v3 = 0;
      }
      if ( v31 || v3 )
      {
        v32 = *(_QWORD *)v5;
        v33 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v31,
          v3,
          v33,
          5u,
          7u,
          0x53u,
          (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
          v32);
      }
      return 2LL;
    }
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
      v36 = *(_QWORD *)v5;
      v37 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v34,
        v35,
        v37,
        5u,
        7u,
        0x54u,
        (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
        v36);
    }
    return 1LL;
  }
  if ( CRecalcState::NeedsMigration(*((CRecalcState **)v7 + 4), (PETHREAD **)v5) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v49 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v49 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v3 = 0;
    }
    if ( v49 || v3 )
    {
      v50 = *(_QWORD *)v5;
      v51 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v49,
        v3,
        v51,
        5u,
        7u,
        0x58u,
        (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
        v50);
    }
    return 2LL;
  }
  if ( CRecalcProp::HasRestorableState(v7) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v38 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v38 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v3 = 0;
    }
    if ( v38 || v3 )
    {
      v39 = *(_QWORD *)v5;
      v40 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v38,
        v3,
        v40,
        5u,
        7u,
        0x55u,
        (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
        v39);
    }
    return 2LL;
  }
  ShouldStoreAfterProcessing = CRecalcState::ShouldStoreAfterProcessing(*((CRecalcState **)v7 + 4), v5);
  v42 = *((_QWORD *)v7 + 4);
  if ( ShouldStoreAfterProcessing )
  {
    *(_QWORD *)(v42 + 8) = *((_QWORD *)v7 + 5);
    *((_QWORD *)v7 + 5) = *((_QWORD *)v7 + 4);
    *((_QWORD *)v7 + 4) = 0LL;
    *((_DWORD *)v7 + 6) = 0;
    CRecalcProp::PruneRecalcStateList((const struct tagWND **)v7, 0LL);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v43 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v43 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v3 = 0;
    }
    if ( v43 || v3 )
    {
      v44 = *(_QWORD *)v5;
      v45 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v43,
        v3,
        v45,
        5u,
        7u,
        0x56u,
        (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
        v44);
    }
  }
  else
  {
    if ( v42 )
    {
      (**(void (__fastcall ***)(__int64, __int64))v42)(v42, 1LL);
    }
    *((_QWORD *)v7 + 4) = 0LL;
    *((_DWORD *)v7 + 6) = 0;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v46 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v46 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v3 = 0;
    }
    if ( v46 || v3 )
    {
      v47 = *(_QWORD *)v5;
      v48 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v46,
        v3,
        v48,
        5u,
        7u,
        0x57u,
        (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
        v47);
    }
  }
  return 3LL;
}

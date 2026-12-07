/*
 * XREFs of ?CreateStagedRecalcState@CRecalcProp@@SA_NPEAUHWND__@@PEAVCMonitorTopology@@@Z
 * Callers:
 *     ?OnMonitorTopologyChanged@DesktopRecalc@@YAXPEAVCMonitorTopology@@@Z
 * Callees:
 *     ?CreateRecalcState@CRecalcState@@SAPEAV1@PEBUtagWND@@PEAVCMonitorTopology@@W4StartRecalcReason@@PEAW4ProcessingDecision@1@@Z
 *     ?EnsureRecalcProperty@CRecalcProp@@CAPEAV1@PEAUtagWND@@@Z
 *     ?GetRecalcProperty@CRecalcProp@@SAPEAV1@PEBUtagWND@@@Z
 *     ?IsWindowEligibleForRecalc@CRecalcProp@@CA_NPEBUtagWND@@@Z
 *     _guard_dispatch_icall
 *     HMValidateHandleNoSecure
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qD
 */

char __fastcall CRecalcProp::CreateStagedRecalcState(HWND a1, struct CMonitorTopology *a2)
{
  char v2; // di
  HWND v3; // r13
  const struct tagWND *v4; // rax
  const struct tagWND *v5; // rbp
  __int64 v6; // rdx
  struct CRecalcProp *RecalcProperty; // rax
  __int64 v8; // rdx
  struct CRecalcProp *v9; // r14
  int v10; // eax
  __int64 v11; // rcx
  char v12; // r13
  char v13; // r12
  __int64 v14; // rax
  void (__fastcall ***v15)(_QWORD, __int64, _QWORD); // rcx
  struct CRecalcProp *v16; // r14
  char v17; // bl
  __int64 v18; // rax
  char v20; // bl
  __int64 UserSessionState; // rax
  CRecalcState *v22; // rax
  char v23; // bp
  char v24; // si
  int v25; // ebx
  __int64 v26; // rax
  USHORT v27; // [rsp+30h] [rbp-58h]
  HWND v28; // [rsp+40h] [rbp-48h]
  int v31; // [rsp+A0h] [rbp+18h] BYREF

  v2 = 1;
  v3 = a1;
  v4 = (const struct tagWND *)HMValidateHandleNoSecure((int)a1, 1);
  v5 = v4;
  if ( !v4 || !CRecalcProp::IsWindowEligibleForRecalc(v4) )
  {
    return 0;
  }
  RecalcProperty = CRecalcProp::GetRecalcProperty(v5, v6);
  v9 = RecalcProperty;
  if ( RecalcProperty )
  {
    v10 = *((_DWORD *)RecalcProperty + 6);
    if ( v10 )
    {
      if ( v10 != 1
        || (v11 = *((_QWORD *)v9 + 4), v8 = *((_QWORD *)v5 + 5), *(_QWORD *)(v11 + 28) == *(_QWORD *)(v8 + 88))
        && *(_QWORD *)(v11 + 36) == *(_QWORD *)(v8 + 96) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
          || (v20 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v20 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v2 = 0;
        }
        if ( v20 || v2 )
        {
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v8);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v20,
            v2,
            *(void **)(UserSessionState + 56744),
            5u,
            7u,
            0x4Au,
            (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
            v3);
        }
        return 0;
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
        v14 = W32GetUserSessionState(WPP_GLOBAL_Control, v8);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v12,
          v13,
          *(void **)(v14 + 56744),
          5u,
          7u,
          0x49u,
          (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
          a1);
      }
      v15 = (void (__fastcall ***)(_QWORD, __int64, _QWORD))*((_QWORD *)v9 + 4);
      if ( v15 )
      {
        (**v15)(v15, 1LL, 0LL);
      }
      v3 = a1;
      *((_QWORD *)v9 + 4) = 0LL;
      *((_DWORD *)v9 + 6) = 0;
    }
  }
  v16 = CRecalcProp::EnsureRecalcProperty(v5, v8);
  if ( !v16 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v2 = 0;
    }
    v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v2 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      return 0;
    }
    v18 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
    v28 = v3;
    v27 = 75;
    goto LABEL_29;
  }
  v31 = 0;
  v22 = CRecalcState::CreateRecalcState((__int64)v5, (__int64)a2, 2, &v31);
  if ( !v22 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v2 = 0;
    }
    v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v2 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      return 0;
    }
    v18 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
    v28 = v3;
    v27 = 76;
LABEL_29:
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v2,
      v17,
      *(void **)(v18 + 56744),
      3u,
      7u,
      v27,
      (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
      v28);
    return 0;
  }
  *((_QWORD *)v16 + 4) = v22;
  *((_DWORD *)v16 + 6) = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v23 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v23 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v24 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v24 = 0;
  }
  if ( v23 || v24 )
  {
    v25 = *((_DWORD *)a2 + 3);
    v26 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
    WPP_RECORDER_AND_TRACE_SF_qD(
      WPP_GLOBAL_Control->Logger,
      v23,
      v24,
      *(void **)(v26 + 56744),
      5u,
      7u,
      0x4Du,
      (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
      v3,
      v25);
  }
  return 1;
}

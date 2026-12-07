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
  struct CRecalcProp *RecalcProperty; // rax
  struct CRecalcProp *v7; // r14
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rdx
  char v11; // r13
  char v12; // r12
  __int64 v13; // rax
  void (__fastcall ***v14)(_QWORD, __int64, _QWORD); // rcx
  struct CRecalcProp *v15; // r14
  char v16; // bl
  __int64 v17; // rax
  char v19; // bl
  __int64 UserSessionState; // rax
  CRecalcState *v21; // rax
  char v22; // bp
  char v23; // si
  int v24; // ebx
  __int64 v25; // rax
  USHORT v26; // [rsp+30h] [rbp-58h]
  HWND v27; // [rsp+40h] [rbp-48h]
  struct CMonitorTopology *v29; // [rsp+98h] [rbp+10h]
  int v30; // [rsp+A0h] [rbp+18h] BYREF

  v29 = a2;
  v2 = 1;
  v3 = a1;
  LOBYTE(a2) = 1;
  v4 = (const struct tagWND *)HMValidateHandleNoSecure((__int64)a1, (__int64)a2);
  v5 = v4;
  if ( !v4 || !CRecalcProp::IsWindowEligibleForRecalc(v4) )
  {
    return 0;
  }
  RecalcProperty = CRecalcProp::GetRecalcProperty(v5);
  v7 = RecalcProperty;
  if ( RecalcProperty )
  {
    v8 = *((_DWORD *)RecalcProperty + 6);
    if ( v8 )
    {
      if ( v8 != 1
        || (v9 = *((_QWORD *)v7 + 4), v10 = *((_QWORD *)v5 + 5), *(_QWORD *)(v9 + 28) == *(_QWORD *)(v10 + 88))
        && *(_QWORD *)(v9 + 36) == *(_QWORD *)(v10 + 96) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
          || (v19 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v19 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v2 = 0;
        }
        if ( v19 || v2 )
        {
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v19,
            v2,
            *(void **)(UserSessionState + 56744),
            5u,
            7u,
            0x4Au,
            (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
            v3);
        }
        return 0;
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
        v13 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v11,
          v12,
          *(void **)(v13 + 56744),
          5u,
          7u,
          0x49u,
          (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
          a1);
      }
      v14 = (void (__fastcall ***)(_QWORD, __int64, _QWORD))*((_QWORD *)v7 + 4);
      if ( v14 )
      {
        (**v14)(v14, 1LL, 0LL);
      }
      v3 = a1;
      *((_QWORD *)v7 + 4) = 0LL;
      *((_DWORD *)v7 + 6) = 0;
    }
  }
  v15 = CRecalcProp::EnsureRecalcProperty(v5);
  if ( !v15 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v2 = 0;
    }
    v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v2 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      return 0;
    }
    v17 = W32GetUserSessionState(WPP_GLOBAL_Control);
    v27 = v3;
    v26 = 75;
    goto LABEL_29;
  }
  v30 = 0;
  v21 = CRecalcState::CreateRecalcState((__int64)v5, (__int64)v29, 2, &v30);
  if ( !v21 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v2 = 0;
    }
    v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v2 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      return 0;
    }
    v17 = W32GetUserSessionState(WPP_GLOBAL_Control);
    v27 = v3;
    v26 = 76;
LABEL_29:
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v2,
      v16,
      *(void **)(v17 + 56744),
      3u,
      7u,
      v26,
      (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
      v27);
    return 0;
  }
  *((_QWORD *)v15 + 4) = v21;
  *((_DWORD *)v15 + 6) = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v22 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v22 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v23 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v23 = 0;
  }
  if ( v22 || v23 )
  {
    v24 = *((_DWORD *)v29 + 3);
    v25 = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_qD(
      WPP_GLOBAL_Control->Logger,
      v22,
      v23,
      *(void **)(v25 + 56744),
      5u,
      7u,
      0x4Du,
      (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
      v3,
      v24);
  }
  return 1;
}

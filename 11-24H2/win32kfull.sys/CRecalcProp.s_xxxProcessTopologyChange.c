/*
 * XREFs of ?s_xxxProcessTopologyChange@CRecalcProp@@SAXPEAUHWND__@@PEAVCRecalcContext@@@Z
 * Callers:
 *     ?s_xxxOnWindowBecomingVisible@CRecalcProp@@SAXPEAUtagWND@@PEAUtagWINDOWPOS@@@Z
 *     ?s_xxxOnWindowRestoreFromMinimized@CRecalcProp@@SA_NPEAUtagWND@@_N@Z
 *     ?s_xxxOnWindowRestoreFromMinimizedOld@CRecalcProp@@SA_NPEAUtagWND@@_NPEA_NPEAKPEAUtagRECT@@@Z
 *     ?s_xxxProcessRecalcSignal@CRecalcProp@@SAXW4SignalReason@DesktopRecalc@@PEAUHWND__@@@Z
 * Callees:
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagCURSOR@@$00$00@@QEAAPEAUtagCURSOR@@XZ
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMOptionalThreadLock@UtagHOOK@@@@QEAA@XZ
 *     ?FindRestorableRecalcState@CRecalcProp@@AEAAPEAVCRecalcState@@XZ
 *     ?GetRecalcProperty@CRecalcProp@@SAPEAV1@PEBUtagWND@@@Z
 *     ?GetResultString@CRecalcContext@@QEAAPEBDXZ
 *     ?HandleDesktopRecalcForWindow@DesktopRecalc@InputTraceLogging@@SAXQEAUHWND__@@PEBDII@Z
 *     ?IsPendingAndEquivalentMonitorSet@CRecalcState@@QEAA_NPEBUtagWND@@@Z
 *     ?IsWindowEligibleForRecalc@CRecalcProp@@CA_NPEBUtagWND@@@Z
 *     ?PruneRecalcStateList@CRecalcProp@@AEAAXPEAVCRecalcState@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?RemoveRecalcProperty@CRecalcProp@@CAXPEAUtagWND@@@Z
 *     ?ShouldDeferRecalc@CRecalcState@@QEBA_NPEBUtagWND@@W4ShouldDeferRecalcOption@1@@Z
 *     ?xxxProcessPendingRecalcState@CRecalcProp@@AEAA_NPEAVCRecalcState@@_NPEAVCRecalcContext@@@Z
 *     ?xxxProcessPendingRecalcStateOld@CRecalcProp@@AEAAXPEAUtagWND@@PEAVCRecalcState@@_NPEAVCRecalcContext@@@Z
 *     Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline
 *     Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline
 *     HMValidateHandleNoSecure
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall CRecalcProp::s_xxxProcessTopologyChange(HWND a1, struct CRecalcContext *a2)
{
  struct CRecalcContext *v2; // r14
  char v3; // di
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rsi
  struct CRecalcProp *RecalcProperty; // rax
  struct CRecalcProp *v9; // rbx
  char v10; // bl
  __int64 UserSessionState; // rax
  char v12; // bl
  __int64 v13; // rax
  char IsPendingAndEquivalentMonitorSet; // r13
  struct CRecalcState *RestorableRecalcState; // r15
  int v16; // eax
  int v17; // ebp
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rcx
  struct tagTHREADINFO *v21; // rax
  WPP_TRACE_CONTROL_BLOCK *v22; // rcx
  char v23; // al
  __int64 v24; // rax
  char v25; // al
  __int64 v26; // rdx
  const struct tagWND *v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // rax
  char v31; // bp
  HWND v32; // rbx
  __int64 v33; // rax
  const char *ResultString; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  const struct tagWND *v36; // rcx
  char v37; // [rsp+50h] [rbp-58h]
  ULONG_PTR BugCheckParameter3[10]; // [rsp+58h] [rbp-50h] BYREF
  bool v40; // [rsp+C0h] [rbp+18h]
  char v41; // [rsp+C0h] [rbp+18h]
  char v42; // [rsp+C8h] [rbp+20h]

  v2 = a2;
  v3 = 1;
  LOBYTE(a2) = 1;
  v7 = HMValidateHandleNoSecure((__int64)a1, (__int64)a2);
  if ( !v7 )
  {
    return;
  }
  if ( *(struct tagTHREADINFO **)(v7 + 16) != PtiCurrent(v6, v5) && (unsigned int)(*((_DWORD *)v2 + 8) - 3) > 1 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 4147);
  }
  RecalcProperty = CRecalcProp::GetRecalcProperty((const struct tagWND *)v7);
  v9 = RecalcProperty;
  if ( !RecalcProperty || !*((_QWORD *)RecalcProperty + 4) || *((_QWORD *)RecalcProperty + 6) )
  {
    return;
  }
  if ( (unsigned int)Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline() && *((_DWORD *)v9 + 6) == 1 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v10 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v10 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v3 = 0;
    }
    if ( v10 || v3 )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v10,
        v3,
        *(void **)(UserSessionState + 56744),
        5u,
        7u,
        0x81u,
        (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
        a1);
    }
    return;
  }
  if ( *((_DWORD *)v9 + 6) != 2 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 4167);
  }
  if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline()
    && *((_BYTE *)v9 + 56)
    && !CRecalcProp::IsWindowEligibleForRecalc((const struct tagWND *)v7) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v3 = 0;
    }
    v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v3 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v13 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v3,
        v12,
        *(void **)(v13 + 56744),
        4u,
        7u,
        0x82u,
        (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
        a1);
    }
    return;
  }
  IsPendingAndEquivalentMonitorSet = CRecalcState::IsPendingAndEquivalentMonitorSet(
                                       *((CRecalcState **)v9 + 4),
                                       *((const struct tagWND **)v9 + 2));
  RestorableRecalcState = 0LL;
  v16 = *((_DWORD *)v2 + 8);
  v17 = 0;
  if ( v16 == 3 )
  {
    v17 = 1;
  }
  else if ( v16 == 4 )
  {
    v17 = 3;
  }
  else if ( !IsPendingAndEquivalentMonitorSet )
  {
    RestorableRecalcState = CRecalcProp::FindRestorableRecalcState(v9);
    if ( RestorableRecalcState )
    {
      v17 = (*(_BYTE *)(*(_QWORD *)(v7 + 40) + 31LL) & 0x20) != 0;
    }
  }
  v40 = 0;
  if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
  {
    v40 = !CRecalcProp::IsWindowEligibleForRecalc((const struct tagWND *)v7);
  }
  if ( CRecalcState::ShouldDeferRecalc(*((_QWORD *)v9 + 4), v7, v17) )
  {
    *(_DWORD *)v2 = 1;
    if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
    {
      *((_DWORD *)v2 + 3) = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v20) + 21056) + 7500LL);
      *((_DWORD *)v2 + 4) = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v9 + 4) + 16LL) + 12LL);
    }
    goto LABEL_76;
  }
  v21 = PtiCurrent(v19, v18);
  Win32HM_LockIntoThread<1>((__int64)v21, v7, (__int64 *)BugCheckParameter3);
  v42 = 1;
  if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( v40 )
    {
      v22 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v23 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v23 = 0;
      }
      v41 = v23;
      v37 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v23 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v22) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        v24 = W32GetUserSessionState(v22);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v41,
          v37,
          *(void **)(v24 + 56744),
          4u,
          7u,
          0x83u,
          (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
          a1);
      }
      *(_DWORD *)v2 = 2;
    }
    else
    {
      v25 = CRecalcProp::xxxProcessPendingRecalcState(v9, RestorableRecalcState, IsPendingAndEquivalentMonitorSet, v2);
      LOBYTE(v26) = 1;
      v42 = v25;
      v27 = (const struct tagWND *)HMValidateHandleNoSecure((__int64)a1, v26);
      if ( v27 != (const struct tagWND *)v7 || (v9 = CRecalcProp::GetRecalcProperty(v27)) == 0LL )
      {
LABEL_74:
        Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3, v28);
        return;
      }
    }
  }
  else
  {
    CRecalcProp::xxxProcessPendingRecalcStateOld(
      (struct CMonitorTopology **)v9,
      (struct tagTHREADINFO **)v7,
      RestorableRecalcState,
      IsPendingAndEquivalentMonitorSet,
      v2);
  }
  if ( !(unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() || v42 )
  {
    if ( IsPendingAndEquivalentMonitorSet )
    {
      RestorableRecalcState = (struct CRecalcState *)*((_QWORD *)v9 + 5);
    }
    CRecalcProp::PruneRecalcStateList((const struct tagWND **)v9, RestorableRecalcState);
  }
  v30 = Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v29);
  v28 = 0LL;
  if ( !v30 )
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
      v32 = *(HWND *)v7;
      v33 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v31,
        v3,
        *(void **)(v33 + 56744),
        5u,
        7u,
        0x84u,
        (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
        v32);
    }
    goto LABEL_74;
  }
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3, 0LL);
LABEL_76:
  ResultString = CRecalcContext::GetResultString(v2);
  InputTraceLogging::DesktopRecalc::HandleDesktopRecalcForWindow(*(HWND *)v7, ResultString);
  IsEnabledDeviceUsageNoInline = Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline();
  v36 = (const struct tagWND *)v7;
  if ( IsEnabledDeviceUsageNoInline )
  {
    v9 = CRecalcProp::GetRecalcProperty((const struct tagWND *)v7);
    if ( !v9 )
    {
      return;
    }
    v36 = (const struct tagWND *)v7;
  }
  if ( !CRecalcProp::IsWindowEligibleForRecalc(v36)
    || !*((_QWORD *)v9 + 4) && !*((_QWORD *)v9 + 5) && !*((_QWORD *)v9 + 10) )
  {
    CRecalcProp::RemoveRecalcProperty((struct tagWND *)v7);
  }
}

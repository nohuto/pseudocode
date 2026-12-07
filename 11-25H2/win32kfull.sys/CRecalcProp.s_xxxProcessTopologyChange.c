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
  char v3; // di
  __int64 v5; // rsi
  __int64 v6; // rdx
  struct CRecalcProp *RecalcProperty; // rax
  struct CRecalcProp *v8; // rbx
  __int64 v9; // rdx
  char v10; // bl
  __int64 UserSessionState; // rax
  __int64 v12; // rdx
  char v13; // bl
  __int64 v14; // rax
  char IsPendingAndEquivalentMonitorSet; // r13
  struct CRecalcState *RestorableRecalcState; // r15
  int v17; // eax
  int v18; // ebp
  __int64 v19; // rdx
  __int64 v20; // rcx
  struct tagTHREADINFO *v21; // rax
  WPP_TRACE_CONTROL_BLOCK *v22; // rcx
  char v23; // al
  __int64 v24; // rax
  const struct tagWND *v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rdx
  char v28; // bp
  HWND v29; // rbx
  __int64 v30; // rax
  const char *ResultString; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v33; // rdx
  const struct tagWND *v34; // rcx
  char v35; // [rsp+50h] [rbp-58h]
  ULONG_PTR BugCheckParameter3[10]; // [rsp+58h] [rbp-50h] BYREF
  bool v38; // [rsp+C0h] [rbp+18h]
  char v39; // [rsp+C0h] [rbp+18h]
  char v40; // [rsp+C8h] [rbp+20h]

  v3 = 1;
  v5 = HMValidateHandleNoSecure((int)a1, 1);
  if ( !v5 )
  {
    return;
  }
  if ( *(struct tagTHREADINFO **)(v5 + 16) != PtiCurrent() && (unsigned int)(*((_DWORD *)a2 + 8) - 3) > 1 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 4147);
  }
  RecalcProperty = CRecalcProp::GetRecalcProperty((const struct tagWND *)v5, v6);
  v8 = RecalcProperty;
  if ( !RecalcProperty || !*((_QWORD *)RecalcProperty + 4) || *((_QWORD *)RecalcProperty + 6) )
  {
    return;
  }
  if ( (unsigned int)Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline() && *((_DWORD *)v8 + 6) == 1 )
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
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v9);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v10,
        v3,
        *(void **)(UserSessionState + 56744),
        5u,
        7u,
        0x81u,
        (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
        a1);
    }
    return;
  }
  if ( *((_DWORD *)v8 + 6) != 2 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 4167);
  }
  if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline()
    && *((_BYTE *)v8 + 56)
    && !CRecalcProp::IsWindowEligibleForRecalc((const struct tagWND *)v5) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v3 = 0;
    }
    v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v3 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v14 = W32GetUserSessionState(WPP_GLOBAL_Control, v12);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v3,
        v13,
        *(void **)(v14 + 56744),
        4u,
        7u,
        0x82u,
        (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
        a1);
    }
    return;
  }
  IsPendingAndEquivalentMonitorSet = CRecalcState::IsPendingAndEquivalentMonitorSet(
                                       *((CRecalcState **)v8 + 4),
                                       *((const struct tagWND **)v8 + 2));
  RestorableRecalcState = 0LL;
  v17 = *((_DWORD *)a2 + 8);
  v18 = 0;
  if ( v17 == 3 )
  {
    v18 = 1;
  }
  else if ( v17 == 4 )
  {
    v18 = 3;
  }
  else if ( !IsPendingAndEquivalentMonitorSet )
  {
    RestorableRecalcState = CRecalcProp::FindRestorableRecalcState(v8);
    if ( RestorableRecalcState )
    {
      v18 = (*(_BYTE *)(*(_QWORD *)(v5 + 40) + 31LL) & 0x20) != 0;
    }
  }
  v38 = 0;
  if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
  {
    v38 = !CRecalcProp::IsWindowEligibleForRecalc((const struct tagWND *)v5);
  }
  if ( CRecalcState::ShouldDeferRecalc(*((_QWORD *)v8 + 4), v5, v18) )
  {
    *(_DWORD *)a2 = 1;
    if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
    {
      *((_DWORD *)a2 + 3) = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v20, v19) + 21056) + 7500LL);
      *((_DWORD *)a2 + 4) = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v8 + 4) + 16LL) + 12LL);
    }
    goto LABEL_76;
  }
  v21 = PtiCurrent();
  Win32HM_LockIntoThread<1>((__int64)v21, v5, (__int64 *)BugCheckParameter3);
  v40 = 1;
  if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( v38 )
    {
      v22 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v23 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v23 = 0;
      }
      v39 = v23;
      v35 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v23 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v22) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        v24 = W32GetUserSessionState(v22, 0LL);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v39,
          v35,
          *(void **)(v24 + 56744),
          4u,
          7u,
          0x83u,
          (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
          a1);
      }
      *(_DWORD *)a2 = 2;
    }
    else
    {
      v40 = CRecalcProp::xxxProcessPendingRecalcState(v8, RestorableRecalcState, IsPendingAndEquivalentMonitorSet, a2);
      v25 = (const struct tagWND *)HMValidateHandleNoSecure((int)a1, 1);
      if ( v25 != (const struct tagWND *)v5 || (v8 = CRecalcProp::GetRecalcProperty(v25, v26)) == 0LL )
      {
LABEL_74:
        Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3);
        return;
      }
    }
  }
  else
  {
    CRecalcProp::xxxProcessPendingRecalcStateOld(
      (struct CMonitorTopology **)v8,
      (struct tagTHREADINFO **)v5,
      RestorableRecalcState,
      IsPendingAndEquivalentMonitorSet,
      a2);
  }
  if ( !(unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() || v40 )
  {
    if ( IsPendingAndEquivalentMonitorSet )
    {
      RestorableRecalcState = (struct CRecalcState *)*((_QWORD *)v8 + 5);
    }
    CRecalcProp::PruneRecalcStateList((const struct tagWND **)v8, RestorableRecalcState);
  }
  if ( !Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v27) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v28 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v28 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v3 = 0;
    }
    if ( v28 || v3 )
    {
      v29 = *(HWND *)v5;
      v30 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v28,
        v3,
        *(void **)(v30 + 56744),
        5u,
        7u,
        0x84u,
        (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
        v29);
    }
    goto LABEL_74;
  }
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3);
LABEL_76:
  ResultString = CRecalcContext::GetResultString(a2);
  InputTraceLogging::DesktopRecalc::HandleDesktopRecalcForWindow(*(HWND *)v5, ResultString);
  IsEnabledDeviceUsageNoInline = Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline();
  v34 = (const struct tagWND *)v5;
  if ( IsEnabledDeviceUsageNoInline )
  {
    v8 = CRecalcProp::GetRecalcProperty((const struct tagWND *)v5, v33);
    if ( !v8 )
    {
      return;
    }
    v34 = (const struct tagWND *)v5;
  }
  if ( !CRecalcProp::IsWindowEligibleForRecalc(v34)
    || !*((_QWORD *)v8 + 4) && !*((_QWORD *)v8 + 5) && !*((_QWORD *)v8 + 10) )
  {
    CRecalcProp::RemoveRecalcProperty((struct tagWND *)v5);
  }
}

/*
 * XREFs of ?PerformDelayedSwitchToApplicationDesktopCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ElapsedULONG@Timer@@QEAAKXZ
 *     ?PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AutomaticSignOnLockSetting@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SetShellStartupCompleteOrTimedOut@CSession@@QEAAXH@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     SignalManagerSetSignal
 *     WPP_SF_d
 */

void __fastcall PerformDelayedSwitchToApplicationDesktopCallback(
        PTP_CALLBACK_INSTANCE Instance,
        PVOID Context,
        PTP_WAIT Wait,
        int WaitResult)
{
  int v6; // edi
  WPP_TRACE_CONTROL_BLOCK *v7; // rcx
  _FILETIME *v8; // rcx
  unsigned int v9; // eax
  int v10; // edx
  const unsigned __int16 *v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // eax

  v6 = *(_DWORD *)(*((_QWORD *)Context + 2) + 384LL);
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    if ( (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x41u, (__int64)&WPP_c7595c30cc18308e1f3ab649df192b79_Traceguids, WaitResult);
      v7 = WPP_GLOBAL_Control;
    }
    if ( v7 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v7->Flags[0] & 0x1000) != 0 && v7->Level >= 4u )
    {
      WPP_SF_d(v7->Logger, 0x42u, (__int64)&WPP_c7595c30cc18308e1f3ab649df192b79_Traceguids, v6);
    }
  }
  v8 = (_FILETIME *)(*((_QWORD *)Context + 2) + 72LL);
  if ( !*(_QWORD *)v8 )
  {
    GetSystemTimeAsFileTime(v8);
  }
  v9 = Timer::ElapsedULONG((Timer *)(*((_QWORD *)Context + 2) + 64LL));
  WinSqmSetDWORD(0LL, 6407LL, v9);
  CSession::SetShellStartupCompleteOrTimedOut(*((CSession **)Context + 2), v10);
  v11 = L"ShellStartupShellStarted";
  if ( WaitResult )
  {
    v11 = L"ShellStartupTimeout";
  }
  RecordBlackboxInfo(v11, 0, (struct _WLSM_GLOBAL_CONTEXT *)Context);
  if ( v6 )
  {
    if ( v6 == 1 )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutomaticSignOnLockSetting>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_AutomaticSignOnLockSetting>::GetImpl'::`2'::impl,
        1u,
        v12,
        v13);
    }
    v14 = WlStateMachineSetSignal(0x1Fu, 0LL);
  }
  else
  {
    v14 = 13;
    if ( lpMem )
    {
      v14 = SignalManagerSetSignal(
              *(PRTL_CRITICAL_SECTION *)lpMem,
              0x1Eu,
              *(_QWORD *)(*((_QWORD *)lpMem + 4) + 240LL),
              0LL);
    }
  }
  if ( v14
    && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x43u, (__int64)&WPP_c7595c30cc18308e1f3ab649df192b79_Traceguids, v14);
  }
  PerformPostOOBEWorkIfNecessary((struct _WLSM_GLOBAL_CONTEXT *)Context);
}

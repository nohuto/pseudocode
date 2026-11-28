/*
 * XREFs of ?PerformDelayedSwitchToApplicationDesktopCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x14002D760
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     SignalManagerSetSignal @ 0x140016B10 (SignalManagerSetSignal.c)
 *     ?SetShellStartupCompleteOrTimedOut@CSession@@QEAAXH@Z @ 0x14002D8F8 (-SetShellStartupCompleteOrTimedOut@CSession@@QEAAXH@Z.c)
 *     ?ElapsedULONG@Timer@@QEAAKXZ @ 0x14002D97C (-ElapsedULONG@Timer@@QEAAKXZ.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002D9F0 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AutomaticSignOnLockSetting@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x140030058 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AutomaticSignOnLockSetting@@@details@wil@.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140032E10 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 */

void __fastcall PerformDelayedSwitchToApplicationDesktopCallback(
        PTP_CALLBACK_INSTANCE a1,
        PVOID a2,
        PTP_WAIT a3,
        int a4)
{
  int v6; // edi
  CUser *v7; // rcx
  _FILETIME *v8; // rcx
  unsigned int v9; // eax
  int v10; // edx
  const unsigned __int16 *v11; // rcx
  __int64 v12; // rdx
  int v13; // eax

  v6 = *(_DWORD *)(*((_QWORD *)a2 + 2) + 384LL);
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control )
  {
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x41u,
        (__int64)&WPP_f736d656469236756c15358f2086e881_Traceguids,
        a4);
      v7 = WPP_GLOBAL_Control;
    }
    if ( v7 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v7 + 7) & 0x1000) != 0 && *((_BYTE *)v7 + 25) >= 4u )
      WPP_SF_d(*((_QWORD *)v7 + 2), 0x42u, (__int64)&WPP_f736d656469236756c15358f2086e881_Traceguids, v6);
  }
  v8 = (_FILETIME *)(*((_QWORD *)a2 + 2) + 72LL);
  if ( !*(_QWORD *)v8 )
    GetSystemTimeAsFileTime(v8);
  v9 = Timer::ElapsedULONG((Timer *)(*((_QWORD *)a2 + 2) + 64LL));
  WinSqmSetDWORD(0LL, 6407LL, v9);
  CSession::SetShellStartupCompleteOrTimedOut(*((CSession **)a2 + 2), v10);
  v11 = L"ShellStartupShellStarted";
  if ( a4 )
    v11 = L"ShellStartupTimeout";
  RecordBlackboxInfo(v11, 0, (struct _WLSM_GLOBAL_CONTEXT *)a2);
  if ( v6 )
  {
    if ( v6 == 1 )
    {
      LOBYTE(v12) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutomaticSignOnLockSetting>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_AutomaticSignOnLockSetting>::GetImpl'::`2'::impl,
        v12);
    }
    v13 = WlStateMachineSetSignal(0x1Fu, 0LL);
  }
  else
  {
    v13 = 13;
    if ( lpMem )
      v13 = SignalManagerSetSignal(
              *(PRTL_CRITICAL_SECTION *)lpMem,
              0x1Eu,
              *(_QWORD *)(*((_QWORD *)lpMem + 4) + 240LL),
              0LL);
  }
  if ( v13
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x43u, (__int64)&WPP_f736d656469236756c15358f2086e881_Traceguids, v13);
  }
  PerformPostOOBEWorkIfNecessary((struct _WLSM_GLOBAL_CONTEXT *)a2);
}

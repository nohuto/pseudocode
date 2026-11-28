/*
 * XREFs of ?PerformDelayedSwitchToApplicationDesktopPerformanceCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x14003DE20
 * Callers:
 *     <none>
 * Callees:
 *     ??$ShellStartupWaitStopReason@W40@J@WinlogonProvider@@SAX$$QEAW4ShellStartupWaitStopReason@@$$QEAJ@Z @ 0x14003DE8C (--$ShellStartupWaitStopReason@W40@J@WinlogonProvider@@SAX$$QEAW4ShellStartupWaitStopReason@@$$QE.c)
 */

void __fastcall PerformDelayedSwitchToApplicationDesktopPerformanceCallback(
        PTP_CALLBACK_INSTANCE a1,
        _QWORD *a2,
        PTP_WAIT a3,
        int a4)
{
  __int64 v4; // r8
  BOOL v5[6]; // [rsp+30h] [rbp-18h] BYREF
  int v6; // [rsp+58h] [rbp+10h] BYREF
  BOOL Buffer; // [rsp+68h] [rbp+20h] BYREF

  v4 = a2[2];
  v6 = a4;
  v5[0] = a4 != 0;
  Buffer = v5[0];
  RtlPublishWnfStateData(WNF_SHEL_WINLOGON_DESKTOP_SWITCH_TIMED_OUT, 0LL, &Buffer, 4u, (const void *)(v4 + 88));
  WinlogonProvider::ShellStartupWaitStopReason<enum ShellStartupWaitStopReason,long>(v5, &v6);
}

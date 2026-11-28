/*
 * XREFs of ?SetShellStartupCompleteOrTimedOut@CSession@@QEAAXH@Z @ 0x14002D8F8
 * Callers:
 *     ?PerformDelayedSwitchToApplicationDesktopCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x14002D760 (-PerformDelayedSwitchToApplicationDesktopCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAI.c)
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z @ 0x140055F1C (-PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 */

void __fastcall CSession::SetShellStartupCompleteOrTimedOut(CSession *this, int a2)
{
  NTSTATUS v2; // eax
  int Buffer; // [rsp+48h] [rbp+10h] BYREF

  Buffer = a2;
  LOBYTE(Buffer) = 0;
  *((_DWORD *)this + 52) = 1;
  v2 = RtlPublishWnfStateData(WNF_SHEL_LOCK_ON_LOGON, 0LL, &Buffer, 1u, (char *)this + 88);
  if ( v2
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x62u, (__int64)&WPP_f736d656469236756c15358f2086e881_Traceguids, v2);
  }
}

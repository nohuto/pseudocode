/*
 * XREFs of ?MonitorOffWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x140042FA0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x140042AC4 (WPP_SF_.c)
 *     ?WaitForAsyncSwitchDesktop@CSession@@QEAAXXZ @ 0x1400651F0 (-WaitForAsyncSwitchDesktop@CSession@@QEAAXXZ.c)
 */

void __fastcall MonitorOffWorkerCallback(PTP_CALLBACK_INSTANCE a1, CSession *a2, PTP_WORK a3)
{
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x30u, (__int64)&WPP_f736d656469236756c15358f2086e881_Traceguids);
  }
  CSession::WaitForAsyncSwitchDesktop(a2);
  NtPowerInformation(SystemMonitorHiberBootPowerOff, 0LL, 0, 0LL, 0);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x31u, (__int64)&WPP_f736d656469236756c15358f2086e881_Traceguids);
  }
}

/*
 * XREFs of ?AsyncTurnOffMonitor@CSession@@QEAAXXZ @ 0x1400404FC
 * Callers:
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004B2E0 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     WPP_SF_ @ 0x140042D64 (WPP_SF_.c)
 */

void __fastcall CSession::AsyncTurnOffMonitor(PTP_WORK *Context)
{
  PTP_WORK *v1; // rbx
  _TP_WORK *v3; // rcx
  NTSTATUS v4; // eax

  v1 = Context + 28;
  v3 = Context[28];
  if ( v3 )
  {
    TpWaitForWork(v3, 0);
  }
  else
  {
    v4 = TpAllocWork(v1, MonitorOffWorkerCallback, Context, 0LL);
    if ( v4 < 0 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x32u,
          (__int64)&WPP_f736d656469236756c15358f2086e881_Traceguids,
          v4);
      }
      NtPowerInformation(SystemMonitorHiberBootPowerOff, 0LL, 0, 0LL, 0);
      return;
    }
  }
  TpPostWork(*v1);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 51LL, &WPP_f736d656469236756c15358f2086e881_Traceguids);
  }
}

/*
 * XREFs of ?AsyncTurnOffMonitor@CSession@@QEAAXXZ
 * Callers:
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     WPP_SF_
 *     WPP_SF_d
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
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
      {
        WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x32u, (__int64)&WPP_f736d656469236756c15358f2086e881_Traceguids, v4);
      }
      NtPowerInformation(SystemMonitorHiberBootPowerOff, 0LL, 0, 0LL, 0);
      return;
    }
  }
  TpPostWork(*v1);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x33u, (__int64)&WPP_f736d656469236756c15358f2086e881_Traceguids);
  }
}

/*
 * XREFs of ?AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z
 * Callers:
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z
 *     WPP_SF_
 *     WPP_SF_d
 */

void __fastcall CSession::AsyncSwitchDesktop(__int64 a1, int a2, unsigned int a3)
{
  PTP_WORK *v3; // rbx
  _TP_WORK *v5; // rcx
  NTSTATUS v8; // eax

  v3 = (PTP_WORK *)(a1 + 216);
  v5 = *(_TP_WORK **)(a1 + 216);
  if ( v5 )
  {
    TpWaitForWork(v5, 0);
  }
  else
  {
    v8 = TpAllocWork(v3, (PTP_WORK_CALLBACK)SwitchDesktopWorkerCallback, &qword_1400E4DD8, 0LL);
    if ( v8 < 0 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
      {
        WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x34u, (__int64)&WPP_c7595c30cc18308e1f3ab649df192b79_Traceguids, v8);
      }
      CSession::SwitchDesktop(a1, a2, 0LL, a3, 0);
      return;
    }
  }
  qword_1400E4DD8 = a1;
  dword_1400E4DE0 = a2;
  dword_1400E4DE4 = a3;
  TpPostWork(*v3);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x35u, (__int64)&WPP_c7595c30cc18308e1f3ab649df192b79_Traceguids);
  }
}

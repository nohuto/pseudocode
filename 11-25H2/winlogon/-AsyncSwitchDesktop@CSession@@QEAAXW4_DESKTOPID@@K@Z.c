/*
 * XREFs of ?AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z @ 0x14003DC20
 * Callers:
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004B2E0 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x14004B950 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x14002BF10 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     WPP_SF_ @ 0x140042D64 (WPP_SF_.c)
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
    v8 = TpAllocWork(v3, (PTP_WORK_CALLBACK)SwitchDesktopWorkerCallback, &qword_1400E4E40, 0LL);
    if ( v8 < 0 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x34u,
          (__int64)&WPP_f736d656469236756c15358f2086e881_Traceguids,
          v8);
      }
      CSession::SwitchDesktop(a1, a2, 0LL, a3, 0);
      return;
    }
  }
  qword_1400E4E40 = a1;
  dword_1400E4E48 = a2;
  dword_1400E4E4C = a3;
  TpPostWork(*v3);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 53LL, &WPP_f736d656469236756c15358f2086e881_Traceguids);
  }
}

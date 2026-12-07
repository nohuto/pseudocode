/*
 * XREFs of CrmStateMonitorPostShellReadyTimeSinceLogonCallback
 * Callers:
 *     <none>
 * Callees:
 *     CrmRegisterToStateMonitor
 *     CrmStateMonitorPostShellReadySetAndReset
 */

void __fastcall CrmStateMonitorPostShellReadyTimeSinceLogonCallback(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rbx
  _TP_TIMER *v4; // rcx
  LARGE_INTEGER DueTime; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1 - 64;
  if ( !*a3 )
  {
    TpSetTimer(*(PTP_TIMER *)(v3 + 136), 0LL, 0, 0);
    TpWaitForTimer(*(PTP_TIMER *)(v3 + 136), 1u);
    CrmStateMonitorPostShellReadySetAndReset((_RTL_SRWLOCK *)v3, 0);
    *(_DWORD *)(v3 + 160) = 0;
    *(_OWORD *)(v3 + 144) = 0LL;
    CrmRegisterToStateMonitor(v3 + 88, 24);
    *(_DWORD *)(v3 + 180) = 0;
    *(_OWORD *)(v3 + 164) = 0LL;
    CrmRegisterToStateMonitor(v3 + 112, 25);
    v4 = *(_TP_TIMER **)(v3 + 136);
    DueTime.QuadPart = -3000000000LL;
    TpSetTimer(v4, &DueTime, 0, 0x7D0u);
  }
}

/*
 * XREFs of CrmStateMonitorTimeSinceBootCleanup
 * Callers:
 *     CrmStateMonitorCleanup
 * Callees:
 *     <none>
 */

void __fastcall CrmStateMonitorTimeSinceBootCleanup(__int64 a1)
{
  _TP_TIMER *v2; // rcx

  v2 = *(_TP_TIMER **)(a1 + 72);
  if ( v2 )
  {
    TpSetTimer(v2, 0LL, 0, 0);
    TpWaitForTimer(*(PTP_TIMER *)(a1 + 72), 1u);
    TpReleaseTimer(*(PTP_TIMER *)(a1 + 72));
  }
}

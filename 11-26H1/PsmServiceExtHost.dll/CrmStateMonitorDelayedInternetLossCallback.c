/*
 * XREFs of CrmStateMonitorDelayedInternetLossCallback
 * Callers:
 *     <none>
 * Callees:
 *     CrmStateMonitorStateSet
 *     CrmStateRoutineSebLevel
 */

void __fastcall CrmStateMonitorDelayedInternetLossCallback(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  int v4; // eax
  _TP_TIMER *v5; // rcx
  int v6; // [rsp+30h] [rbp+8h] BYREF
  LARGE_INTEGER DueTime; // [rsp+48h] [rbp+20h] BYREF

  v3 = a1 - 64;
  v4 = CrmStateRoutineSebLevel(a3);
  v5 = *(_TP_TIMER **)(v3 + 88);
  if ( v4 )
  {
    TpSetTimer(v5, 0LL, 0, 0);
    TpWaitForTimer(*(PTP_TIMER *)(v3 + 88), 1u);
    v6 = 0;
    CrmStateMonitorStateSet((_RTL_SRWLOCK *)v3, &v6, 4uLL, 0);
  }
  else
  {
    DueTime.QuadPart = -1200000000LL;
    TpSetTimer(v5, &DueTime, 0, 0x7530u);
  }
}

/*
 * XREFs of CrmStateMonitorTimeSinceLogonReset
 * Callers:
 *     CrmSessionUserNotification
 * Callees:
 *     CrmStateMonitorStateSet
 */

void __fastcall CrmStateMonitorTimeSinceLogonReset(__int64 a1)
{
  _TP_TIMER *v2; // rcx
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF
  LARGE_INTEGER DueTime; // [rsp+38h] [rbp+10h] BYREF

  TpSetTimer(*(PTP_TIMER *)(a1 + 72), 0LL, 0, 0);
  TpWaitForTimer(*(PTP_TIMER *)(a1 + 72), 1u);
  v3 = 0LL;
  CrmStateMonitorStateSet((_RTL_SRWLOCK *)a1, &v3, 8uLL, 1);
  v2 = *(_TP_TIMER **)(a1 + 72);
  *(_QWORD *)(a1 + 64) = 30LL;
  DueTime.QuadPart = -300000000LL;
  TpSetTimer(v2, &DueTime, 0, 0);
}

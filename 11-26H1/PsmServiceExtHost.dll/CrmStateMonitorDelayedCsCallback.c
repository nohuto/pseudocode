/*
 * XREFs of CrmStateMonitorDelayedCsCallback
 * Callers:
 *     <none>
 * Callees:
 *     CrmStateMonitorStateSet
 *     CrmStateRoutineConnectedStandby
 */

void __fastcall CrmStateMonitorDelayedCsCallback(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v3; // rbx
  _TP_TIMER *v4; // rcx
  int v5; // [rsp+30h] [rbp+8h] BYREF
  LARGE_INTEGER DueTime; // [rsp+48h] [rbp+20h] BYREF

  v3 = a1 - 64;
  if ( (unsigned int)CrmStateRoutineConnectedStandby(a3) )
  {
    v5 = 1;
    CrmStateMonitorStateSet((_RTL_SRWLOCK *)v3, &v5, 4uLL, 0);
    v4 = *(_TP_TIMER **)(v3 + 88);
    DueTime.QuadPart = -36000000000LL;
    TpSetTimer(v4, &DueTime, 0, 0xEA60u);
  }
  else
  {
    TpSetTimer(*(PTP_TIMER *)(v3 + 88), 0LL, 0, 0);
    TpWaitForTimer(*(PTP_TIMER *)(v3 + 88), 1u);
    v5 = 0;
    CrmStateMonitorStateSet((_RTL_SRWLOCK *)v3, &v5, 4uLL, 0);
  }
}

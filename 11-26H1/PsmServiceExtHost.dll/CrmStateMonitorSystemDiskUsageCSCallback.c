/*
 * XREFs of CrmStateMonitorSystemDiskUsageCSCallback
 * Callers:
 *     <none>
 * Callees:
 *     CrmStateMonitorStateSet
 *     CrmStateMonitorSystemDiskUsageIdleTimeGet
 *     CrmStateRoutineConnectedStandby
 */

void __fastcall CrmStateMonitorSystemDiskUsageCSCallback(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v3; // rbx
  _TP_TIMER *v4; // rcx
  int v5; // [rsp+30h] [rbp+8h] BYREF
  LARGE_INTEGER DueTime; // [rsp+48h] [rbp+20h] BYREF

  v3 = a1 - 64;
  if ( (unsigned int)CrmStateRoutineConnectedStandby(a3) )
  {
    TpSetTimer(*(PTP_TIMER *)(v3 + 88), 0LL, 0, 0);
    TpWaitForTimer(*(PTP_TIMER *)(v3 + 88), 1u);
    v5 = 0;
    CrmStateMonitorStateSet((_RTL_SRWLOCK *)v3, &v5, 4uLL, 0);
  }
  else
  {
    if ( (int)CrmStateMonitorSystemDiskUsageIdleTimeGet(v3, (_QWORD *)(v3 + 112)) < 0 )
    {
      *(_QWORD *)(v3 + 112) = -1LL;
    }
    RtlQueryUnbiasedInterruptTime((PLARGE_INTEGER)(v3 + 104));
    v5 = 100;
    CrmStateMonitorStateSet((_RTL_SRWLOCK *)v3, &v5, 4uLL, 0);
    v4 = *(_TP_TIMER **)(v3 + 88);
    DueTime.QuadPart = -100000000LL;
    TpSetTimer(v4, &DueTime, 0x2710u, 0x7D0u);
  }
}

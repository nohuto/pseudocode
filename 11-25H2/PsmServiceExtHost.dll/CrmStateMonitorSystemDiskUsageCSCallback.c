/*
 * XREFs of CrmStateMonitorSystemDiskUsageCSCallback
 * Callers:
 *     <none>
 * Callees:
 *     CrmStateMonitorStateSet
 *     CrmStateMonitorSystemDiskUsageIdleTimeGet
 */

void __fastcall CrmStateMonitorSystemDiskUsageCSCallback(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v3; // rbx
  _TP_TIMER *v4; // rcx
  int v5; // [rsp+30h] [rbp+8h] BYREF
  LARGE_INTEGER DueTime; // [rsp+40h] [rbp+18h] BYREF

  v3 = a1 - 64;
  if ( (unsigned int)(*a3 - 1) > 0xFFFFFFFD )
  {
    if ( (int)CrmStateMonitorSystemDiskUsageIdleTimeGet(a1 - 64, (_QWORD *)(v3 + 112)) < 0 )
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
  else
  {
    TpSetTimer(*(PTP_TIMER *)(v3 + 88), 0LL, 0, 0);
    TpWaitForTimer(*(PTP_TIMER *)(v3 + 88), 1u);
    v5 = 0;
    CrmStateMonitorStateSet((_RTL_SRWLOCK *)v3, &v5, 4uLL, 0);
  }
}

/*
 * XREFs of CrmStateMonitorPostResumeSetAndReset
 * Callers:
 *     CrmStateMonitorPostResumeSuspendCallback
 *     CrmStateMonitorPostResumeTimerCallback
 * Callees:
 *     CrmStateMonitorListenerRemove
 *     CrmStateMonitorStateSet
 */

int __fastcall CrmStateMonitorPostResumeSetAndReset(_RTL_SRWLOCK *a1, int a2)
{
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = a2;
  if ( a1[13].Ptr != &a1[13] )
  {
    CrmStateMonitorListenerRemove((_RTL_SRWLOCK *)qword_1800E4930, (__int64)&a1[12]);
  }
  if ( a1[16].Ptr != &a1[16] )
  {
    CrmStateMonitorListenerRemove((_RTL_SRWLOCK *)qword_1800E4938, (__int64)&a1[15]);
  }
  return CrmStateMonitorStateSet(a1, &v4, 4uLL, 0);
}

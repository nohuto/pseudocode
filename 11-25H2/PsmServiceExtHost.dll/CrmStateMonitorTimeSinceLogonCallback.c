/*
 * XREFs of CrmStateMonitorTimeSinceLogonCallback
 * Callers:
 *     <none>
 * Callees:
 *     CrmStateMonitorStateSet
 */

void __fastcall CrmStateMonitorTimeSinceLogonCallback(
        PTP_CALLBACK_INSTANCE Instance,
        _RTL_SRWLOCK *Context,
        PTP_TIMER Timer)
{
  _RTL_SRWLOCK *v3; // rbx
  PVOID Ptr; // rcx
  LARGE_INTEGER DueTime; // [rsp+38h] [rbp+10h] BYREF

  v3 = Context + 8;
  CrmStateMonitorStateSet(Context, &Context[8], 8uLL, 0);
  Ptr = v3->Ptr;
  v3->Ptr = (PVOID)((__int64)v3->Ptr * 2);
  DueTime.QuadPart = -10000000LL * (_QWORD)Ptr;
  TpSetTimer(Timer, &DueTime, 0, 0);
}

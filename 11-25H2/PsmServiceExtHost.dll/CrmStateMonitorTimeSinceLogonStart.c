/*
 * XREFs of CrmStateMonitorTimeSinceLogonStart
 * Callers:
 *     CrmStateMonitorStart
 * Callees:
 *     CrmStateMonitorStateSizeGet
 *     memcpy_0
 */

__int64 __fastcall CrmStateMonitorTimeSinceLogonStart(char *Context, void *a2)
{
  char *v2; // rbx
  unsigned int v5; // eax
  NTSTATUS v6; // ebx
  _TP_TIMER *v7; // rcx
  LARGE_INTEGER DueTime; // [rsp+30h] [rbp+8h] BYREF

  v2 = Context + 56;
  *((_DWORD *)Context + 14) = 0;
  *((_QWORD *)Context + 5) = Context + 56;
  v5 = CrmStateMonitorStateSizeGet(*(_DWORD *)Context);
  memcpy_0(a2, v2, v5);
  v6 = TpAllocTimer((PTP_TIMER *)Context + 9, CrmStateMonitorTimeSinceLogonCallback, Context, 0LL);
  if ( v6 >= 0 )
  {
    v7 = (_TP_TIMER *)*((_QWORD *)Context + 9);
    *((_QWORD *)Context + 8) = 30LL;
    DueTime.QuadPart = -300000000LL;
    TpSetTimer(v7, &DueTime, 0, 0);
  }
  return (unsigned int)v6;
}

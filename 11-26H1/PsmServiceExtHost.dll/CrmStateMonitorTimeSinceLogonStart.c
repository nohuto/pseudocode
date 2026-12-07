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
  _DWORD *v2; // rbx
  int v5; // ecx
  unsigned int v6; // eax
  NTSTATUS v7; // ebx
  _TP_TIMER *v8; // rcx
  LARGE_INTEGER DueTime; // [rsp+30h] [rbp+8h] BYREF

  v2 = Context + 56;
  *((_QWORD *)Context + 5) = Context + 56;
  v5 = *(_DWORD *)Context;
  *v2 = 0;
  v6 = CrmStateMonitorStateSizeGet(v5);
  memcpy_0(a2, v2, v6);
  v7 = TpAllocTimer((PTP_TIMER *)Context + 9, CrmStateMonitorTimeSinceLogonCallback, Context, 0LL);
  if ( v7 >= 0 )
  {
    v8 = (_TP_TIMER *)*((_QWORD *)Context + 9);
    *((_QWORD *)Context + 8) = 30LL;
    DueTime.QuadPart = -300000000LL;
    TpSetTimer(v8, &DueTime, 0, 0);
  }
  return (unsigned int)v7;
}

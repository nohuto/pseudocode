/*
 * XREFs of CrmStateMonitorDelayedMonitorStart
 * Callers:
 *     CrmStateMonitorStart
 * Callees:
 *     CrmRegisterToStateMonitor
 *     CrmStateMonitorStateSizeGet
 *     memcpy_0
 */

NTSTATUS __fastcall CrmStateMonitorDelayedMonitorStart(char *Context, void *a2)
{
  char *v2; // rbx
  unsigned int v5; // eax
  NTSTATUS result; // eax
  __int64 v7; // rdx

  v2 = Context + 56;
  *((_QWORD *)Context + 5) = Context + 56;
  *((_QWORD *)Context + 7) = 0LL;
  v5 = CrmStateMonitorStateSizeGet(*(_DWORD *)Context);
  memcpy_0(a2, v2, v5);
  result = TpAllocTimer((PTP_TIMER *)Context + 13, CrmStateMonitorDelayedMonitorTimerCallback, Context, 0LL);
  if ( result >= 0 )
  {
    if ( *(_DWORD *)Context == 27 )
    {
      v7 = 4LL;
    }
    else
    {
      if ( *(_DWORD *)Context != 43 )
      {
        return STATUS_NOT_SUPPORTED;
      }
      v7 = 39LL;
    }
    result = CrmRegisterToStateMonitor(Context + 80, v7);
    if ( result >= 0 )
    {
      return 0;
    }
  }
  return result;
}

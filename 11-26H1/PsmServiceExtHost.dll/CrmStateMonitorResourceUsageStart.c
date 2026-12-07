/*
 * XREFs of CrmStateMonitorResourceUsageStart
 * Callers:
 *     CrmStateMonitorStart
 * Callees:
 *     CrmRegisterToStateMonitor
 *     CrmStateMonitorStateSizeGet
 *     memcpy_0
 */

NTSTATUS __fastcall CrmStateMonitorResourceUsageStart(char *Context, void *a2)
{
  int v2; // edi
  NTSTATUS result; // eax
  unsigned int v6; // eax

  v2 = *(_DWORD *)Context;
  if ( *(_DWORD *)Context == 29 )
  {
    *((_QWORD *)Context + 13) = -1LL;
  }
  else if ( v2 != 42 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  *((_QWORD *)Context + 5) = Context + 56;
  *((_DWORD *)Context + 14) = 100;
  v6 = CrmStateMonitorStateSizeGet(v2);
  memcpy_0(a2, *((const void **)Context + 5), v6);
  if ( v2 != 29
    || (result = TpAllocTimer((PTP_TIMER *)Context + 11, CrmStateMonitorResourceUsageTimerCallback, Context, 0LL),
        result >= 0) )
  {
    result = CrmRegisterToStateMonitor(Context + 64, 8LL);
    if ( result >= 0 )
    {
      return 0;
    }
  }
  return result;
}

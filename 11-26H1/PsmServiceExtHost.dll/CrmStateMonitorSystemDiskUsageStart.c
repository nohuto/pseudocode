/*
 * XREFs of CrmStateMonitorSystemDiskUsageStart
 * Callers:
 *     CrmStateMonitorStart
 * Callees:
 *     CrmRegisterToStateMonitor
 *     CrmStateMonitorStateSizeGet
 *     CrmStateMonitorSystemDiskUsageIndexGet
 *     memcpy_0
 */

int __fastcall CrmStateMonitorSystemDiskUsageStart(char *Context, void *a2)
{
  _DWORD *v2; // rax
  int v5; // ecx
  unsigned int v6; // eax
  int result; // eax

  v2 = Context + 56;
  *((_QWORD *)Context + 5) = Context + 56;
  v5 = *(_DWORD *)Context;
  *v2 = 100;
  v6 = CrmStateMonitorStateSizeGet(v5);
  memcpy_0(a2, *((const void **)Context + 5), v6);
  result = CrmStateMonitorSystemDiskUsageIndexGet((_DWORD *)Context + 24);
  if ( result == -1073283071 )
  {
    return 0;
  }
  if ( result >= 0 )
  {
    result = TpAllocTimer((PTP_TIMER *)Context + 11, CrmStateMonitorSystemDiskUsageTimerCallback, Context, 0LL);
    if ( result >= 0 )
    {
      return CrmRegisterToStateMonitor(Context + 64, 8LL);
    }
  }
  return result;
}

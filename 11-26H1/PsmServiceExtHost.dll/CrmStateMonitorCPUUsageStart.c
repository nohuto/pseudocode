/*
 * XREFs of CrmStateMonitorCPUUsageStart
 * Callers:
 *     CrmStateMonitorStart
 * Callees:
 *     __security_check_cookie
 *     CrmRegisterToStateMonitor
 *     CrmStateMonitorStateSizeGet
 *     memcpy_0
 *     memset_0
 */

NTSTATUS __fastcall CrmStateMonitorCPUUsageStart(char *Context, void *a2)
{
  int v4; // ecx
  unsigned int v5; // eax
  NTSTATUS result; // eax
  _BYTE SystemInformation[64]; // [rsp+20h] [rbp-58h] BYREF

  memset_0(SystemInformation, 0, sizeof(SystemInformation));
  v4 = *(_DWORD *)Context;
  *((_QWORD *)Context + 5) = Context + 56;
  *((_DWORD *)Context + 14) = 100;
  v5 = CrmStateMonitorStateSizeGet(v4);
  memcpy_0(a2, *((const void **)Context + 5), v5);
  result = NtQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, 0LL);
  if ( result >= 0 )
  {
    Context[100] = SystemInformation[56];
    result = TpAllocTimer((PTP_TIMER *)Context + 11, CrmStateMonitorCPUUsageTimerCallback, Context, 0LL);
    if ( result >= 0 )
    {
      return CrmRegisterToStateMonitor(Context + 64, 8LL);
    }
  }
  return result;
}

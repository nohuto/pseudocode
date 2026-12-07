/*
 * XREFs of CrmStateMonitorFanNoiseHysteresisStart
 * Callers:
 *     CrmStateMonitorStart
 * Callees:
 *     CrmRegisterToStateMonitor
 *     CrmStateMonitorStateSizeGet
 *     memcpy_0
 */

NTSTATUS __fastcall CrmStateMonitorFanNoiseHysteresisStart(char *Context, void *a2)
{
  char *v2; // rdi
  NTSTATUS result; // eax
  unsigned int v6; // eax

  v2 = Context + 56;
  *((_DWORD *)Context + 16) = 1;
  *((_QWORD *)Context + 5) = Context + 56;
  result = TpAllocTimer((PTP_TIMER *)Context + 14, CrmStateMonitorFanNoiseHysteresisTimerCallback, Context, 0LL);
  if ( result >= 0 )
  {
    *((_QWORD *)Context + 19) = 0LL;
    result = CrmRegisterToStateMonitor(Context + 88, 40LL);
    if ( result >= 0 )
    {
      v6 = CrmStateMonitorStateSizeGet(*(_DWORD *)Context);
      memcpy_0(a2, v2, v6);
      return 0;
    }
  }
  return result;
}

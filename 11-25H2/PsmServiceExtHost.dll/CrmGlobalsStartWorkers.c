/*
 * XREFs of CrmGlobalsStartWorkers
 * Callers:
 *     CrmGlobalsStart
 * Callees:
 *     <none>
 */

__int64 __fastcall CrmGlobalsStartWorkers(PTP_WORK *Context)
{
  NTSTATUS v1; // ecx
  NTSTATUS v2; // eax

  v1 = TpAllocWork(Context + 60, (PTP_WORK_CALLBACK)CrmGlobalsPeriodicNotifier, Context, 0LL);
  if ( v1 >= 0 )
  {
    v2 = TpAllocTimer(&Timer, CrmIsolatedPollingWorkerNpuUsageTimerCallback, &::Context, 0LL);
    v1 = 0;
    if ( v2 < 0 )
    {
      v1 = v2;
    }
    if ( v1 >= 0 )
    {
      return 0;
    }
  }
  return (unsigned int)v1;
}

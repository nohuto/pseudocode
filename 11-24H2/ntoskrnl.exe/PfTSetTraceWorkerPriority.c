/*
 * XREFs of PfTSetTraceWorkerPriority
 * Callers:
 *     PfpLogScenarioEventCallback
 *     PfpPowerActionSleepSystemPhaseCallback
 *     PfSetSuperfetchInformation
 * Callees:
 *     KeSetPriorityThread
 *     PfpPartitionAccessTraceLockAcquire
 *     PfpPartitionAccessTraceLockRelease
 */

__int64 __fastcall PfTSetTraceWorkerPriority(__int64 a1, unsigned int a2)
{
  _KTHREAD *v4; // rcx
  unsigned int v5; // ebx

  if ( a2 > 0x1F )
  {
    return 32;
  }
  else
  {
    PfpPartitionAccessTraceLockAcquire(a1);
    v4 = *(_KTHREAD **)(a1 + 168);
    if ( v4 )
    {
      v5 = KeSetPriorityThread(v4, a2);
    }
    else
    {
      v5 = 33;
    }
    PfpPartitionAccessTraceLockRelease(a1);
  }
  return v5;
}

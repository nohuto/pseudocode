/*
 * XREFs of KiResetGlobalDpcWatchdogProfiler
 * Callers:
 *     KeAccumulateTicks
 *     KeRelaxTimingConstraints
 * Callees:
 *     <none>
 */

__int64 __fastcall KiResetGlobalDpcWatchdogProfiler(struct _KPRCB *a1)
{
  void **DpcWatchdogProfile; // rdx
  __int64 result; // rax

  DpcWatchdogProfile = a1->DpcWatchdogProfile;
  if ( DpcWatchdogProfile && a1->DpcWatchdogProfileCurrentEmptyCapture != DpcWatchdogProfile )
  {
    result = a1->DpcWatchdogProfileCumulativeDpcThresholdTicks;
    if ( a1->DpcWatchdogCount < (int)result )
    {
      a1->DpcWatchdogProfileCurrentEmptyCapture = DpcWatchdogProfile;
    }
  }
  return result;
}

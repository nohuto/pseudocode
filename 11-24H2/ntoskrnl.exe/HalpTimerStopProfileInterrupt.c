/*
 * XREFs of HalpTimerStopProfileInterrupt
 * Callers:
 *     DefaultDisableMonitoring
 *     HalpTimerSelectRoles
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpTimerGetInternalData
 */

void HalpTimerStopProfileInterrupt()
{
  __int64 InternalData; // rax

  if ( HalpProfileTimer && ((*(_DWORD *)(HalpProfileTimer + 224) & 1) != 0 || !KeGetPcr()->Prcb.Number) )
  {
    InternalData = HalpTimerGetInternalData(HalpProfileTimer);
    guard_dispatch_icall_no_overrides(InternalData);
  }
  HalpProfilingActive = 0;
}

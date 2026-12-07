/*
 * XREFs of PpmParkReportMask
 * Callers:
 *     <none>
 * Callees:
 *     ?KiCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     _guard_dispatch_icall_no_overrides
 *     HvlParkedVirtualProcessors
 *     KeCpuSetReportParkedProcessors
 *     KeIsEqualAffinityEx
 *     MmReportParkedProcessors
 */

char PpmParkReportMask()
{
  if ( PpmIsParkingEnabled
    && !(unsigned int)KeIsEqualAffinityEx(&PpmPerfCoreParkingMask.Count, &PpmPerfReportedCoreParkingMask.Count) )
  {
    KiCopyAffinityEx(&PpmPerfReportedCoreParkingMask, PpmPerfReportedCoreParkingMask.Size, &PpmPerfCoreParkingMask);
    if ( KeGetCurrentPrcb()->PowerState.Hypervisor >= ProcHypervisorPower )
    {
      HvlParkedVirtualProcessors();
    }
    if ( PpmParkMaskHandler )
    {
      guard_dispatch_icall_no_overrides(PpmCheckTime, &PpmPerfCoreParkingMask);
    }
    KeCpuSetReportParkedProcessors(&PpmPerfCoreParkingMask.Count);
    MmReportParkedProcessors();
  }
  return 1;
}

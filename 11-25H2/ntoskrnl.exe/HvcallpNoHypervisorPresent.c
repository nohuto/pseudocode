/*
 * XREFs of HvcallpNoHypervisorPresent
 * Callers:
 *     HvcallInitiateHypercall
 *     HvcallpExtendedFastHypercall
 *     HvlSendSyntheticClusterIpi
 *     HvlUpdatePerformanceStateCountersForLp
 *     HvpViewMapFreeView
 * Callees:
 *     <none>
 */

__int64 HvcallpNoHypervisorPresent()
{
  return 4096LL;
}

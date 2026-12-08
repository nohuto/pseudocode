/*
 * XREFs of KiIsBranchConfusionPresent
 * Callers:
 *     KiDetectHardwareSpecControlFeatures
 *     KiOptimizeSpecCtrlSettingsWorker
 * Callees:
 *     HviIsAnyHypervisorPresent
 */

__int64 __fastcall KiIsBranchConfusionPresent(struct _KPRCB *a1)
{
  bool IsAnyHypervisorPresent; // al
  unsigned int v3; // edx

  if ( a1->CpuVendor != 1 || (KeFeatureBits2 & 0x1000000) != 0 )
  {
    return 0LL;
  }
  IsAnyHypervisorPresent = HviIsAnyHypervisorPresent();
  v3 = 0;
  if ( IsAnyHypervisorPresent )
  {
    return 1LL;
  }
  LOBYTE(v3) = a1->CpuType != 25;
  return v3;
}

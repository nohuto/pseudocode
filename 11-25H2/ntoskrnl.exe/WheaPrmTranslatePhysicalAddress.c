/*
 * XREFs of WheaPrmTranslatePhysicalAddress
 * Callers:
 *     HalpAddPrmAddressTranslationToMemoryExtIntelSection
 * Callees:
 *     WheapPrmTranslatePhysicalAddressIntel
 */

NTSTATUS WheaPrmTranslatePhysicalAddress(UINT64 PhysicalAddress, PVOID DimmAddress)
{
  struct _KPRCB *CurrentPrcb; // r8
  NTSTATUS result; // eax

  CurrentPrcb = KeGetCurrentPrcb();
  result = STATUS_NOT_SUPPORTED;
  if ( !CurrentPrcb->CpuID )
  {
    return STATUS_UNSUCCESSFUL;
  }
  if ( CurrentPrcb->CpuVendor == 2 )
  {
    return WheapPrmTranslatePhysicalAddressIntel(PhysicalAddress, DimmAddress);
  }
  return result;
}

/*
 * XREFs of WheaPrmTranslateDimmAddress
 * Callers:
 *     <none>
 * Callees:
 *     WheapPrmTranslateDimmAddressIntel
 */

NTSTATUS WheaPrmTranslateDimmAddress(PVOID DimmAddress, PUINT64 PhysicalAddress)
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
    return WheapPrmTranslateDimmAddressIntel((__int64)DimmAddress, PhysicalAddress);
  }
  return result;
}

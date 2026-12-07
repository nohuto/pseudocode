/*
 * XREFs of AMLIValidateFirmwareMemoryAddress
 * Callers:
 *     AcpiValidatePepDeviceControlResources
 * Callees:
 *     AmlpValidateFirmwareMemoryAddress
 */

__int64 __fastcall AMLIValidateFirmwareMemoryAddress(const void **a1, unsigned int a2)
{
  return AmlpValidateFirmwareMemoryAddress(a1, a2);
}

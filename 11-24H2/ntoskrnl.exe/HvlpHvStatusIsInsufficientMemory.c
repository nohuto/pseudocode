/*
 * XREFs of HvlpHvStatusIsInsufficientMemory
 * Callers:
 *     HvlAttachPasidSpace
 *     HvlAttachPrQueue
 *     HvlCreatePasidSpace
 *     HvlCreatePrQueue
 *     HvlDmaAllocateDeviceDomain
 *     HvlDmaAttachDeviceDomain
 *     HvlDmaMapDeviceLogicalRange
 *     HvlDmaMapDeviceSparsePages
 *     HvlDmaReserveDeviceDomainAttachment
 *     HvlEnablePasid
 *     HvlMapDeviceInterrupt
 *     HvlMapDmaRanges
 *     HvlpDynamicUpdateMicrocode
 *     HvlpSetPowerProperty
 *     HvlRegisterDeviceId
 *     HvlSetDeviceCapabilities
 *     HvlSetHpetConfig
 *     HvlSetPasidAddressSpace
 * Callees:
 *     <none>
 */

bool __fastcall HvlpHvStatusIsInsufficientMemory(__int16 a1)
{
  bool result; // al

  result = 1;
  if ( a1 != 11 && a1 != 117 )
  {
    return (unsigned __int16)(a1 - 129) <= 1u;
  }
  return result;
}

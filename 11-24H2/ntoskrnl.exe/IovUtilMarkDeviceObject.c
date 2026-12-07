/*
 * XREFs of IovUtilMarkDeviceObject
 * Callers:
 *     IovUtilMarkStack
 *     VfIoDeleteDevice
 *     ViPnpVerifyMinorWasProcessedProperly
 * Callees:
 *     IovpUtilMarkDeviceObject
 */

void __fastcall IovUtilMarkDeviceObject(__int64 a1, int a2)
{
  if ( IovUtilVerifierEnabled )
  {
    IovpUtilMarkDeviceObject(a1, a2);
  }
}

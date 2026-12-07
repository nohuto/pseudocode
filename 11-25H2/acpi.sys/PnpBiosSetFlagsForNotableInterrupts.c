/*
 * XREFs of PnpBiosSetFlagsForNotableInterrupts
 * Callers:
 *     ACPIBuildProcessDevicePhaseCrs
 *     ACPIBuildProcessDevicePhasePrs
 * Callees:
 *     PnpBiosScanForGpioInterrupt
 *     PnpBiosScanForWakeInterrupt
 */

char __fastcall PnpBiosSetFlagsForNotableInterrupts(__int64 a1, char *a2, unsigned int a3)
{
  char result; // al

  if ( PnpBiosScanForWakeInterrupt((unsigned __int64)a2, a3) )
  {
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1120), 0x100000000uLL);
    _InterlockedOr64((volatile signed __int64 *)(a1 + 8), 0x10000uLL);
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1120), 0x100000uLL);
  }
  result = PnpBiosScanForGpioInterrupt(a2, a3);
  if ( result )
  {
    result = 0;
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1120), 0x800000000uLL);
  }
  return result;
}

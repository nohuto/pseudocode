/*
 * XREFs of ACPIEcDisconnectInterrupt
 * Callers:
 *     ACPIEcStopRemoveDeviceCommon
 * Callees:
 *     ACPIEcDisconnectGpeVector
 *     ACPIEcDisconnectGpioInterrupt
 */

__int64 __fastcall ACPIEcDisconnectInterrupt(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 2221) )
  {
    return ACPIEcDisconnectGpioInterrupt(a1);
  }
  else
  {
    return ACPIEcDisconnectGpeVector(a1);
  }
}

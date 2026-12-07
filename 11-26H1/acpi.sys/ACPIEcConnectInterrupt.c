/*
 * XREFs of ACPIEcConnectInterrupt
 * Callers:
 *     ACPIEcStartDeviceWorker
 * Callees:
 *     ACPIEcConnectGpeVector
 *     ACPIEcConnectGpioInterrupt
 */

NTSTATUS __fastcall ACPIEcConnectInterrupt(char *a1)
{
  if ( a1[2221] )
  {
    return ACPIEcConnectGpioInterrupt(a1);
  }
  else
  {
    return ACPIEcConnectGpeVector();
  }
}

/*
 * XREFs of PciDeregisterWithEM
 * Callers:
 *     DriverEntry
 *     PciDriverUnload
 * Callees:
 *     <none>
 */

__int64 PciDeregisterWithEM()
{
  __int64 result; // rax

  if ( PciEmProviderHandle )
  {
    return EmProviderDeregister();
  }
  return result;
}

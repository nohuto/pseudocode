/*
 * XREFs of PciDeregisterWithEM @ 0x14005F65C
 * Callers:
 *     PciDriverUnload @ 0x14005FA30 (PciDriverUnload.c)
 *     DriverEntry @ 0x140089A6C (DriverEntry.c)
 * Callees:
 *     <none>
 */

__int64 PciDeregisterWithEM()
{
  __int64 result; // rax

  if ( WPP_MAIN_CB.Queue.Wcb.BufferChainingDpc )
    return EmProviderDeregister();
  return result;
}

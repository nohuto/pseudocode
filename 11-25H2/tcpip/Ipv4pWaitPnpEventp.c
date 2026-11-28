/*
 * XREFs of Ipv4pWaitPnpEventp @ 0x140190D60
 * Callers:
 *     <none>
 * Callees:
 *     IpngpDereferenceDriver @ 0x1401758B0 (IpngpDereferenceDriver.c)
 */

__int64 Ipv4pWaitPnpEventp()
{
  unsigned int v0; // ebx

  v0 = NmrWaitForProviderDeregisterComplete(Ipv4PnpEventProviderHandle);
  IpngpDereferenceDriver();
  return v0;
}

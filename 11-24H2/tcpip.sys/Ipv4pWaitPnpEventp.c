/*
 * XREFs of Ipv4pWaitPnpEventp
 * Callers:
 *     <none>
 * Callees:
 *     IpngpDereferenceDriver
 */

__int64 Ipv4pWaitPnpEventp()
{
  unsigned __int32 v0; // ebx

  v0 = NmrWaitForProviderDeregisterComplete(Ipv4PnpEventProviderHandle);
  IpngpDereferenceDriver();
  return v0;
}

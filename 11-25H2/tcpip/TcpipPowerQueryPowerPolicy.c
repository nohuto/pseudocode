/*
 * XREFs of TcpipPowerQueryPowerPolicy @ 0x140131F40
 * Callers:
 *     IppHandleAddressLifetimeTimeout @ 0x14004BBB4 (IppHandleAddressLifetimeTimeout.c)
 *     TcpipEtwCallback @ 0x140141A14 (TcpipEtwCallback.c)
 *     IppRouteTimeout @ 0x140180B68 (IppRouteTimeout.c)
 * Callees:
 *     <none>
 */

__int64 TcpipPowerQueryPowerPolicy()
{
  KIRQL v0; // al
  unsigned int v1; // ebx

  v0 = KeAcquireSpinLockRaiseToDpc(&PowerPolicyDataLock);
  v1 = PowerPolicyDataRw;
  KeReleaseSpinLock(&PowerPolicyDataLock, v0);
  return v1;
}

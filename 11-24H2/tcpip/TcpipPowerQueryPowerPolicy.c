/*
 * XREFs of TcpipPowerQueryPowerPolicy @ 0x140131DB0
 * Callers:
 *     IppHandleAddressLifetimeTimeout @ 0x14004BB14 (IppHandleAddressLifetimeTimeout.c)
 *     TcpipEtwCallback @ 0x140141884 (TcpipEtwCallback.c)
 *     IppRouteTimeout @ 0x140180D78 (IppRouteTimeout.c)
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

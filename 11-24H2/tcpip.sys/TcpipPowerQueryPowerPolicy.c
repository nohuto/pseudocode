/*
 * XREFs of TcpipPowerQueryPowerPolicy
 * Callers:
 *     IppHandleAddressLifetimeTimeout
 *     IppRouteTimeout
 *     TcpipEtwCallback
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

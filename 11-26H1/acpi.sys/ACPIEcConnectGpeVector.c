/*
 * XREFs of ACPIEcConnectGpeVector
 * Callers:
 *     ACPIEcConnectInterrupt
 *     ACPIEcInitOpRegionHandler
 * Callees:
 *     AcpiGetDriverProxyWrappedEndpoint
 *     ACPIVectorConnect
 */

__int64 ACPIEcConnectGpeVector()
{
  __int64 v0; // r10
  __int64 v2; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0LL;
  AcpiGetDriverProxyWrappedEndpoint(&v2, (__int64)ACPIEcGpeServiceRoutine);
  return ACPIVectorConnect(0LL, *(_DWORD *)(v0 + 48), 1, 0, v2, v0, (char **)(v0 + 72));
}

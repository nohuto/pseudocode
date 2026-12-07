/*
 * XREFs of ACPIEcInstallOpRegionHandler
 * Callers:
 *     ACPIEcStartDeviceWorker
 * Callees:
 *     AcpiGetDriverProxyWrappedEndpoint
 *     RegisterOperationRegionHandler
 */

__int64 ACPIEcInstallOpRegionHandler()
{
  __int64 v0; // r10
  __int64 v2; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0LL;
  AcpiGetDriverProxyWrappedEndpoint(&v2, (__int64)ACPIEcOpRegionHandler);
  return RegisterOperationRegionHandler(*(__int64 **)(v0 + 56), 2, 3u, v2, v0, (unsigned int **)(v0 + 80));
}

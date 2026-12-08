/*
 * XREFs of ACPIEcInstallOpRegionHandler
 * Callers:
 *     ACPIEcStartDeviceWorker
 * Callees:
 *     AcpiGetDriverProxyWrappedEndpoint
 *     RegisterOperationRegionHandler
 */

__int64 ACPIEcInstallOpRegionHandler(__int64 a1)
{
  __int64 v1; // r10
  __int64 v3; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0LL;
  AcpiGetDriverProxyWrappedEndpoint(&v3, (__int64)ACPIEcOpRegionHandler);
  return RegisterOperationRegionHandler(*(__int64 **)(v1 + 56), 2, 3u, v3, v1, (unsigned int **)(v1 + 80));
}

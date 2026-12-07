/*
 * XREFs of AcpiQueryPlatformExtensionRegistered
 * Callers:
 *     AcpiNotifyPlExtDeleteDeviceAsync
 *     AcpiNotifyPlExtDiscoverDeviceAsync
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 AcpiQueryPlatformExtensionRegistered()
{
  return (*((__int64 (**)(void))&xmmword_140089E90 + 1))();
}

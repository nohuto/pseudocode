/*
 * XREFs of IpDetachRssHashrovider @ 0x14017FAB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 IpDetachRssHashrovider()
{
  ExWaitForRundownProtectionReleaseCacheAware(IpRssHashRundown);
  IpRssHash = 0LL;
  return 0LL;
}

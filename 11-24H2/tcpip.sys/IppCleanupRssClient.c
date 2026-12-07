/*
 * XREFs of IppCleanupRssClient
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void IppCleanupRssClient()
{
  NmrDeregisterClient(IpRssHashClientHandle);
  NmrWaitForClientDeregisterComplete(IpRssHashClientHandle);
  ExFreeCacheAwareRundownProtection(IpRssHashRundown);
}

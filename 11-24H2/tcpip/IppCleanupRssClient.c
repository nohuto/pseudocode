/*
 * XREFs of IppCleanupRssClient @ 0x14017FCF0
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

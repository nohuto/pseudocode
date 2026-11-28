/*
 * XREFs of UdpStopHashModule @ 0x1401589F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void UdpStopHashModule()
{
  NmrDeregisterClient(UdpRssClientHandle);
  NmrWaitForClientDeregisterComplete(UdpRssClientHandle);
  ExFreeCacheAwareRundownProtection(UdpRssHashRundown);
  UdpStartedModules &= ~0x100uLL;
}

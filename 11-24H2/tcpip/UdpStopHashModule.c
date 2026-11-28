/*
 * XREFs of UdpStopHashModule @ 0x140158C10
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

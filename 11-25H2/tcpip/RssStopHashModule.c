/*
 * XREFs of RssStopHashModule @ 0x14025F3F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void RssStopHashModule()
{
  NmrDeregisterProvider(RssHashProviderHandle);
  NmrWaitForProviderDeregisterComplete(RssHashProviderHandle);
  ExFreePoolWithTag(RssHashDacl, 0x67737352u);
  RssStartedModules &= ~2uLL;
}

/*
 * XREFs of RssStopHashModule
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void RssStopHashModule()
{
  NmrDeregisterProvider(RssHashProviderHandle);
  NmrWaitForProviderDeregisterComplete(RssHashProviderHandle);
  ExFreePoolWithTag(RssHashDacl, 'gssR');
  RssStartedModules &= ~2uLL;
}

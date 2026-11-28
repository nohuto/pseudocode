/*
 * XREFs of OlmUnbindRss @ 0x14014D278
 * Callers:
 *     TcpStopOlmModule @ 0x14014DA50 (TcpStopOlmModule.c)
 * Callees:
 *     <none>
 */

void OlmUnbindRss()
{
  NmrDeregisterClient(OlmRssControlBindingHandle);
  NmrWaitForClientDeregisterComplete(OlmRssControlBindingHandle);
  ExFreeCacheAwareRundownProtection(OlmRssControlRundown);
  NmrDeregisterClient(OlmRssHashBindingHandle);
  NmrWaitForClientDeregisterComplete(OlmRssHashBindingHandle);
  ExFreeCacheAwareRundownProtection(OlmRssHashRundown);
}

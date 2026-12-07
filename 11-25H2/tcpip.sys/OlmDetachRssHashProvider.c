/*
 * XREFs of OlmDetachRssHashProvider
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 OlmDetachRssHashProvider()
{
  ExWaitForRundownProtectionReleaseCacheAware(OlmRssHashRundown);
  TcpRssHash = 0LL;
  return 0LL;
}

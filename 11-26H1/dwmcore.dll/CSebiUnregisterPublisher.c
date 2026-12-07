/*
 * XREFs of CSebiUnregisterPublisher
 * Callers:
 *     PubSebRegisterRpc
 * Callees:
 *     <none>
 */

CLIENT_CALL_RETURN __fastcall CSebiUnregisterPublisher(__int64 a1, __int64 a2)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&CSystemEventBrokerPublisher_ProxyInfo, 2u, 0LL, a1, a2);
}

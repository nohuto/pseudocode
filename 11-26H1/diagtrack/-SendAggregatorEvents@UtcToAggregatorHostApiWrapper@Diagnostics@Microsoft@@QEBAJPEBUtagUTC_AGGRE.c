/*
 * XREFs of ?SendAggregatorEvents@UtcToAggregatorHostApiWrapper@Diagnostics@Microsoft@@QEBAJPEBUtagUTC_AGGREGATOR_EVENT@@KPEAPEAKPEAK@Z @ 0x18003FF68
 * Callers:
 *     ?Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800404D4 (-Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

CLIENT_CALL_RETURN __fastcall Microsoft::Diagnostics::UtcToAggregatorHostApiWrapper::SendAggregatorEvents(
        Microsoft::Diagnostics::UtcToAggregatorHostApiWrapper *this,
        const struct tagUTC_AGGREGATOR_EVENT *a2,
        int a3,
        unsigned int **a4,
        unsigned int *a5)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0, 0LL, *((_QWORD *)this + 1), a2, a3, a4, a5);
}

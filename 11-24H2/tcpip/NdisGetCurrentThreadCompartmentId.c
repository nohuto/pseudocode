/*
 * XREFs of NdisGetCurrentThreadCompartmentId @ 0x140092FD0
 * Callers:
 *     IppEvaluateSortInformation @ 0x1400187F0 (IppEvaluateSortInformation.c)
 *     IppInspectInjectTlSend @ 0x1400915D0 (IppInspectInjectTlSend.c)
 *     IpEnumerateAllInterfaces @ 0x140091D90 (IpEnumerateAllInterfaces.c)
 *     TcpGetConnectionObject @ 0x140093240 (TcpGetConnectionObject.c)
 *     TcpSetConnectionObject @ 0x1400C0DF0 (TcpSetConnectionObject.c)
 *     Ipv6SetEchoRequestCreate @ 0x1400D1BD8 (Ipv6SetEchoRequestCreate.c)
 *     Ipv4SetEchoRequestCreate @ 0x1400D2994 (Ipv4SetEchoRequestCreate.c)
 *     KfdDispatchDevCtl @ 0x1400F6F70 (KfdDispatchDevCtl.c)
 *     TcpGetTcbConnectionParameters @ 0x14014A258 (TcpGetTcbConnectionParameters.c)
 *     IppValidateSetAllGlobalParameters @ 0x140176D3C (IppValidateSetAllGlobalParameters.c)
 *     FlIfProviderQueryObject @ 0x14019DEA0 (FlIfProviderQueryObject.c)
 * Callees:
 *     <none>
 */

__int64 NdisGetCurrentThreadCompartmentId()
{
  return NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
}

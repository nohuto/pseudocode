/*
 * XREFs of NdisGetCurrentThreadCompartmentId
 * Callers:
 *     FlIfProviderQueryObject
 *     IpEnumerateAllInterfaces
 *     IppEvaluateSortInformation
 *     IppInspectInjectTlSend
 *     IppValidateSetAllGlobalParameters
 *     Ipv4SetEchoRequestCreate
 *     Ipv6SetEchoRequestCreate
 *     KfdDispatchDevCtl
 *     TcpGetConnectionObject
 *     TcpGetTcbConnectionParameters
 *     TcpSetConnectionObject
 * Callees:
 *     <none>
 */

__int64 NdisGetCurrentThreadCompartmentId()
{
  return NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
}

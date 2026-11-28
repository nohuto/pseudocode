/*
 * XREFs of NdisGetCurrentThreadCompartmentId @ 0x140093390
 * Callers:
 *     IppEvaluateSortInformation @ 0x1400187F0 (IppEvaluateSortInformation.c)
 *     IppInspectInjectTlSend @ 0x140091990 (IppInspectInjectTlSend.c)
 *     IpEnumerateAllInterfaces @ 0x140092150 (IpEnumerateAllInterfaces.c)
 *     TcpGetConnectionObject @ 0x140093600 (TcpGetConnectionObject.c)
 *     TcpSetConnectionObject @ 0x1400C11B0 (TcpSetConnectionObject.c)
 *     Ipv6SetEchoRequestCreate @ 0x1400CEAF8 (Ipv6SetEchoRequestCreate.c)
 *     Ipv4SetEchoRequestCreate @ 0x1400CF8B4 (Ipv4SetEchoRequestCreate.c)
 *     KfdDispatchDevCtl @ 0x1400F7210 (KfdDispatchDevCtl.c)
 *     TcpGetTcbConnectionParameters @ 0x14014A3E8 (TcpGetTcbConnectionParameters.c)
 *     IppValidateSetAllGlobalParameters @ 0x140176B2C (IppValidateSetAllGlobalParameters.c)
 *     FlIfProviderQueryObject @ 0x14019DCF0 (FlIfProviderQueryObject.c)
 * Callees:
 *     <none>
 */

__int64 NdisGetCurrentThreadCompartmentId()
{
  return NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
}

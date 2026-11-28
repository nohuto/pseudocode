/*
 * XREFs of UdpTlProviderCloseEndpointCalloutRoutine @ 0x140085A90
 * Callers:
 *     <none>
 * Callees:
 *     UdpCloseEndpoint @ 0x140085AB8 (UdpCloseEndpoint.c)
 */

void __fastcall UdpTlProviderCloseEndpointCalloutRoutine(_DWORD *Parameter)
{
  Parameter[4] = UdpCloseEndpoint(*(_QWORD *)Parameter, *((_QWORD *)Parameter + 1));
}

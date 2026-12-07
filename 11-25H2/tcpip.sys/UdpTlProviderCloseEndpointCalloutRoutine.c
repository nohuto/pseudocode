/*
 * XREFs of UdpTlProviderCloseEndpointCalloutRoutine
 * Callers:
 *     <none>
 * Callees:
 *     UdpCloseEndpoint
 */

void __fastcall UdpTlProviderCloseEndpointCalloutRoutine(_DWORD *Parameter)
{
  Parameter[4] = UdpCloseEndpoint(*(_QWORD *)Parameter, *((_QWORD **)Parameter + 1));
}

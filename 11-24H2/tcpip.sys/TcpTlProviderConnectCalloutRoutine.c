/*
 * XREFs of TcpTlProviderConnectCalloutRoutine
 * Callers:
 *     <none>
 * Callees:
 *     TcpCreateAndConnectTcb
 */

void __fastcall TcpTlProviderConnectCalloutRoutine(PVOID Parameter)
{
  *((_DWORD *)Parameter + 6) = TcpCreateAndConnectTcb(
                                 *(_QWORD *)Parameter,
                                 *((_QWORD *)Parameter + 1),
                                 *((_QWORD *)Parameter + 2));
}

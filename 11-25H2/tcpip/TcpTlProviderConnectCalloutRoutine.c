/*
 * XREFs of TcpTlProviderConnectCalloutRoutine @ 0x1400E3010
 * Callers:
 *     <none>
 * Callees:
 *     TcpCreateAndConnectTcb @ 0x1400E303C (TcpCreateAndConnectTcb.c)
 */

void __fastcall TcpTlProviderConnectCalloutRoutine(_DWORD *Parameter)
{
  Parameter[6] = TcpCreateAndConnectTcb(*(_QWORD *)Parameter, *((_QWORD *)Parameter + 1), *((_QWORD *)Parameter + 2));
}

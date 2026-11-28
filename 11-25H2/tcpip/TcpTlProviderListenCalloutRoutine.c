/*
 * XREFs of TcpTlProviderListenCalloutRoutine @ 0x14011C910
 * Callers:
 *     <none>
 * Callees:
 *     TcpCreateListener @ 0x14011C938 (TcpCreateListener.c)
 */

void __fastcall TcpTlProviderListenCalloutRoutine(_DWORD *Parameter)
{
  Parameter[4] = TcpCreateListener(*(_QWORD *)Parameter, *((_QWORD *)Parameter + 1));
}

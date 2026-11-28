/*
 * XREFs of TcpTlProviderListenCalloutRoutine @ 0x14011C670
 * Callers:
 *     <none>
 * Callees:
 *     TcpCreateListener @ 0x14011C698 (TcpCreateListener.c)
 */

void __fastcall TcpTlProviderListenCalloutRoutine(_DWORD *Parameter)
{
  Parameter[4] = TcpCreateListener(*(_QWORD *)Parameter, *((_QWORD *)Parameter + 1));
}

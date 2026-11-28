/*
 * XREFs of TcpTlListenerCloseEndpointCalloutRoutine @ 0x1401026D0
 * Callers:
 *     <none>
 * Callees:
 *     TcpCloseListener @ 0x1401026FC (TcpCloseListener.c)
 */

void __fastcall TcpTlListenerCloseEndpointCalloutRoutine(_QWORD *Parameter)
{
  TcpCloseListener(*Parameter, Parameter[1]);
  *((_DWORD *)Parameter + 4) = 259;
}

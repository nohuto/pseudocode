/*
 * XREFs of TcpTlListenerCloseEndpointCalloutRoutine @ 0x140102430
 * Callers:
 *     <none>
 * Callees:
 *     TcpCloseListener @ 0x14010245C (TcpCloseListener.c)
 */

void __fastcall TcpTlListenerCloseEndpointCalloutRoutine(_QWORD *Parameter)
{
  TcpCloseListener(*Parameter, Parameter[1]);
  *((_DWORD *)Parameter + 4) = 259;
}

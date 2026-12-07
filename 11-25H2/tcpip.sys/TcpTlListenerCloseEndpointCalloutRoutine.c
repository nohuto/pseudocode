/*
 * XREFs of TcpTlListenerCloseEndpointCalloutRoutine
 * Callers:
 *     <none>
 * Callees:
 *     TcpCloseListener
 */

void __fastcall TcpTlListenerCloseEndpointCalloutRoutine(__int64 *Parameter)
{
  TcpCloseListener(*Parameter, (_QWORD *)Parameter[1]);
  *((_DWORD *)Parameter + 4) = 259;
}

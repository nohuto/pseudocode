/*
 * XREFs of TcpTlListenerResumeConnectionCalloutRoutine
 * Callers:
 *     <none>
 * Callees:
 *     TcpResumeConnectionOnListener
 */

void __fastcall TcpTlListenerResumeConnectionCalloutRoutine(_DWORD *Parameter)
{
  Parameter[2] = TcpResumeConnectionOnListener(*(_QWORD *)Parameter);
}

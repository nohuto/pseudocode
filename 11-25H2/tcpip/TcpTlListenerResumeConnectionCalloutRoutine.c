/*
 * XREFs of TcpTlListenerResumeConnectionCalloutRoutine @ 0x1400BD0C0
 * Callers:
 *     <none>
 * Callees:
 *     TcpResumeConnectionOnListener @ 0x1400BD0E4 (TcpResumeConnectionOnListener.c)
 */

void __fastcall TcpTlListenerResumeConnectionCalloutRoutine(_DWORD *Parameter)
{
  Parameter[2] = TcpResumeConnectionOnListener(*(_QWORD *)Parameter);
}

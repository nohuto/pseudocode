/*
 * XREFs of TcpTlListenerResumeConnectionCalloutRoutine @ 0x1400BCD00
 * Callers:
 *     <none>
 * Callees:
 *     TcpResumeConnectionOnListener @ 0x1400BCD24 (TcpResumeConnectionOnListener.c)
 */

void __fastcall TcpTlListenerResumeConnectionCalloutRoutine(_DWORD *Parameter)
{
  Parameter[2] = TcpResumeConnectionOnListener(*(_QWORD *)Parameter);
}

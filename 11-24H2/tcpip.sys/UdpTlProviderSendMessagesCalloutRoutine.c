/*
 * XREFs of UdpTlProviderSendMessagesCalloutRoutine
 * Callers:
 *     <none>
 * Callees:
 *     UdpSendMessages
 */

void __fastcall UdpTlProviderSendMessagesCalloutRoutine(PVOID Parameter)
{
  *((_DWORD *)Parameter + 4) = UdpSendMessages(*(PKSPIN_LOCK *)Parameter, *((_QWORD *)Parameter + 1));
}

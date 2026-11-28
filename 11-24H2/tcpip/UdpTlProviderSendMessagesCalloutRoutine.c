/*
 * XREFs of UdpTlProviderSendMessagesCalloutRoutine @ 0x140023A80
 * Callers:
 *     <none>
 * Callees:
 *     UdpSendMessages @ 0x140023AB0 (UdpSendMessages.c)
 */

void __fastcall UdpTlProviderSendMessagesCalloutRoutine(PKSPIN_LOCK *Parameter)
{
  *((_DWORD *)Parameter + 4) = UdpSendMessages(*Parameter);
}

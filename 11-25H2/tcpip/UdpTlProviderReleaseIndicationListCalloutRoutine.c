/*
 * XREFs of UdpTlProviderReleaseIndicationListCalloutRoutine @ 0x140105D00
 * Callers:
 *     <none>
 * Callees:
 *     UdpDeleteMessageIndication @ 0x140105D28 (UdpDeleteMessageIndication.c)
 */

void __fastcall UdpTlProviderReleaseIndicationListCalloutRoutine(_DWORD *Parameter)
{
  UdpDeleteMessageIndication(*(_QWORD *)(*(_QWORD *)Parameter + 16LL));
  Parameter[2] = 0;
}

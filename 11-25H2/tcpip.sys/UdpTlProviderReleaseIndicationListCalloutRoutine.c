/*
 * XREFs of UdpTlProviderReleaseIndicationListCalloutRoutine
 * Callers:
 *     <none>
 * Callees:
 *     UdpDeleteMessageIndication
 */

void __fastcall UdpTlProviderReleaseIndicationListCalloutRoutine(_DWORD *Parameter)
{
  UdpDeleteMessageIndication(*(_QWORD **)(*(_QWORD *)Parameter + 16LL));
  Parameter[2] = 0;
}

/*
 * XREFs of UdpUpdateUsoDisabledMask @ 0x14014185C
 * Callers:
 *     UdpIncompatibleUsoCalloutNotify @ 0x14012C7C0 (UdpIncompatibleUsoCalloutNotify.c)
 *     UdpUpdateGlobalParameters @ 0x140156BB4 (UdpUpdateGlobalParameters.c)
 * Callees:
 *     <none>
 */

void __fastcall UdpUpdateUsoDisabledMask(unsigned int a1, char a2)
{
  if ( a2 )
    _interlockedbittestandset(&TcpipUsoDisabledMask, a1);
  else
    _interlockedbittestandreset(&TcpipUsoDisabledMask, a1);
  _InterlockedIncrement(&UdpUsoEpoch);
}

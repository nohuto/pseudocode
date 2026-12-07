/*
 * XREFs of UdpUpdateUsoDisabledMask
 * Callers:
 *     UdpIncompatibleUsoCalloutNotify
 *     UdpUpdateGlobalParameters
 * Callees:
 *     <none>
 */

void __fastcall UdpUpdateUsoDisabledMask(unsigned int a1, char a2)
{
  if ( a2 )
  {
    _interlockedbittestandset(&TcpipUsoDisabledMask, a1);
  }
  else
  {
    _interlockedbittestandreset(&TcpipUsoDisabledMask, a1);
  }
  _InterlockedIncrement(&UdpUsoEpoch);
}

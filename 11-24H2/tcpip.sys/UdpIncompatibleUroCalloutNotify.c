/*
 * XREFs of UdpIncompatibleUroCalloutNotify
 * Callers:
 *     <none>
 * Callees:
 *     TcpipUpdateUroDisabledMask
 */

__int64 __fastcall UdpIncompatibleUroCalloutNotify(char a1)
{
  TcpipUpdateUroDisabledMask(1u, a1 == 0);
  return 0LL;
}

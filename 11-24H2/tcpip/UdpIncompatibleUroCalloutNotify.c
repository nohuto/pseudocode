/*
 * XREFs of UdpIncompatibleUroCalloutNotify @ 0x140156E50
 * Callers:
 *     <none>
 * Callees:
 *     TcpipUpdateUroDisabledMask @ 0x140156DE4 (TcpipUpdateUroDisabledMask.c)
 */

__int64 __fastcall UdpIncompatibleUroCalloutNotify(char a1)
{
  TcpipUpdateUroDisabledMask(1u, a1 == 0);
  return 0LL;
}

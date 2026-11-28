/*
 * XREFs of IppPktMonToArpDropReason @ 0x14000EDD0
 * Callers:
 *     Ipv4FlcReceiveNeighborSolicitation @ 0x14000E620 (Ipv4FlcReceiveNeighborSolicitation.c)
 *     Ipv4FlcReceiveNeighborAdvertisement @ 0x1400D32D0 (Ipv4FlcReceiveNeighborAdvertisement.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppPktMonToArpDropReason(int a1)
{
  int v2; // ecx
  int v3; // ecx

  if ( a1 == 991 )
    return 3LL;
  v2 = a1 - 961;
  if ( !v2 )
    return 0LL;
  v3 = v2 - 22;
  if ( !v3 )
    return 1LL;
  if ( v3 == 2 )
    return 2LL;
  return 267LL;
}

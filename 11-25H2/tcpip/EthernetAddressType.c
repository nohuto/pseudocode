/*
 * XREFs of EthernetAddressType @ 0x1400E4CC0
 * Callers:
 *     IppUpdateNeighbor @ 0x1400D38F8 (IppUpdateNeighbor.c)
 * Callees:
 *     <none>
 */

DL_ADDRESS_TYPE __stdcall EthernetAddressType(const UCHAR *Address)
{
  int v2; // r8d
  __int64 v3; // rdx
  UINT8 v4; // al

  if ( (*Address & 1) == 0 )
    return 0;
  v2 = 0;
  v3 = 0LL;
  while ( 1 )
  {
    v4 = Address[v3++];
    if ( v4 != eui48_broadcast.Byte[v3 - 1] )
      break;
    if ( v3 == 6 )
      return 2 - (v2 != 0);
  }
  v2 = v4 < eui48_broadcast.Byte[v3 - 1] ? -1 : 1;
  return 2 - (v2 != 0);
}

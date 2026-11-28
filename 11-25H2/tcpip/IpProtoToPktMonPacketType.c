/*
 * XREFs of IpProtoToPktMonPacketType @ 0x1400CD1D0
 * Callers:
 *     RawReceiveDatagrams @ 0x140009D60 (RawReceiveDatagrams.c)
 *     IppLogSendDatagramsDiscard @ 0x1400CD0B8 (IppLogSendDatagramsDiscard.c)
 *     RawLogPacketDiscard @ 0x14011E534 (RawLogPacketDiscard.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IpProtoToPktMonPacketType(int a1)
{
  int v2; // ecx
  int v3; // ecx

  if ( a1 == 6 )
    return 5LL;
  v2 = a1 - 1;
  if ( !v2 )
    return 8LL;
  v3 = v2 - 16;
  if ( !v3 )
    return 6LL;
  if ( v3 != 41 )
    return 0LL;
  else
    return 8LL;
}

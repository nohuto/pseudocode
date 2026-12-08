/*
 * XREFs of IppInspectFillIpv4PacketChecksum
 * Callers:
 *     <none>
 * Callees:
 *     Ipv4pFillPacketChecksum
 */

__int64 __fastcall IppInspectFillIpv4PacketChecksum(__int64 a1)
{
  return Ipv4pFillPacketChecksum((_NET_BUFFER *)a1);
}

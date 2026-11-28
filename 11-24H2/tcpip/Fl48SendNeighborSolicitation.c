/*
 * XREFs of Fl48SendNeighborSolicitation @ 0x140039D00
 * Callers:
 *     Ipv4pSendNeighborSolicitation @ 0x140039C70 (Ipv4pSendNeighborSolicitation.c)
 * Callees:
 *     Fl48pSendArpPacket @ 0x140039D2C (Fl48pSendArpPacket.c)
 */

__int64 __fastcall Fl48SendNeighborSolicitation(_QWORD *a1)
{
  return Fl48pSendArpPacket(*a1, a1[1], a1[2], a1[3], 1);
}

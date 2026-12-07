/*
 * XREFs of Fl48SendNeighborSolicitation
 * Callers:
 *     Ipv4pSendNeighborSolicitation
 * Callees:
 *     Fl48pSendArpPacket
 */

void __fastcall Fl48SendNeighborSolicitation(__int64 *a1)
{
  Fl48pSendArpPacket(*a1, a1[1], a1[2], a1[3], 1u);
}

/*
 * XREFs of Fl48SendNeighborAdvertisement
 * Callers:
 *     <none>
 * Callees:
 *     Fl48pSendArpPacket
 */

void __fastcall Fl48SendNeighborAdvertisement(__int64 *a1)
{
  Fl48pSendArpPacket(*a1, a1[1], a1[2], a1[3], 2u);
}

/*
 * XREFs of IPSecGetFilterFromSadbSa @ 0x14027F2D4
 * Callers:
 *     IPSecFireLpmPacketArrivalEvent @ 0x14018B410 (IPSecFireLpmPacketArrivalEvent.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecGetFilterFromSadbSa(__int64 a1, _OWORD *a2)
{
  *a2 = *(_OWORD *)(a1 + 1064);
  a2[1] = *(_OWORD *)(a1 + 1080);
  a2[2] = *(_OWORD *)(a1 + 1096);
  a2[3] = *(_OWORD *)(a1 + 1112);
}

/*
 * XREFs of AleRedirectRecordReference @ 0x14011CF04
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1400555BC (ProcessALEForTransportPacket.c)
 * Callees:
 *     <none>
 */

void __fastcall AleRedirectRecordReference(__int64 a1)
{
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 496));
}

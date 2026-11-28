/*
 * XREFs of AleRedirectRecordReference @ 0x14011D1A4
 * Callers:
 *     ProcessALEForTransportPacket @ 0x14005563C (ProcessALEForTransportPacket.c)
 * Callees:
 *     <none>
 */

void __fastcall AleRedirectRecordReference(__int64 a1)
{
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 496));
}

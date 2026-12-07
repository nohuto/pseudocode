/*
 * XREFs of AleRedirectRecordReference
 * Callers:
 *     ProcessALEForTransportPacket
 * Callees:
 *     <none>
 */

void __fastcall AleRedirectRecordReference(__int64 a1)
{
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 496));
}

/*
 * XREFs of VfPacketReleaseLock
 * Callers:
 *     ViSetIoBuildRequestFlag
 * Callees:
 *     VfIrpDatabaseEntryReleaseLock
 */

void __fastcall VfPacketReleaseLock(__int64 a1)
{
  VfIrpDatabaseEntryReleaseLock(a1);
}

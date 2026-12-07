/*
 * XREFs of VfPacketFindAndLock
 * Callers:
 *     ViSetIoBuildRequestFlag
 * Callees:
 *     VfIrpDatabaseEntryFindAndLock
 */

__int64 __fastcall VfPacketFindAndLock(unsigned __int64 a1)
{
  return VfIrpDatabaseEntryFindAndLock(a1);
}

/*
 * XREFs of FsRtlAddLargeMcbEntry
 * Callers:
 *     FsRtlAddMcbEntry
 * Callees:
 *     ExAcquireFastMutex
 *     FsRtlAddBaseMcbEntry
 *     KeReleaseGuardedMutex
 */

BOOLEAN __stdcall FsRtlAddLargeMcbEntry(PLARGE_MCB Mcb, LONGLONG Vbn, LONGLONG Lbn, LONGLONG SectorCount)
{
  ExAcquireFastMutex(Mcb->GuardedMutex);
  LOBYTE(SectorCount) = FsRtlAddBaseMcbEntry(&Mcb->BaseMcb, Vbn, Lbn, SectorCount);
  KeReleaseGuardedMutex(Mcb->GuardedMutex);
  return SectorCount;
}

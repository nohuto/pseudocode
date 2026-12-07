/*
 * XREFs of FsRtlTruncateLargeMcb
 * Callers:
 *     FsRtlTruncateMcb
 * Callees:
 *     ExAcquireFastMutex
 *     FsRtlTruncateBaseMcb
 *     KeReleaseGuardedMutex
 */

void __stdcall FsRtlTruncateLargeMcb(PLARGE_MCB Mcb, LONGLONG Vbn)
{
  ExAcquireFastMutex(Mcb->GuardedMutex);
  FsRtlTruncateBaseMcb(&Mcb->BaseMcb, Vbn);
  KeReleaseGuardedMutex(Mcb->GuardedMutex);
}

/*
 * XREFs of FsRtlResetLargeMcb
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireFastMutex
 *     KeReleaseGuardedMutex
 */

void __stdcall FsRtlResetLargeMcb(PLARGE_MCB Mcb, BOOLEAN SelfSynchronized)
{
  _FAST_MUTEX *GuardedMutex; // rcx

  if ( SelfSynchronized )
  {
    Mcb->BaseMcb.PairCount = 0;
  }
  else
  {
    ExAcquireFastMutex(Mcb->GuardedMutex);
    GuardedMutex = Mcb->GuardedMutex;
    Mcb->BaseMcb.PairCount = 0;
    KeReleaseGuardedMutex(GuardedMutex);
  }
}

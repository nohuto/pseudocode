/*
 * XREFs of FsRtlUninitializeLargeMcb
 * Callers:
 *     FsRtlUninitializeMcb
 * Callees:
 *     ExFreeToNPagedLookasideList
 *     FsRtlUninitializeBaseMcb
 */

void __stdcall FsRtlUninitializeLargeMcb(PLARGE_MCB Mcb)
{
  if ( Mcb->GuardedMutex )
  {
    ExFreeToNPagedLookasideList(&FsRtlFastMutexLookasideList, Mcb->GuardedMutex);
    Mcb->GuardedMutex = 0LL;
    FsRtlUninitializeBaseMcb(&Mcb->BaseMcb);
  }
}

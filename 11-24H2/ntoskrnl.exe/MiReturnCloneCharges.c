/*
 * XREFs of MiReturnCloneCharges
 * Callers:
 *     MiBuildForkPte
 *     MiDecommitSharedPageTail
 *     MiDecrementCloneBlock
 *     MiHandleForkTransitionPte
 * Callees:
 *     MiReturnCommit
 *     MiReturnCrossPartitionCharges
 *     MiReturnResident
 */

void __fastcall MiReturnCloneCharges(__int64 a1, char a2)
{
  if ( (a2 & 1) != 0 )
  {
    MiReturnCommit(a1, 1uLL, 0);
  }
  if ( (a2 & 2) != 0 )
  {
    MiReturnCommit(a1, 1uLL, 0);
    _InterlockedDecrement64((volatile signed __int64 *)(a1 + 19640));
  }
  if ( (a2 & 4) != 0 )
  {
    MiReturnResident(a1, 1uLL);
    MiReturnCrossPartitionCharges(a1, 6, 0, 1LL);
  }
}

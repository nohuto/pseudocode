/*
 * XREFs of VerifierExEnterCriticalRegionAndAcquireSharedWaitForExclusive
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExEnterCriticalRegionAndAcquireSharedWaitForExclusive
 */

PVOID __fastcall VerifierExEnterCriticalRegionAndAcquireSharedWaitForExclusive(_ERESOURCE *a1)
{
  if ( pXdvExEnterCriticalRegionAndAcquireSharedWaitForExclusive )
  {
    return (PVOID)guard_dispatch_icall_no_overrides(a1);
  }
  else
  {
    return ExEnterCriticalRegionAndAcquireSharedWaitForExclusive(a1);
  }
}

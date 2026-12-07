/*
 * XREFs of KeSwappablePageGetLockedAddress
 * Callers:
 *     KeSwapProcessOrStack
 *     PspSchedulerSharedDataRegionSlotAllocate
 * Callees:
 *     <none>
 */

__int64 __fastcall KeSwappablePageGetLockedAddress(_QWORD *a1)
{
  if ( (a1[2] & 1) != 0 )
  {
    return *a1;
  }
  else
  {
    return 0LL;
  }
}

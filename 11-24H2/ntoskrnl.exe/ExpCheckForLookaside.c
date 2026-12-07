/*
 * XREFs of ExpCheckForLookaside
 * Callers:
 *     ExAllocateHeapPool
 *     ExFreeHeapPool
 *     ExFreePoolWithTag
 *     ExpFreePoolChecks
 * Callees:
 *     ExpCheckForLookasideList
 *     VfCheckForLookaside
 */

void __fastcall ExpCheckForLookaside(_QWORD *a1, ULONG_PTR a2)
{
  if ( (MmVerifierData & 0x800) == 0 || !(unsigned int)VfCheckForLookaside((ULONG_PTR)a1, a2) )
  {
    ExpCheckForLookasideList(a1, a2, (_QWORD **)&ExNPagedLookasideListHead, &ExNPagedLookasideLock);
    ExpCheckForLookasideList(a1, a2, (_QWORD **)&ExPagedLookasideListHead, &ExPagedLookasideLock);
  }
}

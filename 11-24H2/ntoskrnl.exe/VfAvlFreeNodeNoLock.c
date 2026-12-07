/*
 * XREFs of VfAvlFreeNodeNoLock
 * Callers:
 *     VfCheckForResource
 *     VfDeleteResource
 *     VfLookasideAdd
 *     VfLookasideDelete
 *     VfTargetDriversRemove
 *     VfTrackResource
 *     ViDevObjRemove
 *     ViRemLockDeleteFirstTreeNode
 * Callees:
 *     ExFreeToNPagedLookasideList
 *     VfUtilFreePoolCheckIRQL
 */

void __fastcall VfAvlFreeNodeNoLock(__int64 a1, _SLIST_ENTRY *a2)
{
  if ( *(_DWORD *)(a1 + 28) == 1 )
  {
    ExFreeToNPagedLookasideList(&ViAvlNodeLookaside, a2);
  }
  else
  {
    VfUtilFreePoolCheckIRQL(a2);
  }
}

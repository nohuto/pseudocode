/*
 * XREFs of VfAvlReserveNode
 * Callers:
 *     VerifierIoInitializeRemoveLockEx
 *     VfLookasideAdd
 *     VfTargetDriversAdd
 *     VfTrackResource
 *     ViDevObjAdd
 * Callees:
 *     ExAllocateFromNPagedLookasideList
 *     ExAllocatePool2
 */

_QWORD *__fastcall VfAvlReserveNode(__int64 *a1, __int64 a2, __int64 a3)
{
  _QWORD *result; // rax

  if ( *((_DWORD *)a1 + 7) == 1 )
  {
    result = ExAllocateFromNPagedLookasideList(&ViAvlNodeLookaside);
  }
  else
  {
    result = ExAllocatePool2(POOL_FLAG_NON_PAGED, *((unsigned int *)a1 + 7), 'TAfV');
  }
  if ( result )
  {
    result += 4;
    *result = a2;
    if ( !a3 )
    {
      a3 = *a1;
    }
    result[1] = a3;
  }
  return result;
}

/*
 * XREFs of CmpAllocateKeyControlBlock
 * Callers:
 *     CmpCloneToUnbackedKcb
 * Callees:
 *     ExAllocateFromLookasideListEx
 *     memset_0
 */

PVOID CmpAllocateKeyControlBlock()
{
  PVOID result; // rax
  PVOID v1; // rbx

  _InterlockedIncrement64(&CmPerfCounters);
  result = ExAllocateFromLookasideListEx(&CmpKcbLookaside);
  v1 = result;
  if ( result )
  {
    _InterlockedIncrement64(qword_140FDB450);
    memset_0(result, 0, 0x138uLL);
    return v1;
  }
  return result;
}

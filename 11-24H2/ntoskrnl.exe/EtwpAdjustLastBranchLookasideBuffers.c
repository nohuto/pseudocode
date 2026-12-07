/*
 * XREFs of EtwpAdjustLastBranchLookasideBuffers
 * Callers:
 *     EtwpAdjustTraceBuffers
 * Callees:
 *     ExFreePoolWithTag
 *     RtlpInterlockedPopEntrySList
 */

PSLIST_ENTRY EtwpAdjustLastBranchLookasideBuffers()
{
  PSLIST_ENTRY result; // rax

  result = (PSLIST_ENTRY)(unsigned int)KeNumberProcessors_0;
  if ( dword_140E29014[0] > 2 * (int)KeNumberProcessors_0 * dword_140E29010 )
  {
    do
    {
      result = RtlpInterlockedPopEntrySList(&EtwpLastBranchLookAsideList);
      if ( !result )
      {
        break;
      }
      ExFreePoolWithTag(result, 0);
      result = (PSLIST_ENTRY)(unsigned int)KeNumberProcessors_0;
    }
    while ( _InterlockedDecrement(dword_140E29014) > 2 * (int)KeNumberProcessors_0 * dword_140E29010 );
  }
  return result;
}

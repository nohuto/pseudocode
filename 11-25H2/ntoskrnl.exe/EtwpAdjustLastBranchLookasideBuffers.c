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
  if ( dword_140E29144 > 2 * (int)KeNumberProcessors_0 * dword_140E29140 )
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
    while ( _InterlockedDecrement(&dword_140E29144) > 2 * (int)KeNumberProcessors_0 * dword_140E29140 );
  }
  return result;
}

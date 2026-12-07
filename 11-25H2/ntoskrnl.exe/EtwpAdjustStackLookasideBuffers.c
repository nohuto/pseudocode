/*
 * XREFs of EtwpAdjustStackLookasideBuffers
 * Callers:
 *     EtwpAdjustTraceBuffers
 * Callees:
 *     ExFreePoolWithTag
 *     KeFreeCalloutStack
 *     RtlpInterlockedPopEntrySList
 */

PSLIST_ENTRY EtwpAdjustStackLookasideBuffers()
{
  PSLIST_ENTRY result; // rax
  void *v1; // rbx

  result = (PSLIST_ENTRY)(unsigned int)KeNumberProcessors_0;
  if ( dword_140E29114 > 2 * (int)KeNumberProcessors_0 * dword_140E29110 )
  {
    do
    {
      result = RtlpInterlockedPopEntrySList(&EtwpStackLookAsideList);
      v1 = result;
      if ( !result )
      {
        break;
      }
      KeFreeCalloutStack(*((_BYTE **)&result[1].Next + 1));
      ExFreePoolWithTag(v1, 0);
      result = (PSLIST_ENTRY)(unsigned int)KeNumberProcessors_0;
    }
    while ( _InterlockedDecrement(&dword_140E29114) > 2 * (int)KeNumberProcessors_0 * dword_140E29110 );
  }
  return result;
}

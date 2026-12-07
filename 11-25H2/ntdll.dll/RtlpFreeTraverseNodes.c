/*
 * XREFs of RtlpFreeTraverseNodes
 * Callers:
 *     LdrpMergeParentBaseLanguagesToList
 *     RtlpIsQualifiedLanguage
 * Callees:
 *     RtlFreeHeap
 */

__int64 __fastcall RtlpFreeTraverseNodes(PVOID BaseAddress)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( BaseAddress )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, BaseAddress);
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v1;
}

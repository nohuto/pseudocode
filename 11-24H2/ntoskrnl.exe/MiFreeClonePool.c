/*
 * XREFs of MiFreeClonePool
 * Callers:
 *     MiDeleteMoreUnusedSegments
 *     MiDeletePartitionResources
 *     MiSegmentDereferenceWorker
 * Callees:
 *     ExFreePoolWithTag
 *     MiUnlockPagedAddress
 *     RtlpInterlockedPopEntrySList
 */

PSLIST_ENTRY __fastcall MiFreeClonePool(_SLIST_HEADER *a1)
{
  _SLIST_HEADER *v1; // rbp
  PSLIST_ENTRY result; // rax
  PSLIST_ENTRY v3; // rbx
  __int64 v4; // rdi
  unsigned __int64 v5; // rsi

  v1 = a1 + 150;
  while ( 1 )
  {
    result = RtlpInterlockedPopEntrySList(v1);
    v3 = result;
    if ( !result )
    {
      break;
    }
    v4 = *((_QWORD *)&result[1].Next + 1);
    if ( v4 )
    {
      v5 = (unsigned __int64)result;
      do
      {
        MiUnlockPagedAddress(v5);
        v5 += 4096LL;
        --v4;
      }
      while ( v4 );
    }
    ExFreePoolWithTag(v3, 0);
  }
  return result;
}

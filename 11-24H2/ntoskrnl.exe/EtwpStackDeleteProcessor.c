/*
 * XREFs of EtwpStackDeleteProcessor
 * Callers:
 *     EtwInitializeProcessor
 * Callees:
 *     ExFreePoolWithTag
 *     KeFreeCalloutStack
 *     RtlpInterlockedPopEntrySList
 */

PSLIST_ENTRY __fastcall EtwpStackDeleteProcessor(_SLIST_HEADER *a1)
{
  _SLIST_HEADER *v1; // rdi
  PSLIST_ENTRY result; // rax
  PSLIST_ENTRY v3; // rbx

  v1 = a1 + 24;
  while ( 1 )
  {
    result = RtlpInterlockedPopEntrySList(v1);
    v3 = result;
    if ( !result )
    {
      break;
    }
    KeFreeCalloutStack(*((_BYTE **)&result[1].Next + 1));
    ExFreePoolWithTag(v3, 0);
  }
  return result;
}

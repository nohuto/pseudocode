/*
 * XREFs of ExpHpCompactHeapCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExGetHeapFromVA
 *     RtlpDynamicLookasideFlush
 *     RtlpHpFreeHeap
 *     RtlpHpHeapCompact
 */

__int64 __fastcall ExpHpCompactHeapCallback(__int64 a1)
{
  _QWORD *v2; // rcx
  PSLIST_ENTRY v4; // rbx
  ULONG_PTR v5; // rsi
  ULONG_PTR HeapFromVA; // rax
  unsigned int v7; // r8d

  v2 = *(_QWORD **)(a1 + 56);
  if ( v2 )
  {
    v4 = RtlpDynamicLookasideFlush(v2);
    while ( 1 )
    {
      v5 = (ULONG_PTR)v4;
      if ( !v4 )
      {
        break;
      }
      v4 = v4->Next;
      HeapFromVA = ExGetHeapFromVA(v5);
      RtlpHpFreeHeap(HeapFromVA, v5, v7);
    }
  }
  RtlpHpHeapCompact(a1);
  return 0LL;
}

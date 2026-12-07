/*
 * XREFs of KiFreeLocalSharedReadyQueue
 * Callers:
 *     KeStartAllProcessors
 *     KiAssignSubNodeSharedReadyQueues
 *     KiStartDynamicProcessor
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall KiFreeLocalSharedReadyQueue(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 37888);
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0);
    *(_QWORD *)(a1 + 37888) = 0LL;
  }
}

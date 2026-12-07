/*
 * XREFs of KiFreeThreadCycleTable
 * Callers:
 *     KiStartDynamicProcessor
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall KiFreeThreadCycleTable(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 34480);
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0);
    *(_QWORD *)(a1 + 34480) = 0LL;
  }
}

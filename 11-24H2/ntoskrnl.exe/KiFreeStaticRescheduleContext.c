/*
 * XREFs of KiFreeStaticRescheduleContext
 * Callers:
 *     KeStartAllProcessors
 *     KiStartDynamicProcessor
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall KiFreeStaticRescheduleContext(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 14312);
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0);
    *(_QWORD *)(a1 + 14312) = 0LL;
  }
}

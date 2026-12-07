/*
 * XREFs of KiFreeForceParkingData
 * Callers:
 *     KeStartAllProcessors
 *     KiStartDynamicProcessor
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall KiFreeForceParkingData(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 34544);
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0);
    *(_QWORD *)(a1 + 34544) = 0LL;
  }
}

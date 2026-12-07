/*
 * XREFs of StorpUninitializePerUnitIoSizeDistribution
 * Callers:
 *     StorpInitializePerUnitIoSizeDistribution
 *     StorpUninitializePerUnitPerfTelemetry
 * Callees:
 *     <none>
 */

void __fastcall StorpUninitializePerUnitIoSizeDistribution(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx

  *(_BYTE *)(a1 + 507) &= ~0x10u;
  v2 = *(void **)(a1 + 2384);
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'eTaR');
    *(_QWORD *)(a1 + 2384) = 0LL;
  }
  v3 = *(void **)(a1 + 2408);
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 'eTaR');
    *(_QWORD *)(a1 + 2408) = 0LL;
  }
}

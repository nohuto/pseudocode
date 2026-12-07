/*
 * XREFs of StorpUninitializeNvmePerNamespacePerfTelemetry
 * Callers:
 *     StorpInitializeNvmeNamespaceTelemetry
 *     StorpInitializeNvmePerNamespacePerfTelemetry
 *     StorpUninitializeNvmeNamespaceTelemetry
 * Callees:
 *     StorpUninitializeNvmePerNamespaceIoSizeDistribution
 */

__int64 __fastcall StorpUninitializeNvmePerNamespacePerfTelemetry(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx

  v2 = *(void **)(*(_QWORD *)(a1 + 608) + 8LL);
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'eTaR');
    *(_QWORD *)(*(_QWORD *)(a1 + 608) + 8LL) = 0LL;
  }
  v3 = *(void **)(*(_QWORD *)(a1 + 608) + 32LL);
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 'eTaR');
    *(_QWORD *)(*(_QWORD *)(a1 + 608) + 32LL) = 0LL;
  }
  v4 = *(void **)(*(_QWORD *)(a1 + 608) + 48LL);
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 'eTaR');
    *(_QWORD *)(*(_QWORD *)(a1 + 608) + 48LL) = 0LL;
  }
  return StorpUninitializeNvmePerNamespaceIoSizeDistribution(a1);
}

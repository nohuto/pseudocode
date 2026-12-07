/*
 * XREFs of NvmeNamespaceTelemetryDelete
 * Callers:
 *     NvmeControllerCreateNvmeNamespace
 *     NvmeControllerDeleteNvmeNamespace
 * Callees:
 *     <none>
 */

void __fastcall NvmeNamespaceTelemetryDelete(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 608);
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'MNaR');
    *(_QWORD *)(a1 + 608) = 0LL;
  }
}

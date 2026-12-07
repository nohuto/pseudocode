/*
 * XREFs of StorpUninitializeNvmeNamespaceTelemetry
 * Callers:
 *     NvmeNamespaceDeleteDeviceIrp
 *     NvmeNamespaceDisableDeviceIrp
 *     NvmeNamespaceSurpriseRemovalIrp
 * Callees:
 *     StorpUninitializeNvmePerNamespacePerfTelemetry
 */

__int64 __fastcall StorpUninitializeNvmeNamespaceTelemetry(__int64 a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  *(_DWORD *)(*(_QWORD *)(a1 + 608) + 4LL) &= ~2u;
  v1 = *(_QWORD *)(a1 + 608);
  result = *(unsigned int *)(v1 + 4);
  if ( (result & 1) != 0 )
  {
    *(_DWORD *)(v1 + 4) = result & 0xFFFFFFFE;
    return StorpUninitializeNvmePerNamespacePerfTelemetry(a1);
  }
  return result;
}

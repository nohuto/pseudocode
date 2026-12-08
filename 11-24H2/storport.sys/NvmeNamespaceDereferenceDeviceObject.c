/*
 * XREFs of NvmeNamespaceDereferenceDeviceObject
 * Callers:
 *     <none>
 * Callees:
 *     GetNvmeNamespace
 */

__int64 __fastcall NvmeNamespaceDereferenceDeviceObject(__int64 a1)
{
  PEX_RUNDOWN_REF_CACHE_AWARE *NvmeNamespace; // rax

  NvmeNamespace = (PEX_RUNDOWN_REF_CACHE_AWARE *)GetNvmeNamespace((_DEVICE_OBJECT *)a1);
  ExReleaseRundownProtectionCacheAware(NvmeNamespace[15]);
  return 0LL;
}

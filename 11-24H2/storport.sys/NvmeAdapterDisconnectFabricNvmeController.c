/*
 * XREFs of NvmeAdapterDisconnectFabricNvmeController
 * Callers:
 *     NvmeAdapterDisconnectController
 * Callees:
 *     NvmeAdapterCleanupFabricNvmeController
 */

void __fastcall NvmeAdapterDisconnectFabricNvmeController(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  NvmeAdapterCleanupFabricNvmeController(a1, a2, a3, a4);
}

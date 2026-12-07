/*
 * XREFs of NvmeAdapterSubsystemPortAcquireRundown
 * Callers:
 *     NvmeAdapterAddSubsystemPort
 *     NvmeAdapterFindNvmeController
 *     NvmeAdapterFindSubsystemPort
 *     NvmeAdapterGetSubsystemPorts
 *     NvmeAdapterProcessFabricControllerDiscoveryEntry
 *     NvmeAdapterStop
 * Callees:
 *     <none>
 */

__int64 __fastcall NvmeAdapterSubsystemPortAcquireRundown(__int64 a1)
{
  return ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 40)) == 0 ? 0xC0000056 : 0;
}

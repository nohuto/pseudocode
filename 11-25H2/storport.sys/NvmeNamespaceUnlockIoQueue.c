/*
 * XREFs of NvmeNamespaceUnlockIoQueue
 * Callers:
 *     NvmeAdapterFabricControllerUpdateNamespace
 *     NvmeAdapterStartFabricControllerNamespaces
 *     NvmeControllerIdentifyChangedNamespaces
 *     NvmeControllerRestart
 *     NvmeNamespaceIdentify
 *     NvmeNamespaceProcessSetDevicePowerIrpComplete
 * Callees:
 *     <none>
 */

volatile signed __int32 *__fastcall NvmeNamespaceUnlockIoQueue(__int64 a1)
{
  volatile signed __int32 *result; // rax

  result = *(volatile signed __int32 **)(a1 + 256);
  _interlockedbittestandreset(result, 2u);
  if ( FeatureFixFUAForReadIoPerf )
  {
    result = *(volatile signed __int32 **)(a1 + 264);
    _interlockedbittestandreset(result, 2u);
  }
  return result;
}

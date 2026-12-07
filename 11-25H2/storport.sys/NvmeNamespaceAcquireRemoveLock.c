/*
 * XREFs of NvmeNamespaceAcquireRemoveLock
 * Callers:
 *     NvmeControllerIdentifyChangedNamespaces
 *     NvmeNamespaceDeviceControlIrp
 *     NvmeNamespaceDeviceUsageNotificationIrp
 *     NvmeNamespaceFlushIrp
 *     NvmeNamespacePnpIrp
 *     NvmeNamespacePowerIrp
 *     NvmeNamespacePowerRequiredStep1
 *     NvmeNamespacePreProcessSetDevicePowerIrp
 *     NvmeNamespaceReinitializeMediaRecoverWorker
 *     NvmeNamespaceScsiIrp
 *     NvmeNamespaceSetSystemPowerIrp
 *     NvmeNamespaceSystemThread
 *     NvmeNamespaceSystemThread2
 * Callees:
 *     NvmeNamespaceCheckRemoveState
 */

__int64 __fastcall NvmeNamespaceAcquireRemoveLock(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 result; // rax

  v2 = 0;
  if ( !a2 || (result = NvmeNamespaceCheckRemoveState(a1, a2), v2 = result, (int)result >= 0) )
  {
    if ( !ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 120)) )
    {
      return (unsigned int)-1073741738;
    }
    return v2;
  }
  return result;
}

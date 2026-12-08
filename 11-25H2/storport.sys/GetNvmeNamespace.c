/*
 * XREFs of GetNvmeNamespace
 * Callers:
 *     NvmeNamespaceDereferenceDeviceObject
 *     NvmeNamespaceSetDevicePowerDownCompletion
 *     NvmeNamespaceStartBypassIo
 *     NvmeRegisterPerfStates
 *     RaFlushDFxQueue
 *     RaInsertDFxQueue
 *     RaIsDeviceDFxPoweredDown
 *     RaProcessDFxPendingIrp
 *     RaProcessDFxQueuedRequests
 * Callees:
 *     <none>
 */

_DWORD *__fastcall GetNvmeNamespace(_DEVICE_OBJECT *a1)
{
  _DWORD *result; // rax
  _DWORD *DeviceExtension; // rcx

  result = 0LL;
  if ( a1 )
  {
    DeviceExtension = a1->DeviceExtension;
    if ( *DeviceExtension == 1314278989 )
    {
      return DeviceExtension;
    }
  }
  return result;
}

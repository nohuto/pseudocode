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

_DWORD *__fastcall GetNvmeNamespace(__int64 a1)
{
  _DWORD *result; // rax
  _DWORD *v2; // rcx

  result = 0LL;
  if ( a1 )
  {
    v2 = *(_DWORD **)(a1 + 64);
    if ( *v2 == 1314278989 )
    {
      return v2;
    }
  }
  return result;
}

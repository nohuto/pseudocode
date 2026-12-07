/*
 * XREFs of NvmeNamespaceDirectedPowerUpCompletion
 * Callers:
 *     <none>
 * Callees:
 *     RaFlushDFxQueue
 */

void __fastcall NvmeNamespaceDirectedPowerUpCompletion(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        PVOID Context)
{
  *(_DWORD *)(*((_QWORD *)Context + 16) + 80LL) &= ~2u;
  *(_BYTE *)(*(_QWORD *)(*((_QWORD *)Context + 16) + 8LL) + 41LL) = 0;
  if ( *(_QWORD *)(*((_QWORD *)Context + 16) + 104LL) != *((_QWORD *)Context + 16) + 104LL )
  {
    RaFlushDFxQueue(*((_DEVICE_OBJECT **)Context + 1));
  }
}

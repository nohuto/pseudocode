/*
 * XREFs of IppStartNeighborManager
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 */

__int64 IppStartNeighborManager()
{
  __int64 v0; // r8

  KeInitializeSpinLock(&IppNSWorkItemLock);
  qword_14022FDE8 = (__int64)&IppNSWorkerQueue;
  IppNSWorkerQueue = (__int64)&IppNSWorkerQueue;
  IppNSWorkItem = IoAllocateWorkItem(IppDeviceObject);
  if ( IppNSWorkItem )
  {
    _InterlockedAdd(&IpModuleStatus, 8u);
    return 0LL;
  }
  else
  {
    if ( unk_1402338A3 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v0,
        L"neighbor solicitation work item (IPNG)");
    }
    return 3221225626LL;
  }
}

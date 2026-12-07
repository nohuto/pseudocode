/*
 * XREFs of NvmeAdapterRaiseIrqlAndExecuteXrb
 * Callers:
 *     NvmeAdapterCreateFabricControllerQueue
 *     NvmeAdapterDeleteFabricControllerQueue
 *     NvmeAdapterDrainFabricControllerQueue
 *     NvmeAdapterMiniportPassthroughRequestIoctl
 *     NvmeAdapterProcessControllerQueueRequestAsync
 *     NvmeAdapterProcessControllerQueueRequestSync
 *     NvmeAdapterTransportDisconnectFabricControllerQueue
 *     NvmeAdapterTransportReconnectFabricControllerQueue
 *     NvmePnPPassToMiniPort
 *     NvmePnPPassToStorMQMiniPort
 * Callees:
 *     NvmeAdapterExecuteXrb
 */

__int64 __fastcall NvmeAdapterRaiseIrqlAndExecuteXrb(__int64 a1, _QWORD *a2)
{
  KIRQL v4; // di
  __int64 v5; // r8

  v4 = KfRaiseIrql(2u);
  LODWORD(a2) = NvmeAdapterExecuteXrb(a1, a2, v5);
  KeLowerIrql(v4);
  return (unsigned int)a2;
}

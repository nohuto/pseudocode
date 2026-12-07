/*
 * XREFs of RaSrbSetMiniportContext
 * Callers:
 *     NvmeAdapterCreateFabricControllerQueue
 *     NvmeAdapterDeleteFabricControllerQueue
 *     NvmeAdapterDrainFabricControllerQueue
 *     NvmeAdapterMiniportPassthroughRequestIoctl
 *     NvmeAdapterPrepareControllerQueueRequest
 *     NvmeAdapterTransportDisconnectFabricControllerQueue
 *     NvmeAdapterTransportReconnectFabricControllerQueue
 *     NvmePnPPassToMiniPort
 *     NvmePnPPassToStorMQMiniPort
 *     RaidAdapterDiagnosticIoctl
 *     RaidAdapterGetMiniportDumpInfo
 *     RaidAdapterSendRPMBCommandSynchronously
 *     RaidAdapterSendSrbIoControlSynchronously
 *     RaidAdapterSendSrbProtocolCommandSynchronously
 *     RaidPowerPassToMiniPort
 *     RaUnitScsiGetDumpPointersIoctl
 *     StorGetNVMePollingInformation
 *     StorpTelemetrySendAdapterSurfaceUfsHealthInfo
 *     StorSendMFNDCommand
 *     TcglibEalExecuteCommandSync
 * Callees:
 *     <none>
 */

__int64 __fastcall RaSrbSetMiniportContext(int *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r9
  int v4; // eax
  __int64 result; // rax

  v3 = 79LL;
  v4 = *a1;
  if ( *(_BYTE *)(a2 + 2) == 40 )
  {
    if ( v4 != 1314275652 )
    {
      v3 = 131LL;
    }
    result = (unsigned int)(a1[v3] + 7);
    if ( (result & 0xFFFFFFF8) != 0 )
    {
      *(_QWORD *)(a2 + 104) = a3;
    }
  }
  else
  {
    if ( v4 != 1314275652 )
    {
      v3 = 131LL;
    }
    result = (unsigned int)(a1[v3] + 7);
    if ( (result & 0xFFFFFFF8) != 0 )
    {
      *(_QWORD *)(a2 + 56) = a3;
    }
  }
  return result;
}

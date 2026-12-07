/*
 * XREFs of RaidAllocateNvmeSrb
 * Callers:
 *     NvmeAdapterAllocateFabricNvmeControllerAsyncEventCommands
 *     NvmeAdapterCreateFabricControllerQueue
 *     NvmeAdapterDeleteFabricControllerQueue
 *     NvmeAdapterDrainFabricControllerQueue
 *     NvmeAdapterFabricRegisterDeregisterHost
 *     NvmeAdapterGetControllerIdentifyData
 *     NvmeAdapterGetControllerLogPageAsync
 *     NvmeAdapterGetControllerLogPageSync
 *     NvmeAdapterGetFabricControllerFeature
 *     NvmeAdapterGetFabricControllerProperty
 *     NvmeAdapterNvmeConnectFabricControllerQueue
 *     NvmeAdapterNvmeDisconnectFabricControllerQueue
 *     NvmeAdapterSetFabricControllerFeature
 *     NvmeAdapterSetFabricControllerKeepAliveTimeout
 *     NvmeAdapterSetFabricControllerProperty
 *     NvmeAdapterTransportDisconnectFabricControllerQueue
 *     NvmeAdapterTransportReconnectFabricControllerQueue
 *     NvmeFabricControllerQueueAuthenticate
 * Callees:
 *     RaidAllocatePool
 */

_DWORD *__fastcall RaidAllocateNvmeSrb(__int64 a1, char a2)
{
  unsigned int v4; // esi
  _DWORD *result; // rax

  v4 = a2 != 0 ? 152 : 240;
  result = RaidAllocatePool(POOL_FLAG_NON_PAGED, v4, 0x72536152u, *(void **)(*(_QWORD *)(a1 + 128) + 8LL));
  if ( result )
  {
    *result = 2621448;
    result[2] = 1397899864;
    result[3] = 1;
    result[4] = v4;
    *((_WORD *)result + 18) = 2;
    result[13] = 0;
    *((_QWORD *)result + 7) = 1LL;
    result[5] = a2 != 0 ? 44 : 10;
    *((_QWORD *)result + 8) = 0LL;
    result[6] = 0;
    result[30] = 128;
    if ( a2 )
    {
      result[32] = 68;
      result[33] = 12;
      *((_WORD *)result + 68) = 1;
    }
    else
    {
      result[32] = 67;
      result[33] = 100;
      *((_QWORD *)result + 17) = *(_QWORD *)(a1 + 560);
    }
  }
  return result;
}

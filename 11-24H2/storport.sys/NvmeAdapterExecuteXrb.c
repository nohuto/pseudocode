/*
 * XREFs of NvmeAdapterExecuteXrb
 * Callers:
 *     NvmeAdapterCreateFabricControllerQueue
 *     NvmeAdapterDeleteFabricControllerQueue
 *     NvmeAdapterDrainFabricControllerQueue
 *     NvmeAdapterMiniportPassthroughRequestIoctl
 *     NvmeAdapterProcessControllerQueueRequestAsync
 *     NvmeAdapterProcessControllerQueueRequestSync
 *     NvmeAdapterRaiseIrqlAndExecuteXrb
 *     NvmeAdapterTransportDisconnectFabricControllerQueue
 *     NvmeAdapterTransportReconnectFabricControllerQueue
 *     NvmePnPPassToMiniPort
 *     NvmePnPPassToStorMQMiniPort
 * Callees:
 *     _guard_dispatch_icall
 *     NvmeAdapterPostScatterGatherExecute
 */

__int64 __fastcall NvmeAdapterExecuteXrb(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v5; // rbx
  int v6; // ebx
  _MDL *v7; // r9
  BOOLEAN v8; // bl
  __int64 v9; // rax
  __int64 v10; // rcx
  void (__fastcall *v11)(__int64, _QWORD, __int64); // rax
  _MDL *v12; // rcx
  __int64 *v13; // rax
  __int64 v14; // r9
  __int64 v15; // rdx
  void (__fastcall *v16)(__int64, _QWORD, __int64); // rax

  if ( (*(_DWORD *)(a1 + 144) & 0x1000LL) != 0 )
  {
    v5 = a2[21];
    if ( *(_BYTE *)(v5 + 2) == 40 )
    {
      v6 = *(_DWORD *)(v5 + 24);
    }
    else
    {
      v6 = *(_DWORD *)(v5 + 12);
    }
    v7 = (_MDL *)a2[13];
    v8 = (v6 & 0x40) != 0;
    if ( v7 )
    {
      v9 = a1 + 1144;
      if ( a1 != -1144 )
      {
        v10 = *(_QWORD *)v9;
        if ( *(_QWORD *)v9 )
        {
          a3 = *(_QWORD *)(v10 + 8);
          if ( a3 )
          {
            if ( *(int *)(v9 + 28) >= 3 && (v11 = *(void (__fastcall **)(__int64, _QWORD, __int64))(a3 + 240)) != 0LL )
            {
              LOBYTE(a3) = v8;
              v11(v10, a2[13], a3);
            }
            else
            {
              KeFlushIoBuffers(v7, v8, 1u);
            }
          }
        }
      }
    }
    v12 = (_MDL *)a2[17];
    if ( v12 )
    {
      v13 = (__int64 *)(a1 + 1144);
      if ( a1 != -1144 )
      {
        v14 = *v13;
        if ( *v13 )
        {
          v15 = *(_QWORD *)(v14 + 8);
          if ( v15 )
          {
            if ( *(int *)(a1 + 1172) >= 3 && (v16 = *(void (__fastcall **)(__int64, _QWORD, __int64))(v15 + 240)) != 0LL )
            {
              LOBYTE(a3) = v8;
              v16(v14, a2[17], a3);
            }
            else
            {
              KeFlushIoBuffers(v12, v8, 1u);
            }
          }
        }
      }
    }
  }
  return NvmeAdapterPostScatterGatherExecute(a1, (__int64)a2);
}

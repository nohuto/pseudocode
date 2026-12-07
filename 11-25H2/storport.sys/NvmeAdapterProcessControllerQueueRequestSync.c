/*
 * XREFs of NvmeAdapterProcessControllerQueueRequestSync
 * Callers:
 *     NvmeAdapterFabricRegisterDeregisterHost
 *     NvmeAdapterGetControllerIdentifyData
 *     NvmeAdapterGetControllerLogPageSync
 *     NvmeAdapterGetFabricControllerFeature
 *     NvmeAdapterGetFabricControllerProperty
 *     NvmeAdapterNvmeConnectFabricControllerQueue
 *     NvmeAdapterNvmeDisconnectFabricControllerQueue
 *     NvmeAdapterSetFabricControllerFeature
 *     NvmeAdapterSetFabricControllerProperty
 *     NvmeAdapterSubmitControllerNvmRequest
 *     NvmeFabricControllerQueueReceiveAuthChallenge
 *     NvmeFabricControllerQueueReceiveAuthResult1
 *     NvmeFabricControllerQueueSendAuthFailure
 *     NvmeFabricControllerQueueSendAuthNegogiate
 *     NvmeFabricControllerQueueSendAuthReply
 *     NvmeFabricControllerQueueSendAuthSuccess
 * Callees:
 *     NvmeAdapterAssignControllerQueueSlot
 *     NvmeAdapterCleanupControllerQueueRequest
 *     NvmeAdapterExecuteXrb
 *     NvmeAdapterMapDataBuffer
 *     NvmeAdapterPrepareControllerQueueRequest
 *     NvmeAdapterRaiseIrqlAndExecuteXrb
 *     NvmeControllerQueueDecrementProcessingCount
 */

__int64 __fastcall NvmeAdapterProcessControllerQueueRequestSync(
        __int64 a1,
        __int64 a2,
        char a3,
        __int64 a4,
        char a5,
        __int64 a6,
        __int64 a7,
        int a8)
{
  __int64 v9; // rsi
  char v11; // r14
  __int64 v12; // r15
  int v13; // ebx
  char v14; // bl
  __int64 v16; // r8
  _QWORD *v17; // r14
  int v18; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-19h] BYREF
  _QWORD *v20; // [rsp+D8h] [rbp+47h] BYREF
  unsigned __int16 v21; // [rsp+E8h] [rbp+57h] BYREF
  unsigned __int16 v22; // [rsp+F0h] [rbp+5Fh] BYREF

  LOBYTE(v21) = a3;
  v20 = 0LL;
  v22 = -1;
  v9 = *(_QWORD *)(a1 + 88);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v11 = 0;
  v21 = -1;
  v12 = *(_QWORD *)(v9 + 128);
  if ( *(_DWORD *)(v9 + 948) )
  {
    v13 = -2147483631;
    goto LABEL_7;
  }
  _InterlockedAdd((volatile signed __int32 *)(a1 + 128), 1u);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 104), &LockHandle);
  v14 = NvmeAdapterAssignControllerQueueSlot(a1, 0, &v21, &v22);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( !v14 )
  {
    v13 = -2147483631;
    goto LABEL_5;
  }
  v11 = 1;
  NvmeAdapterPrepareControllerQueueRequest(v12, v9, (_QWORD *)a1, a2, 0, a5, a6, a7, a8, v21, v22, 0LL, 0LL, &v20);
  v13 = NvmeAdapterMapDataBuffer(v12, (__int64)v20);
  if ( v13 < 0 )
  {
LABEL_5:
    _InterlockedAdd((volatile signed __int32 *)(a1 + 128), 0xFFFFFFFF);
    if ( !v11 )
    {
      goto LABEL_7;
    }
    goto LABEL_6;
  }
  _InterlockedAdd((volatile signed __int32 *)(a1 + 128), 0xFFFFFFFF);
  _InterlockedAdd16((volatile signed __int16 *)(a1 + 148), 1u);
  v17 = v20;
  if ( (*(_DWORD *)(v12 + 144) & 0x1000LL) != 0 )
  {
    v18 = NvmeAdapterRaiseIrqlAndExecuteXrb(v12, v20);
  }
  else
  {
    v18 = NvmeAdapterExecuteXrb(v12, v20, v16);
  }
  v13 = v18;
  if ( v18 >= 0 )
  {
    KeWaitForSingleObject(v17 + 83, Executive, 0, 0, 0LL);
    return 0;
  }
  _InterlockedAdd16((volatile signed __int16 *)(a1 + 148), 0xFFFFu);
LABEL_6:
  NvmeAdapterCleanupControllerQueueRequest(a1, (__int64)v20);
LABEL_7:
  if ( *(_WORD *)(a1 + 136) )
  {
    NvmeControllerQueueDecrementProcessingCount(a1);
  }
  return (unsigned int)v13;
}

/*
 * XREFs of NvmeControllerProcessCommand
 * Callers:
 *     NvmeAdapterFirmwareActivateIoctl
 *     NvmeAdapterFirmwareDownloadIoctl
 *     NvmeAdapterFirmwareGetInfoIoctl
 *     NvmeAdapterGetTemperatureProperty
 *     NvmeAdapterSetTemperatureThresholdIoctl
 *     NvmeAdapterStorageProtocolCommandIoctl
 *     NvmeContinueScatterGatherProcessCommand
 *     NvmeControllerAsyncEventCommandCompletion
 *     NvmeControllerGetChangedNamespaceListLog
 *     NvmeControllerGetTemperatureThresholdWorkerCompletion
 *     NvmeControllerProcessCommandSync
 *     NvmeControllerReConfigAsyncEvent
 *     NvmeControllerSendAsyncEventCommand
 *     NvmeGetStorageTemperaturePropertyComplete
 *     NvmeNamepspaceExecuteNvmeSrb
 *     NvmeNamespaceExecuteScsiSrbEx
 *     NvmeNamespaceFlushWorker
 *     NvmeNamespaceStorageProtocolCommandIoctl
 *     NvmeNamespaceStorageQueryDeviceEndurancePropertyIoctl
 *     NvmeNamespaceStorMQFirmwareGetInfoIoctl
 *     NvmeQueryProtocolInfoCompletion
 *     NvmeQueryProtocolInfoFeatureData
 *     NvmeQueryProtocolInfoIdentifyData
 *     NvmeQueryProtocolInfoLogPageData
 *     NvmeSetProtocolInfoFeatureData
 * Callees:
 *     NvmeControllerProcessPendingCommand
 *     NvmeControllerSendNonReadWriteCommand
 *     StorAttemptInsertDeviceQueue
 *     StorPushRequestToDeviceQueue
 */

__int64 __fastcall NvmeControllerProcessCommand(__int64 SystemArgument2, _IRP *a2)
{
  __int64 result; // rax
  __int64 CurrentProcessorNumber; // rbp
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rcx
  POHANDLE *v10; // rcx
  ULONG v11; // r8d
  __int64 v12; // rax
  int v13; // ebx
  int v14; // ebx
  signed __int32 v15[8]; // [rsp+0h] [rbp-38h] BYREF

  _interlockedbittestandreset((volatile signed __int32 *)(*(_QWORD *)&a2->Type + 4256LL), 0xEu);
  _interlockedbittestandreset((volatile signed __int32 *)(*(_QWORD *)&a2->Type + 4256LL), 0xFu);
  *(_WORD *)(*(_QWORD *)&a2->Type + 4264LL) = 0;
  if ( *(_BYTE *)(SystemArgument2 + 1228) )
  {
    return 3221225486LL;
  }
  _interlockedbittestandset((volatile signed __int32 *)(*(_QWORD *)&a2->Type + 4256LL), 0xFu);
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
  if ( (*(_QWORD *)(SystemArgument2 + 968) & 1) == 0 )
  {
    *(_DWORD *)(*(_QWORD *)&a2->Type + 4256LL) |= 0x800u;
  }
  if ( (*(_QWORD *)(SystemArgument2 + 968) & 0x2000000LL) != 0
    || (*(_QWORD *)(SystemArgument2 + 968) & 0x4000000LL) != 0 )
  {
    *(_DWORD *)(*(_QWORD *)&a2->Type + 4256LL) |= 0x800u;
  }
  if ( *(_DWORD *)(*(_QWORD *)(SystemArgument2 + 1288) + 4LL) )
  {
    *(_DWORD *)(*(_QWORD *)&a2->Type + 4256LL) |= 0x800u;
  }
  if ( (*(_DWORD *)(*(_QWORD *)&a2->Type + 4256LL) & 0x800) == 0 )
  {
    if ( (a2->IoStatus.Status & 4) != 0 )
    {
      v6 = *(_QWORD *)&a2->Type;
      *(_DWORD *)&a2->RequestorMode = CurrentProcessorNumber;
      _InterlockedIncrement16((volatile signed __int16 *)(v6 + 4264));
    }
    v7 = *(_QWORD *)(SystemArgument2 + 128);
    v8 = *(_QWORD *)(v7 + 160);
    if ( *(_BYTE *)v8 == 1 )
    {
      if ( _InterlockedIncrement(*(volatile signed __int32 **)(*(_QWORD *)(v8 + 16) + 8 * CurrentProcessorNumber)) == 1 )
      {
        if ( KeGetCurrentIrql() >= 2u || (v9 = *(_QWORD *)(v7 + 160), (*(_DWORD *)(v9 + 76) & 6) != 0) )
        {
          v11 = 2;
          v10 = *(POHANDLE **)(*(_QWORD *)(v7 + 160) + 8LL);
        }
        else
        {
          v10 = *(POHANDLE **)(v9 + 8);
          v11 = 1;
        }
        PoFxActivateComponent(*v10, 0, v11);
      }
      if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v7 + 160) + 8LL) + 64LL) != 1 )
      {
        if ( *(_QWORD *)&a2->Type )
        {
          v12 = *(_QWORD *)(*(_QWORD *)&a2->Type + 4184LL);
          if ( v12 )
          {
            *(_BYTE *)(*(_QWORD *)(v12 + 184) + 3LL) |= 1u;
          }
        }
        v13 = *(_DWORD *)(*(_QWORD *)&a2->Type + 4256LL);
        StorPushRequestToDeviceQueue(*(_QWORD *)(SystemArgument2 + 1024), CurrentProcessorNumber, (signed __int64)a2);
        if ( (v13 & 1) == 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(SystemArgument2 + 960));
        }
        _InterlockedOr(v15, 0);
        if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(SystemArgument2 + 128) + 160LL) + 8LL) + 64LL) == 1 )
        {
          NvmeControllerProcessPendingCommand(SystemArgument2, CurrentProcessorNumber, 0LL, 0LL, 0);
        }
        return 259LL;
      }
    }
  }
  if ( *(_QWORD *)(*(_QWORD *)&a2->Type + 4184LL) )
  {
    v14 = *(_DWORD *)(*(_QWORD *)&a2->Type + 4256LL) & 1;
    if ( StorAttemptInsertDeviceQueue(
           *(volatile signed __int32 **)(SystemArgument2 + 1024),
           a2,
           0,
           CurrentProcessorNumber,
           SystemArgument2) )
    {
      if ( !(_BYTE)v14 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(SystemArgument2 + 960));
      }
      return 259LL;
    }
  }
  result = NvmeControllerSendNonReadWriteCommand(SystemArgument2, a2, CurrentProcessorNumber, 0LL, 0LL);
  if ( (_DWORD)result == -2147483631 )
  {
    return 259LL;
  }
  return result;
}

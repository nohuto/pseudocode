/*
 * XREFs of NvmeAdapterStopDeviceIrp
 * Callers:
 *     NvmeAdapterPnpIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     NvmeAdapterDeleteAsyncCallbacks
 *     NvmeAdapterLock
 *     NvmeAdapterStop
 *     NvmeControllerSubmissionQueueQuiesce
 *     NvmeControllerWaitForOutstandingIoComplete
 *     RaForwardIrp
 *     RaidPnPPassToMiniPort
 */

NTSTATUS __fastcall NvmeAdapterStopDeviceIrp(__int64 a1, _IRP *a2)
{
  __int64 v2; // rax
  NTSTATUS result; // eax
  __int64 v6; // rcx
  __int64 v7; // [rsp+20h] [rbp-38h]
  __int64 v8; // [rsp+28h] [rbp-30h]
  GUID Guid; // [rsp+30h] [rbp-28h] BYREF

  Guid = 0LL;
  _InterlockedExchange((volatile __int32 *)(a1 + 84), 8);
  v2 = *(_QWORD *)(a1 + 160);
  if ( *(_BYTE *)v2 == 1 )
  {
    *(_DWORD *)(*(_QWORD *)(v2 + 8) + 20LL) |= 2u;
    PoFxActivateComponent(**(POHANDLE **)(*(_QWORD *)(a1 + 160) + 8LL), 0, 1u);
  }
  NvmeAdapterLock(a1);
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 400) + 184LL) & 0x40000000) != 0 )
  {
    result = NvmeControllerSubmissionQueueQuiesce(*(_QWORD *)(a1 + 1136));
    if ( result < 0 )
    {
      return result;
    }
    if ( !NvmeControllerWaitForOutstandingIoComplete(*(_QWORD *)(a1 + 1136), 10) )
    {
      return STATUS_IO_TIMEOUT;
    }
  }
  else
  {
    LODWORD(v8) = 0;
    result = RaidPnPPassToMiniPort(
               *(_QWORD *)(a1 + 8),
               4u,
               0LL,
               0LL,
               0,
               v8,
               *(_QWORD *)&Guid.Data1,
               *(_QWORD *)Guid.Data4);
    if ( result < 0 )
    {
      return result;
    }
  }
  NvmeAdapterDeleteAsyncCallbacks((_QWORD *)a1);
  NvmeAdapterStop(a1, 1);
  if ( StorEtwLoggingEnabled )
  {
    IoGetActivityIdIrp(a2, &Guid);
    if ( (byte_140176522 & 0x20) != 0 )
    {
      LODWORD(v7) = a2->IoStatus.Status;
      McTemplateK0pd_EtwWriteTransfer(v6, &EventPnpRequestComplete, &Guid, a2, v7);
    }
  }
  a2->IoStatus.Status = 0;
  return RaForwardIrp(*(_DEVICE_OBJECT **)(a1 + 24), a2);
}

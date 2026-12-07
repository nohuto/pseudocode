/*
 * XREFs of DpiGetDxgAdapterFromChild
 * Callers:
 *     ?DxgkCaptureAcquireSynchronization@@YAJPEBU_DEVICE_OBJECT@@@Z
 *     ?DxgkCaptureReleaseSynchronization@@YAJPEBU_DEVICE_OBJECT@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall DpiGetDxgAdapterFromChild(PDEVICE_OBJECT DeviceObject, _QWORD *a2)
{
  PIRP v4; // rax
  _IRP *v5; // rdx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  NTSTATUS Status; // ebx
  _QWORD *v8; // rdi
  __int64 v9; // rax
  NTSTATUS v11; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-38h] BYREF
  _KEVENT Object; // [rsp+50h] [rbp-28h] BYREF

  memset(&Object, 0, sizeof(Object));
  IoStatusBlock = 0LL;
  if ( DeviceObject && a2 )
  {
    KeInitializeEvent(&Object, SynchronizationEvent, 0);
    v4 = IoBuildSynchronousFsdRequest(0x1Bu, DeviceObject, 0LL, 0, 0LL, &Object, &IoStatusBlock);
    v5 = v4;
    if ( v4 )
    {
      CurrentStackLocation = v4->Tail.Overlay.CurrentStackLocation;
      CurrentStackLocation[-1].MinorFunction = 7;
      CurrentStackLocation[-1].Parameters.Read.Length = 4;
      v5->IoStatus.Status = STATUS_NOT_SUPPORTED;
      Status = IofCallDriver(DeviceObject, v5);
      if ( Status == STATUS_PENDING )
      {
        v11 = KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
        Status = v11;
        if ( v11 )
        {
          WdLogSingleEntry1(2LL, v11);
          WdLogGlobalForLineNumber = 2232;
          return (unsigned int)Status;
        }
        Status = IoStatusBlock.Status;
      }
      if ( Status < 0 )
      {
        WdLogSingleEntry1(2LL, Status);
        WdLogGlobalForLineNumber = 2244;
      }
      else
      {
        v8 = *(_QWORD **)(IoStatusBlock.Information + 8);
        ExFreePoolWithTag((PVOID)IoStatusBlock.Information, 0);
        v9 = v8[8];
        if ( v9 && *(_DWORD *)(v9 + 16) == 1953656900 && *(_DWORD *)(v9 + 20) == 5 )
        {
          *a2 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 32) + 64LL) + 4032LL);
          ObfDereferenceObject(v8);
        }
        else
        {
          Status = STATUS_INVALID_DEVICE_REQUEST;
          WdLogSingleEntry1(3LL, (__int64)v8);
          WdLogGlobalForLineNumber = 2279;
        }
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  else
  {
    Status = STATUS_INVALID_PARAMETER;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 2182;
  }
  return (unsigned int)Status;
}

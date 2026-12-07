/*
 * XREFs of FsRtlQueryKernelEaFile
 * Callers:
 *     sub_140A0929C
 * Callees:
 *     FsRtlpFreeMdlChain
 *     IoAllocateIrpEx
 *     IoCancelIrp
 *     IofCallDriver
 *     IoFreeIrp
 *     IoGetRelatedDeviceObject
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 */

NTSTATUS FsRtlQueryKernelEaFile(
        PFILE_OBJECT FileObject,
        PVOID ReturnedEaData,
        ULONG Length,
        BOOLEAN ReturnSingleEntry,
        PVOID EaList,
        ULONG EaListLength,
        PULONG EaIndex,
        BOOLEAN RestartScan,
        PULONG LengthReturned)
{
  PIRP v13; // rbx
  PIRP v14; // rax
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  UCHAR *p_Flags; // rcx
  struct _IO_STACK_LOCATION *v17; // rax
  NTSTATUS Status; // edi
  NTSTATUS v19; // eax
  struct _MDL *MdlAddress; // rcx
  IRP *Irp; // [rsp+30h] [rbp-38h]
  PDEVICE_OBJECT DeviceObject; // [rsp+38h] [rbp-30h]
  _KEVENT Object; // [rsp+40h] [rbp-28h] BYREF

  v13 = 0LL;
  memset(&Object, 0, sizeof(Object));
  KeInitializeEvent(&Object, NotificationEvent, 0);
  if ( (FileObject->Flags & 0x800) != 0 )
  {
    Status = STATUS_INVALID_DEVICE_REQUEST;
  }
  else
  {
    DeviceObject = IoGetRelatedDeviceObject(FileObject);
    v14 = IoAllocateIrpEx(DeviceObject, DeviceObject->StackSize, 0);
    v13 = v14;
    Irp = v14;
    if ( v14 )
    {
      CurrentStackLocation = v14->Tail.Overlay.CurrentStackLocation;
      CurrentStackLocation[-1].MajorFunction = 7;
      CurrentStackLocation[-1].FileObject = FileObject;
      v14->UserBuffer = ReturnedEaData;
      CurrentStackLocation[-1].Parameters.Read.Length = Length;
      CurrentStackLocation[-1].Parameters.QueryDirectory.FileName = (PUNICODE_STRING)EaList;
      CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = EaListLength;
      p_Flags = &CurrentStackLocation[-1].Flags;
      if ( EaIndex )
      {
        CurrentStackLocation[-1].Parameters.Create.EaLength = *EaIndex;
        *p_Flags |= 4u;
      }
      else
      {
        CurrentStackLocation[-1].Parameters.Create.EaLength = 0;
      }
      if ( RestartScan )
      {
        *p_Flags |= 1u;
      }
      if ( ReturnSingleEntry )
      {
        *p_Flags |= 2u;
      }
      v13 = v14;
      v14->Tail.Overlay.Thread = KeGetCurrentThread();
      v14->Flags = 4;
      v14->RequestorMode = 0;
      v17 = v14->Tail.Overlay.CurrentStackLocation;
      v17[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)SmKmGenericCompletion;
      v17[-1].Context = &Object;
      v17[-1].Control = 0;
      v17[-1].Control = 64;
      v17[-1].Control = -64;
      v17[-1].Control = -32;
      if ( IofCallDriver(DeviceObject, Irp) == STATUS_PENDING )
      {
        while ( 1 )
        {
          v19 = KeWaitForSingleObject(&Object, Executive, 0, 1u, 0LL);
          if ( v19 != STATUS_ALERTED )
          {
            break;
          }
          if ( (*(_DWORD *)(&KeGetCurrentThread()[1].SwapListEntry + 1) & 1) != 0 )
          {
            v13 = Irp;
            goto LABEL_20;
          }
          v13 = Irp;
        }
        if ( v19 != STATUS_THREAD_IS_TERMINATING )
        {
          goto LABEL_10;
        }
LABEL_20:
        IoCancelIrp(v13);
        KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
      }
LABEL_10:
      Status = v13->IoStatus.Status;
      *LengthReturned = v13->IoStatus.Information;
    }
    else
    {
      Status = STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  if ( v13 )
  {
    MdlAddress = v13->MdlAddress;
    if ( MdlAddress )
    {
      FsRtlpFreeMdlChain(MdlAddress);
      v13->MdlAddress = 0LL;
    }
    IoFreeIrp(v13);
  }
  return Status;
}

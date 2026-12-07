/*
 * XREFs of FsRtlKernelFsControlFile
 * Callers:
 *     sub_140A0BB48
 *     sub_140A0BF74
 *     sub_140A0C62C
 * Callees:
 *     FsRtlpFreeMdlChain
 *     IoAllocateIrpEx
 *     IoAllocateMdl
 *     IoCancelIrp
 *     IofCallDriver
 *     IoFreeIrp
 *     IoGetRelatedDeviceObject
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     memmove
 *     MmProbeAndLockPages
 */

NTSTATUS FsRtlKernelFsControlFile(
        PFILE_OBJECT FileObject,
        ULONG FsControlCode,
        PVOID InputBuffer,
        ULONG InputBufferLength,
        PVOID OutputBuffer,
        ULONG OutputBufferLength,
        PULONG RetOutputBufferSize)
{
  size_t v7; // r12
  char v9; // r13
  PIRP v11; // rbx
  int v12; // r13d
  PIRP v13; // rax
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  ULONG v15; // r14d
  struct _IO_STACK_LOCATION *v16; // rax
  NTSTATUS Status; // esi
  ULONG Information; // ecx
  NTSTATUS v19; // eax
  struct _MDL *Mdl; // rax
  struct _MDL *MdlAddress; // rcx
  PIRP Irp; // [rsp+38h] [rbp-50h]
  union _IRP::$::$::$665C8370128C04AB892B069E6FB086E8::$8B5CD6CDFBAAB114E6B0B83ED2C2A4E9 *p_CurrentStackLocation; // [rsp+40h] [rbp-48h]
  PDEVICE_OBJECT DeviceObject; // [rsp+48h] [rbp-40h]
  _KEVENT Object; // [rsp+50h] [rbp-38h] BYREF

  v7 = InputBufferLength;
  v9 = FsControlCode;
  v11 = 0LL;
  memset(&Object, 0, sizeof(Object));
  KeInitializeEvent(&Object, NotificationEvent, 0);
  v12 = v9 & 3;
  if ( (FileObject->Flags & 0x800) != 0 )
  {
    Status = STATUS_INVALID_DEVICE_REQUEST;
    goto LABEL_37;
  }
  DeviceObject = IoGetRelatedDeviceObject(FileObject);
  v13 = IoAllocateIrpEx(DeviceObject, DeviceObject->StackSize, 0);
  v11 = v13;
  Irp = v13;
  if ( !v13 )
  {
    goto LABEL_23;
  }
  p_CurrentStackLocation = (union _IRP::$::$::$665C8370128C04AB892B069E6FB086E8::$8B5CD6CDFBAAB114E6B0B83ED2C2A4E9 *)&v13->Tail.Overlay.CurrentStackLocation;
  CurrentStackLocation = v13->Tail.Overlay.CurrentStackLocation;
  *(_WORD *)&CurrentStackLocation[-1].MajorFunction = 1037;
  CurrentStackLocation[-1].FileObject = FileObject;
  v15 = OutputBufferLength;
  CurrentStackLocation[-1].Parameters.Read.Length = OutputBufferLength;
  CurrentStackLocation[-1].Parameters.Create.Options = v7;
  CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = FsControlCode;
  if ( !v12 )
  {
    if ( (_DWORD)v7 || OutputBufferLength )
    {
      if ( (unsigned int)v7 >= OutputBufferLength )
      {
        v13->AssociatedIrp.MasterIrp = (struct _IRP *)InputBuffer;
      }
      else
      {
        v13->AssociatedIrp.MasterIrp = (struct _IRP *)OutputBuffer;
        memmove(OutputBuffer, InputBuffer, v7);
      }
      v11->Flags = 16;
      v11->UserBuffer = OutputBuffer;
      if ( OutputBuffer )
      {
        v11->Flags = 80;
      }
    }
    else
    {
      v13->Flags = 0;
      v13->UserBuffer = 0LL;
    }
    goto LABEL_10;
  }
  if ( v12 == 1 || v12 == 2 )
  {
    if ( InputBuffer )
    {
      v13->AssociatedIrp.MasterIrp = (struct _IRP *)InputBuffer;
      v13->Flags = 16;
    }
    else
    {
      v13->Flags = 0;
    }
    if ( !OutputBuffer )
    {
      goto LABEL_10;
    }
    Mdl = IoAllocateMdl(OutputBuffer, OutputBufferLength, 0, 0, 0LL);
    v11->MdlAddress = Mdl;
    if ( Mdl )
    {
      MmProbeAndLockPages(Mdl, 0, (LOCK_OPERATION)(v12 != 1));
      goto LABEL_10;
    }
LABEL_23:
    Status = STATUS_INSUFFICIENT_RESOURCES;
    goto LABEL_37;
  }
  v13->UserBuffer = OutputBuffer;
  CurrentStackLocation[-1].Parameters.CreatePipe.Parameters = (PNAMED_PIPE_CREATE_PARAMETERS)InputBuffer;
LABEL_10:
  v11 = Irp;
  Irp->Tail.Overlay.Thread = KeGetCurrentThread();
  Irp->Flags |= 4u;
  Irp->RequestorMode = 0;
  v16 = p_CurrentStackLocation->CurrentStackLocation;
  v16[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)SmKmGenericCompletion;
  v16[-1].Context = &Object;
  v16[-1].Control = 0;
  v16[-1].Control = 64;
  v16[-1].Control = -64;
  v16[-1].Control = -32;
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
        v11 = Irp;
        goto LABEL_36;
      }
      v11 = Irp;
    }
    if ( v19 != STATUS_THREAD_IS_TERMINATING )
    {
      goto LABEL_11;
    }
LABEL_36:
    IoCancelIrp(v11);
    KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
  }
LABEL_11:
  Status = v11->IoStatus.Status;
  Information = v11->IoStatus.Information;
  *RetOutputBufferSize = Information;
  if ( Status >= 0 && Information && (unsigned int)v7 >= OutputBufferLength )
  {
    if ( Information < OutputBufferLength )
    {
      v15 = Information;
    }
    memmove(OutputBuffer, InputBuffer, v15);
  }
LABEL_37:
  if ( v11 )
  {
    MdlAddress = v11->MdlAddress;
    if ( MdlAddress )
    {
      FsRtlpFreeMdlChain(MdlAddress);
      v11->MdlAddress = 0LL;
    }
    IoFreeIrp(v11);
  }
  return Status;
}

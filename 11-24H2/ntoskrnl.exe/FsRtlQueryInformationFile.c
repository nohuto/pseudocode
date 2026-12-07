/*
 * XREFs of FsRtlQueryInformationFile
 * Callers:
 *     <none>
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

NTSTATUS __stdcall FsRtlQueryInformationFile(
        PFILE_OBJECT FileObject,
        PVOID FileInformation,
        ULONG Length,
        FILE_INFORMATION_CLASS FileInformationClass,
        PULONG RetFileInformationSize)
{
  PIRP v9; // rbx
  PIRP v10; // rax
  union _IRP::$::$::$665C8370128C04AB892B069E6FB086E8::$8B5CD6CDFBAAB114E6B0B83ED2C2A4E9 *p_CurrentStackLocation; // rcx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  struct _IO_STACK_LOCATION *v13; // rax
  NTSTATUS v14; // eax
  NTSTATUS Status; // edi
  struct _MDL *MdlAddress; // rcx
  PIRP Irp; // [rsp+30h] [rbp-38h]
  PDEVICE_OBJECT DeviceObject; // [rsp+38h] [rbp-30h]
  _KEVENT Object; // [rsp+40h] [rbp-28h] BYREF

  v9 = 0LL;
  memset(&Object, 0, sizeof(Object));
  KeInitializeEvent(&Object, NotificationEvent, 0);
  if ( (FileObject->Flags & 0x800) != 0 )
  {
    Status = STATUS_INVALID_DEVICE_REQUEST;
  }
  else
  {
    DeviceObject = IoGetRelatedDeviceObject(FileObject);
    v10 = IoAllocateIrpEx(DeviceObject, DeviceObject->StackSize, 0);
    v9 = v10;
    Irp = v10;
    if ( v10 )
    {
      p_CurrentStackLocation = (union _IRP::$::$::$665C8370128C04AB892B069E6FB086E8::$8B5CD6CDFBAAB114E6B0B83ED2C2A4E9 *)&v10->Tail.Overlay.CurrentStackLocation;
      CurrentStackLocation = v10->Tail.Overlay.CurrentStackLocation;
      *(_WORD *)&CurrentStackLocation[-1].MajorFunction = 1029;
      CurrentStackLocation[-1].FileObject = FileObject;
      v9->AssociatedIrp.MasterIrp = (struct _IRP *)FileInformation;
      CurrentStackLocation[-1].Parameters.Read.Length = Length;
      CurrentStackLocation[-1].Parameters.Create.Options = FileInformationClass;
      v9 = Irp;
      Irp->Tail.Overlay.Thread = KeGetCurrentThread();
      Irp->Flags |= 4u;
      Irp->RequestorMode = 0;
      v13 = p_CurrentStackLocation->CurrentStackLocation;
      v13[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)SmKmGenericCompletion;
      v13[-1].Context = &Object;
      v13[-1].Control = 0;
      v13[-1].Control = 64;
      v13[-1].Control = -64;
      v13[-1].Control = -32;
      if ( IofCallDriver(DeviceObject, Irp) == STATUS_PENDING )
      {
        while ( 1 )
        {
          v14 = KeWaitForSingleObject(&Object, Executive, 0, 1u, 0LL);
          if ( v14 != STATUS_ALERTED )
          {
            break;
          }
          if ( (*(_DWORD *)(&KeGetCurrentThread()[1].SwapListEntry + 1) & 1) != 0 )
          {
            v9 = Irp;
            goto LABEL_12;
          }
          v9 = Irp;
        }
        if ( v14 != STATUS_THREAD_IS_TERMINATING )
        {
          goto LABEL_6;
        }
LABEL_12:
        IoCancelIrp(v9);
        KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
      }
LABEL_6:
      Status = v9->IoStatus.Status;
      *RetFileInformationSize = v9->IoStatus.Information;
    }
    else
    {
      Status = STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  if ( v9 )
  {
    MdlAddress = v9->MdlAddress;
    if ( MdlAddress )
    {
      FsRtlpFreeMdlChain(MdlAddress);
      v9->MdlAddress = 0LL;
    }
    IoFreeIrp(v9);
  }
  return Status;
}

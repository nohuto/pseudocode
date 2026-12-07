/*
 * XREFs of FsRtlSetKernelEaFile
 * Callers:
 *     CmpAdjustFileCFSafety
 *     SepSetImageEa
 *     sub_140A0BF74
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

NTSTATUS FsRtlSetKernelEaFile(PFILE_OBJECT FileObject, PVOID EaBuffer, ULONG Length)
{
  IRP *v6; // rbx
  PIRP v7; // rax
  union _IRP::$::$::$665C8370128C04AB892B069E6FB086E8::$8B5CD6CDFBAAB114E6B0B83ED2C2A4E9 *p_CurrentStackLocation; // rcx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  struct _IO_STACK_LOCATION *v10; // rax
  NTSTATUS Status; // edi
  NTSTATUS v12; // eax
  struct _MDL *MdlAddress; // rcx
  PIRP Irp; // [rsp+30h] [rbp-28h]
  _KEVENT Object; // [rsp+38h] [rbp-20h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+78h] [rbp+20h]

  v6 = 0LL;
  memset(&Object, 0, sizeof(Object));
  KeInitializeEvent(&Object, NotificationEvent, 0);
  if ( (FileObject->Flags & 0x800) != 0 )
  {
    Status = STATUS_INVALID_DEVICE_REQUEST;
  }
  else
  {
    DeviceObject = IoGetRelatedDeviceObject(FileObject);
    v7 = IoAllocateIrpEx(DeviceObject, DeviceObject->StackSize, 0);
    v6 = v7;
    Irp = v7;
    if ( v7 )
    {
      p_CurrentStackLocation = (union _IRP::$::$::$665C8370128C04AB892B069E6FB086E8::$8B5CD6CDFBAAB114E6B0B83ED2C2A4E9 *)&v7->Tail.Overlay.CurrentStackLocation;
      CurrentStackLocation = v7->Tail.Overlay.CurrentStackLocation;
      *(_WORD *)&CurrentStackLocation[-1].MajorFunction = 1032;
      CurrentStackLocation[-1].FileObject = FileObject;
      v6->UserBuffer = EaBuffer;
      CurrentStackLocation[-1].Parameters.Read.Length = Length;
      v6 = Irp;
      Irp->Tail.Overlay.Thread = KeGetCurrentThread();
      Irp->Flags = 4;
      Irp->RequestorMode = 0;
      v10 = p_CurrentStackLocation->CurrentStackLocation;
      v10[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)&SmKmGenericCompletion;
      v10[-1].Context = &Object;
      v10[-1].Control = 0;
      v10[-1].Control = 64;
      v10[-1].Control = -64;
      v10[-1].Control = -32;
      if ( IofCallDriver(DeviceObject, Irp) == STATUS_PENDING )
      {
        while ( 1 )
        {
          v12 = KeWaitForSingleObject(&Object, Executive, 0, 1u, 0LL);
          if ( v12 != STATUS_ALERTED )
          {
            break;
          }
          if ( (*(_DWORD *)(&KeGetCurrentThread()[1].SwapListEntry + 1) & 1) != 0 )
          {
            v6 = Irp;
            goto LABEL_13;
          }
          v6 = Irp;
        }
        if ( v12 != STATUS_THREAD_IS_TERMINATING )
        {
          goto LABEL_4;
        }
LABEL_13:
        IoCancelIrp(v6);
        KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
      }
LABEL_4:
      Status = v6->IoStatus.Status;
    }
    else
    {
      Status = STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  if ( v6 )
  {
    MdlAddress = v6->MdlAddress;
    if ( MdlAddress )
    {
      FsRtlpFreeMdlChain(MdlAddress);
      v6->MdlAddress = 0LL;
    }
    IoFreeIrp(v6);
  }
  return Status;
}

/*
 * XREFs of IoSetInformation
 * Callers:
 *     MiAttemptPageFileExtension
 *     MiAttemptPageFileReduction
 * Callees:
 *     IofCallDriver
 *     IofCompleteRequest
 *     IoGetRelatedDeviceObject
 *     IopAllocateIrpCleanup
 *     IopAllocateIrpExReturn
 *     IopCancelAlertedRequest
 *     IopOpenLinkOrRenameTarget
 *     IopQueueThreadIrp
 *     IopReleaseFileObjectLock
 *     IopSetFileMemoryPartitionInformation
 *     IopWaitAndAcquireFileObjectLock
 *     KeAbPreAcquire
 *     KeInitializeEvent
 *     KeResetEvent
 *     KeWaitForSingleObject
 *     ObCloseHandle
 *     ObfDereferenceObject
 *     PsReferenceSiloContext
 */

NTSTATUS __stdcall IoSetInformation(
        PFILE_OBJECT FileObject,
        FILE_INFORMATION_CLASS FileInformationClass,
        ULONG Length,
        PVOID FileInformation)
{
  char v4; // r15
  char v5; // r13
  struct _KTHREAD *CurrentThread; // rax
  char v10; // bl
  char *v11; // rax
  NTSTATUS v12; // ebx
  PDEVICE_OBJECT RelatedDeviceObject; // rax
  _SLIST_ENTRY *Irp; // rax
  IRP *v16; // rbx
  _KEVENT *p_Event; // rcx
  __int64 v18; // r15
  ULONG v19; // eax
  ULONG Flags; // edx
  ULONG v21; // eax
  ULONG v22; // edx
  unsigned int v23; // eax
  ULONG v24; // edx
  NTSTATUS FinalStatus; // esi
  CCHAR v26; // dl
  char v27; // al
  char v28; // [rsp+30h] [rbp-40h]
  struct _DEVICE_OBJECT *DeviceObject; // [rsp+38h] [rbp-38h]
  HANDLE Handle; // [rsp+40h] [rbp-30h] BYREF
  __int128 v31; // [rsp+48h] [rbp-28h] BYREF
  _KEVENT Event; // [rsp+58h] [rbp-18h] BYREF
  __int64 v33; // [rsp+A0h] [rbp+30h] BYREF
  ULONG v34; // [rsp+B0h] [rbp+40h]

  v34 = Length;
  v4 = 0;
  Handle = 0LL;
  memset(&Event, 0, sizeof(Event));
  v5 = 0;
  v31 = 0LL;
  v28 = 0;
  PsReferenceSiloContext(FileObject);
  if ( (FileObject->Flags & 2) != 0 )
  {
    CurrentThread = KeGetCurrentThread();
    v10 = (FileObject->Flags & 4) != 0;
    --CurrentThread->KernelApcDisable;
    v11 = (char *)KeAbPreAcquire((__int64)&FileObject->Lock, 0LL, 0LL);
    LOBYTE(v33) = 0;
    if ( _InterlockedExchange((volatile __int32 *)&FileObject->Busy, 1) )
    {
      v12 = IopWaitAndAcquireFileObjectLock((volatile signed __int32 *)&FileObject->Type, 0LL, v10, v11, &v33);
      if ( (_BYTE)v33 )
      {
        ObfDereferenceObject(FileObject);
        return v12;
      }
    }
    else
    {
      if ( v11 )
      {
        v11[10] = 1;
      }
      PsReferenceSiloContext(FileObject);
    }
    KeResetEvent(&FileObject->Event);
    v4 = 1;
  }
  else
  {
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
  }
  LOBYTE(v33) = v4;
  RelatedDeviceObject = IoGetRelatedDeviceObject(FileObject);
  DeviceObject = RelatedDeviceObject;
  if ( FileInformationClass == FileRenameInformationBypassAccessCheck )
  {
    FileInformationClass = FileRenameInformation;
  }
  else if ( FileInformationClass == FileRenameInformationExBypassAccessCheck )
  {
    FileInformationClass = FileRenameInformationEx;
  }
  else if ( FileInformationClass == FileLinkInformationBypassAccessCheck )
  {
    FileInformationClass = FileLinkInformation;
  }
  else
  {
    if ( FileInformationClass != FileLinkInformationExBypassAccessCheck )
    {
      if ( FileInformationClass == FileCaseSensitiveInformationForceAccessCheck )
      {
        FileInformationClass = FileCaseSensitiveInformation;
        v28 = 1;
      }
      goto LABEL_21;
    }
    FileInformationClass = FileLinkInformationEx;
  }
  v5 = 1;
LABEL_21:
  Irp = IopAllocateIrpExReturn((__int64)RelatedDeviceObject, RelatedDeviceObject->StackSize, v4 ^ 1u);
  v16 = (IRP *)Irp;
  if ( !Irp )
  {
    IopAllocateIrpCleanup(FileObject, 0LL);
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  Irp[12].Next = (_SLIST_ENTRY *)FileObject;
  *((_QWORD *)&Irp[9].Next + 1) = KeGetCurrentThread();
  LOBYTE(Irp[4].Next) = 0;
  if ( v4 )
  {
    HIBYTE(Irp[4].Next) |= 2u;
    p_Event = 0LL;
  }
  else
  {
    LODWORD(Irp[1].Next) = 4;
    p_Event = &Event;
  }
  Irp[5].Next = (_SLIST_ENTRY *)p_Event;
  v18 = *((_QWORD *)&Irp[11].Next + 1);
  v19 = v34;
  v16->UserIosb = (PIO_STATUS_BLOCK)&v31;
  *(_BYTE *)(v18 - 72) = 6;
  *(_QWORD *)(v18 - 24) = FileObject;
  v16->Flags |= 0x10u;
  v16->AssociatedIrp.MasterIrp = (struct _IRP *)FileInformation;
  *(_DWORD *)(v18 - 64) = v19;
  *(_DWORD *)(v18 - 56) = FileInformationClass;
  if ( v5 )
  {
    *(_BYTE *)(v18 - 70) |= 1u;
  }
  else if ( v28 )
  {
    *(_BYTE *)(v18 - 70) |= 1u;
  }
  IopQueueThreadIrp((__int64)v16);
  switch ( FileInformationClass )
  {
    case FileModeInformation:
      Flags = FileObject->Flags;
      if ( (Flags & 8) == 0 )
      {
        if ( (*(_DWORD *)FileInformation & 2) != 0 )
        {
          Flags |= 0x10u;
        }
        else
        {
          Flags &= ~0x10u;
        }
        FileObject->Flags = Flags;
      }
      v21 = Flags;
      v22 = Flags | 0x20;
      v23 = v21 & 0xFFFFFFDF;
      if ( (*(_BYTE *)FileInformation & 4) == 0 )
      {
        v22 = v23;
      }
      FileObject->Flags = v22;
      if ( (*(_DWORD *)FileInformation & 2) != 0 )
      {
        if ( (*(_DWORD *)FileInformation & 0x10) != 0 )
        {
          v24 = v22 | 4;
        }
        else
        {
          v24 = v22 & 0xFFFFFFFB;
        }
        FileObject->Flags = v24;
      }
      --v16->CurrentLocation;
      FinalStatus = 0;
      --v16->Tail.Overlay.CurrentStackLocation;
      v26 = 0;
      v16->IoStatus.Status = 0;
      v16->IoStatus.Information = 0LL;
      goto LABEL_60;
    case FileRenameInformation:
      goto LABEL_53;
    case FileRenameInformationEx:
LABEL_52:
      v27 = *(_BYTE *)FileInformation & 1;
LABEL_54:
      *(_BYTE *)(v18 - 40) = v27;
LABEL_55:
      if ( *((_WORD *)FileInformation + 10) == 92 || *((_QWORD *)FileInformation + 1) )
      {
        FinalStatus = IopOpenLinkOrRenameTarget(&Handle, (__int64)v16, (__int64)FileInformation, FileObject);
        if ( FinalStatus < 0 )
        {
          v26 = 2;
          goto LABEL_59;
        }
      }
LABEL_61:
      FinalStatus = IofCallDriver(DeviceObject, v16);
      goto LABEL_62;
    case FileLinkInformation:
LABEL_53:
      v27 = *(_BYTE *)FileInformation;
      goto LABEL_54;
    case FileLinkInformationEx:
      goto LABEL_52;
    case FileMoveClusterInformation:
      *(_DWORD *)(v18 - 40) = *(_DWORD *)FileInformation;
      goto LABEL_55;
  }
  if ( FileInformationClass != FileMemoryPartitionInformation )
  {
    goto LABEL_61;
  }
  FinalStatus = IopSetFileMemoryPartitionInformation((__int64)FileObject, (__int128 *)FileInformation, v34);
  v16->IoStatus.Status = FinalStatus;
  v26 = 0;
  v16->IoStatus.Information = 0LL;
LABEL_59:
  --v16->CurrentLocation;
  --v16->Tail.Overlay.CurrentStackLocation;
LABEL_60:
  IofCompleteRequest(v16, v26);
LABEL_62:
  if ( (_BYTE)v33 )
  {
    if ( FinalStatus == STATUS_PENDING )
    {
      if ( KeWaitForSingleObject(&FileObject->Event, Executive, 0, (FileObject->Flags & 4) != 0, 0LL) == STATUS_ALERTED )
      {
        IopCancelAlertedRequest(&FileObject->Event.Header.LockNV, v16);
      }
      FinalStatus = FileObject->FinalStatus;
    }
    IopReleaseFileObjectLock((ULONG_PTR)FileObject);
  }
  else if ( FinalStatus == STATUS_PENDING )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    FinalStatus = v31;
  }
  if ( Handle )
  {
    ObCloseHandle(Handle, 0);
  }
  return FinalStatus;
}

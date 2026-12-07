/*
 * XREFs of NtSetVolumeInformationFile
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     IoGetRelatedDeviceObject
 *     IoGetRelatedTargetDevice
 *     IopAllocateIrpCleanup
 *     IopAllocateIrpExReturn
 *     IopExceptionCleanupEx
 *     IopReferenceFileObject
 *     IopResetEvent
 *     IopSynchronousApiServiceTail
 *     IopSynchronousServiceTail
 *     IopWaitAndAcquireFileObjectLock
 *     IoReportTargetDeviceChange
 *     KeAbPreAcquire
 *     KeInitializeEvent
 *     memmove
 *     ObfDereferenceObject
 *     PsReferenceSiloContext
 */

NTSTATUS __stdcall NtSetVolumeInformationFile(
        HANDLE FileHandle,
        PIO_STATUS_BLOCK IoStatusBlock,
        PVOID FsInformation,
        ULONG Length,
        FS_INFORMATION_CLASS FsInformationClass)
{
  _KEVENT *v7; // r13
  struct _KTHREAD *CurrentThread; // rdi
  KPROCESSOR_MODE PreviousMode; // r11
  __int64 v10; // rdx
  ULONG v11; // eax
  NTSTATUS result; // eax
  __int64 v13; // rcx
  _KPROCESS *Process; // rax
  __int16 v15; // ax
  char v16; // al
  struct _FILE_OBJECT *v17; // r14
  int RelatedTargetDevice; // eax
  struct _DEVICE_OBJECT *v19; // rdi
  ULONG *p_Flags; // r12
  char v21; // si
  struct _KTHREAD *v22; // rax
  volatile __int32 *v23; // rbx
  char *v24; // rax
  __int64 v25; // rdx
  NTSTATUS v26; // ebx
  PVOID v27; // rcx
  char v28; // bl
  _KEVENT *Pool2; // rax
  IRP *v30; // rax
  IRP *v31; // rsi
  struct _IO_STATUS_BLOCK *v32; // rax
  struct _KEVENT *v33; // rcx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // r12
  unsigned int v35; // ebx
  struct _IRP *v36; // rax
  KPROCESSOR_MODE v37; // cl
  int v38; // eax
  char v39; // r12
  char v40[8]; // [rsp+40h] [rbp-C8h] BYREF
  PVOID SiloContext; // [rsp+48h] [rbp-C0h] BYREF
  PVOID Object; // [rsp+50h] [rbp-B8h] BYREF
  struct _IO_STATUS_BLOCK *v43; // [rsp+58h] [rbp-B0h]
  PVOID P; // [rsp+60h] [rbp-A8h]
  struct _KTHREAD *v45; // [rsp+68h] [rbp-A0h]
  void *Src; // [rsp+70h] [rbp-98h]
  ULONG *v47; // [rsp+78h] [rbp-90h]
  PDEVICE_OBJECT DeviceObject; // [rsp+80h] [rbp-88h]
  PIRP Irp; // [rsp+88h] [rbp-80h]
  __int128 v50; // [rsp+90h] [rbp-78h] BYREF
  int NotificationStructure; // [rsp+A0h] [rbp-68h] BYREF
  GUID v52; // [rsp+A4h] [rbp-64h]
  int v53; // [rsp+B4h] [rbp-54h]
  __int64 v54; // [rsp+B8h] [rbp-50h]
  int v55; // [rsp+C0h] [rbp-48h]
  int v56; // [rsp+C4h] [rbp-44h]

  *(_DWORD *)&v40[4] = Length;
  Src = FsInformation;
  v43 = IoStatusBlock;
  SiloContext = 0LL;
  v7 = 0LL;
  P = 0LL;
  Object = 0LL;
  CurrentThread = KeGetCurrentThread();
  v45 = CurrentThread;
  PreviousMode = CurrentThread->PreviousMode;
  v40[1] = PreviousMode;
  if ( PreviousMode )
  {
    if ( (unsigned int)FsInformationClass >= 0x10 )
    {
      return STATUS_INVALID_INFO_CLASS;
    }
    v10 = FsInformationClass;
    v11 = *((unsigned __int8 *)IopSetFsOperationLength + (int)FsInformationClass);
    if ( !(_BYTE)v11 )
    {
      return STATUS_INVALID_INFO_CLASS;
    }
    if ( Length < v11 )
    {
      return STATUS_INFO_LENGTH_MISMATCH;
    }
    v13 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)IoStatusBlock < 0x7FFFFFFF0000LL )
    {
      v13 = (__int64)IoStatusBlock;
    }
    *(_DWORD *)v13 = *(_DWORD *)v13;
    Process = CurrentThread->ApcState.Process;
    if ( Process[1].ReadyTime
      && ((v15 = WORD2(Process[3].PerProcessorCycleTimes), v15 == 332) || v15 == 452 ? (v16 = 1) : (v16 = 0),
          (v40[0] = v16) != 0) )
    {
      if ( Length && ((unsigned __int8)FsInformation & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
    }
    else if ( Length
           && ((*((unsigned __int8 *)IopQuerySetFsAlignmentRequirement + (int)FsInformationClass) - 1LL) & (unsigned __int64)FsInformation) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
  }
  else
  {
    v10 = FsInformationClass;
  }
  result = IopReferenceFileObject(FileHandle, IopSetFsOperationAccess[v10], PreviousMode, &SiloContext, 0LL);
  if ( result >= 0 )
  {
    v17 = (struct _FILE_OBJECT *)SiloContext;
    RelatedTargetDevice = IoGetRelatedTargetDevice((struct _FILE_OBJECT *)SiloContext, &Object);
    v19 = (struct _DEVICE_OBJECT *)Object;
    if ( RelatedTargetDevice < 0 )
    {
      v19 = 0LL;
    }
    Object = v19;
    p_Flags = &v17->Flags;
    v47 = &v17->Flags;
    if ( (v17->Flags & 2) != 0 )
    {
      v21 = (v17->Flags & 4) != 0;
      v22 = KeGetCurrentThread();
      --v22->KernelApcDisable;
      v23 = (volatile __int32 *)SiloContext;
      v24 = (char *)KeAbPreAcquire((__int64)SiloContext + 128, 0LL, 0LL);
      v40[0] = 0;
      if ( _InterlockedExchange(v23 + 29, 1) )
      {
        LOBYTE(v25) = v40[1];
        v17 = (struct _FILE_OBJECT *)SiloContext;
        v26 = IopWaitAndAcquireFileObjectLock((volatile signed __int32 *)SiloContext, v25, v21, v24, v40);
      }
      else
      {
        if ( v24 )
        {
          v24[10] = 1;
        }
        v17 = (struct _FILE_OBJECT *)SiloContext;
        PsReferenceSiloContext(SiloContext);
        v26 = 0;
      }
      if ( v40[0] )
      {
        ObfDereferenceObject(v17);
        v27 = Object;
        if ( !Object )
        {
          return v26;
        }
LABEL_34:
        ObfDereferenceObject(v27);
        return v26;
      }
      v28 = 1;
      v19 = (struct _DEVICE_OBJECT *)Object;
    }
    else
    {
      Pool2 = (_KEVENT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'vEoI');
      v7 = Pool2;
      P = Pool2;
      if ( !Pool2 )
      {
        ObfDereferenceObject(v17);
LABEL_44:
        if ( v19 )
        {
          ObfDereferenceObject(v19);
        }
        return STATUS_INSUFFICIENT_RESOURCES;
      }
      KeInitializeEvent(Pool2, SynchronizationEvent, 0);
      v28 = 0;
    }
    v40[0] = v28;
    IopResetEvent((__int64)v17);
    DeviceObject = IoGetRelatedDeviceObject(v17);
    v30 = (IRP *)IopAllocateIrpExReturn((__int64)DeviceObject, DeviceObject->StackSize, 0);
    v31 = v30;
    Irp = v30;
    if ( !v30 )
    {
      if ( (*p_Flags & 2) == 0 )
      {
        ExFreePoolWithTag(v7, 0);
      }
      IopAllocateIrpCleanup(v17, 0LL);
      goto LABEL_44;
    }
    v30->Tail.Overlay.OriginalFileObject = v17;
    v30->Tail.Overlay.Thread = v45;
    v30->RequestorMode = v40[1];
    v50 = 0LL;
    if ( v28 )
    {
      v32 = v43;
      v33 = 0LL;
    }
    else
    {
      v30->Flags = 4;
      v32 = (struct _IO_STATUS_BLOCK *)&v50;
      v33 = v7;
    }
    v31->UserEvent = v33;
    v31->UserIosb = v32;
    v31->Overlay.AllocationSize.QuadPart = 0LL;
    CurrentStackLocation = v31->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].MajorFunction = 11;
    CurrentStackLocation[-1].FileObject = v17;
    v31->AssociatedIrp.MasterIrp = 0LL;
    v31->MdlAddress = 0LL;
    v35 = *(_DWORD *)&v40[4];
    v36 = (struct _IRP *)ExAllocatePool2(
                           POOL_FLAG_USE_QUOTA|POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED,
                           *(unsigned int *)&v40[4],
                           'BSoI');
    v31->AssociatedIrp.MasterIrp = v36;
    memmove(v36, Src, v35);
    v37 = v40[1];
    if ( !v40[1]
      || FsInformationClass != FileFsLabelInformation
      || (v38 = *(_DWORD *)v31->AssociatedIrp.MasterIrp, v38 >= 0) && (unsigned int)(v38 + 4) <= *(_DWORD *)&v40[4] )
    {
      v31->Flags |= 0x30u;
      CurrentStackLocation[-1].Parameters.Read.Length = *(_DWORD *)&v40[4];
      CurrentStackLocation[-1].Parameters.Create.Options = FsInformationClass;
      v39 = v40[0];
      v26 = IopSynchronousServiceTail(DeviceObject, v31, v17, 0, v37, v40[0], 2u);
      if ( !v39 )
      {
        v26 = IopSynchronousApiServiceTail(v26, v7, v31, v40[1], (unsigned int *)&v50, v43);
      }
      if ( !v19 )
      {
        return v26;
      }
      if ( v26 >= 0 )
      {
        v53 = 0;
        v56 = 0;
        NotificationStructure = 2359297;
        v54 = 0LL;
        v55 = -1;
        v52 = GUID_IO_VOLUME_CHANGE;
        IoReportTargetDeviceChange(v19, &NotificationStructure);
      }
      v27 = v19;
      goto LABEL_34;
    }
    IopExceptionCleanupEx((ULONG_PTR)v17, v31, 0LL, v7, (*v47 & 2) != 0);
    if ( v19 )
    {
      ObfDereferenceObject(v19);
    }
    return STATUS_INVALID_PARAMETER;
  }
  return result;
}

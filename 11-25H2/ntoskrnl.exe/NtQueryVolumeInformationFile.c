/*
 * XREFs of NtQueryVolumeInformationFile
 * Callers:
 *     PfpVolumeOpenAndVerify
 *     PfSnIsVolumeMounted
 *     PfSnQueryVolumeInfo
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExRaiseAccessViolation
 *     ExRaiseDatatypeMisalignment
 *     IoGetRelatedDeviceObject
 *     IopAllocateIrpExReturn
 *     IopExceptionCleanupEx
 *     IopGetDriverPathInformation
 *     IopGetMountFlag
 *     IopReferenceFileObject
 *     IopReleaseFileObjectLock
 *     IopResetEvent
 *     IopSynchronousApiServiceTail
 *     IopSynchronousServiceTail
 *     IopWaitAndAcquireFileObjectLock
 *     KeAbPreAcquire
 *     KeInitializeEvent
 *     memmove
 *     ObfDereferenceObject
 *     ProbeForWrite
 *     PsReferenceSiloContext
 *     RtlRaiseStatus
 */

NTSTATUS __stdcall NtQueryVolumeInformationFile(
        HANDLE FileHandle,
        PIO_STATUS_BLOCK IoStatusBlock,
        PVOID FsInformation,
        ULONG Length,
        FS_INFORMATION_CLASS FsInformationClass)
{
  struct _KTHREAD *CurrentThread; // r10
  KPROCESSOR_MODE PreviousMode; // r8
  __int64 v9; // rbx
  ULONG v10; // eax
  __int64 v11; // rcx
  _KPROCESS *Process; // rax
  __int16 v13; // cx
  bool v14; // al
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rdx
  NTSTATUS result; // eax
  struct _FILE_OBJECT *v19; // rdi
  _DWORD *v20; // r14
  int v21; // esi
  char v22; // si
  struct _KTHREAD *v23; // rax
  volatile __int32 *v24; // rbx
  char *v25; // rax
  NTSTATUS v26; // ebx
  PDEVICE_OBJECT RelatedDeviceObject; // rsi
  _KEVENT *v28; // r14
  _SLIST_ENTRY *Irp; // rax
  IRP *v30; // rbx
  PIO_STATUS_BLOCK v31; // rax
  struct _KEVENT *v32; // rcx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // r14
  struct _IRP *v34; // rax
  char v35; // r14
  KPROCESSOR_MODE v36; // r15
  int MountFlag; // ecx
  __int64 v38; // rbx
  __int64 v39; // rax
  __int64 v40; // rcx
  int v41; // eax
  _KEVENT *Pool2; // rax
  _BYTE *v43; // rsi
  NTSTATUS DriverPathInformation; // eax
  char v45; // [rsp+40h] [rbp-68h] BYREF
  unsigned __int8 v46; // [rsp+41h] [rbp-67h]
  bool v47; // [rsp+42h] [rbp-66h]
  NTSTATUS v48; // [rsp+44h] [rbp-64h]
  PVOID SiloContext; // [rsp+48h] [rbp-60h] BYREF
  PVOID P; // [rsp+50h] [rbp-58h]
  _BYTE *v51; // [rsp+58h] [rbp-50h]
  char *v52; // [rsp+60h] [rbp-48h]
  struct _KTHREAD *v53; // [rsp+68h] [rbp-40h]
  __int128 v54; // [rsp+70h] [rbp-38h] BYREF

  SiloContext = 0LL;
  P = 0LL;
  CurrentThread = KeGetCurrentThread();
  v53 = CurrentThread;
  PreviousMode = CurrentThread->PreviousMode;
  v46 = PreviousMode;
  if ( PreviousMode )
  {
    if ( (unsigned int)FsInformationClass >= 0x10 )
    {
      return STATUS_INVALID_INFO_CLASS;
    }
    v9 = FsInformationClass;
    v10 = *((unsigned __int8 *)IopQueryFsOperationLength + (int)FsInformationClass);
    if ( !(_BYTE)v10 )
    {
      return STATUS_INVALID_INFO_CLASS;
    }
    if ( Length < v10 )
    {
      return STATUS_INFO_LENGTH_MISMATCH;
    }
    v11 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)IoStatusBlock < 0x7FFFFFFF0000LL )
    {
      v11 = (__int64)IoStatusBlock;
    }
    *(_DWORD *)v11 = *(_DWORD *)v11;
    Process = CurrentThread->ApcState.Process;
    v14 = 0;
    if ( Process[1].ReadyTime )
    {
      v13 = WORD2(Process[3].PerProcessorCycleTimes);
      if ( v13 == 332 || v13 == 452 )
      {
        v14 = 1;
      }
    }
    v47 = v14;
    if ( v14 )
    {
      ProbeForWrite(FsInformation, Length, 4u);
      PreviousMode = v46;
    }
    else if ( Length )
    {
      v15 = (unsigned __int64)FsInformation;
      if ( ((*((unsigned __int8 *)IopQuerySetFsAlignmentRequirement + (int)FsInformationClass) - 1) & (unsigned int)FsInformation) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v16 = (unsigned __int64)FsInformation + Length - 1;
      if ( (unsigned __int64)FsInformation > v16 || v16 >= 0x7FFFFFFF0000LL )
      {
        ExRaiseAccessViolation();
      }
      v17 = (v16 & 0xFFFFFFFFFFFFF000uLL) + 4096;
      do
      {
        *(_BYTE *)v15 = *(_BYTE *)v15;
        v15 = (v15 & 0xFFFFFFFFFFFFF000uLL) + 4096;
      }
      while ( v15 != v17 );
    }
  }
  else
  {
    v9 = FsInformationClass;
  }
  result = IopReferenceFileObject(FileHandle, IopQueryFsOperationAccess[v9], PreviousMode, &SiloContext, 0LL);
  v48 = result;
  if ( result >= 0 )
  {
    v19 = (struct _FILE_OBJECT *)SiloContext;
    v20 = (char *)SiloContext + 80;
    v52 = (char *)SiloContext + 80;
    v21 = *((_DWORD *)SiloContext + 20);
    if ( (v21 & 0x800) != 0 )
    {
      if ( FsInformationClass != FileFsDeviceInformation )
      {
        ObfDereferenceObject(SiloContext);
        return STATUS_INVALID_DEVICE_REQUEST;
      }
    }
    else if ( FsInformationClass != FileFsDeviceInformation )
    {
      goto LABEL_27;
    }
    if ( (*((_DWORD *)SiloContext + 20) & 0x800) == 0 && *(_DWORD *)(*((_QWORD *)SiloContext + 1) + 72LL) == 20 )
    {
LABEL_27:
      if ( (v21 & 2) != 0 )
      {
        v22 = (v21 & 4) != 0;
        v23 = KeGetCurrentThread();
        --v23->KernelApcDisable;
        v24 = (volatile __int32 *)SiloContext;
        v25 = (char *)KeAbPreAcquire((__int64)SiloContext + 128, 0LL, 0LL);
        v45 = 0;
        if ( _InterlockedExchange(v24 + 29, 1) )
        {
          v19 = (struct _FILE_OBJECT *)SiloContext;
          v26 = IopWaitAndAcquireFileObjectLock((volatile signed __int32 *)SiloContext, v46, v22, v25, &v45);
        }
        else
        {
          if ( v25 )
          {
            v25[10] = 1;
          }
          v19 = (struct _FILE_OBJECT *)SiloContext;
          PsReferenceSiloContext(SiloContext);
          v26 = 0;
        }
        if ( v45 )
        {
          goto LABEL_67;
        }
        v45 = 1;
      }
      else
      {
        v45 = 0;
      }
      if ( FsInformationClass != FileFsDriverPathInformation )
      {
        IopResetEvent((__int64)v19);
        RelatedDeviceObject = IoGetRelatedDeviceObject(v19);
        if ( (*v20 & 2) != 0 )
        {
          v28 = 0LL;
        }
        else
        {
          Pool2 = (_KEVENT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'vEoI');
          v28 = Pool2;
          P = Pool2;
          if ( !Pool2 )
          {
            goto LABEL_60;
          }
          KeInitializeEvent(Pool2, SynchronizationEvent, 0);
        }
        Irp = IopAllocateIrpExReturn((__int64)RelatedDeviceObject, RelatedDeviceObject->StackSize, 0);
        v30 = (IRP *)Irp;
        if ( Irp )
        {
          Irp[12].Next = (_SLIST_ENTRY *)v19;
          *((_QWORD *)&Irp[9].Next + 1) = v53;
          LOBYTE(Irp[4].Next) = v46;
          v54 = 0LL;
          if ( v45 )
          {
            v31 = IoStatusBlock;
            v32 = 0LL;
          }
          else
          {
            LODWORD(Irp[1].Next) = 4;
            v31 = (PIO_STATUS_BLOCK)&v54;
            v32 = v28;
          }
          v30->UserEvent = v32;
          v30->UserIosb = v31;
          v30->Overlay.AllocationSize.QuadPart = 0LL;
          CurrentStackLocation = v30->Tail.Overlay.CurrentStackLocation;
          CurrentStackLocation[-1].MajorFunction = 10;
          CurrentStackLocation[-1].FileObject = v19;
          v30->UserBuffer = FsInformation;
          v30->AssociatedIrp.MasterIrp = 0LL;
          v30->MdlAddress = 0LL;
          v34 = (struct _IRP *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, Length, 'BSoI');
          v30->AssociatedIrp.MasterIrp = v34;
          if ( v34 )
          {
            v30->Flags |= 0x870u;
            CurrentStackLocation[-1].Parameters.Read.Length = Length;
            CurrentStackLocation[-1].Parameters.Create.Options = FsInformationClass;
            v35 = v45;
            v36 = v46;
            result = IopSynchronousServiceTail(RelatedDeviceObject, v30, v19, 1, v46, v45, 2u);
            if ( !v35 )
            {
              return IopSynchronousApiServiceTail(result, P, v30, v36, (unsigned int *)&v54, IoStatusBlock);
            }
          }
          else
          {
            IopExceptionCleanupEx((ULONG_PTR)v19, v30, 0LL, P, (v19->Flags & 2) != 0);
            return STATUS_INSUFFICIENT_RESOURCES;
          }
          return result;
        }
        if ( (v19->Flags & 2) == 0 )
        {
          ExFreePoolWithTag(v28, 0);
        }
        if ( (v19->Flags & 2) != 0 )
        {
          IopReleaseFileObjectLock((ULONG_PTR)v19);
        }
LABEL_60:
        ObfDereferenceObject(v19);
        return STATUS_INSUFFICIENT_RESOURCES;
      }
      v51 = 0LL;
      v43 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED, Length, 'BSoI');
      v51 = v43;
      memmove(v43, FsInformation, Length);
      DriverPathInformation = IopGetDriverPathInformation((__int64)v19, (__int64)v43, Length);
      v26 = DriverPathInformation;
      v48 = DriverPathInformation;
      if ( DriverPathInformation < 0 )
      {
        RtlRaiseStatus(DriverPathInformation);
      }
      *(_BYTE *)FsInformation = *v43;
      IoStatusBlock->Status = 0;
      IoStatusBlock->Information = 12LL;
      if ( v43 )
      {
        ExFreePoolWithTag(v43, 0);
      }
      if ( (*v20 & 2) != 0 )
      {
        IopReleaseFileObjectLock((ULONG_PTR)v19);
      }
LABEL_67:
      ObfDereferenceObject(v19);
      return v26;
    }
    MountFlag = 0;
    v38 = *((_QWORD *)SiloContext + 1);
    v39 = *(_QWORD *)(v38 + 56);
    if ( v39 )
    {
      v40 = *((_QWORD *)SiloContext + 2);
      if ( v40 == v39 )
      {
        MountFlag = *(_WORD *)(v40 + 4) & 1;
        v19 = (struct _FILE_OBJECT *)SiloContext;
      }
      else
      {
        MountFlag = IopGetMountFlag(*((_QWORD *)SiloContext + 1));
      }
    }
    if ( Length < 8 )
    {
      ObfDereferenceObject(v19);
      return STATUS_INFO_LENGTH_MISMATCH;
    }
    else
    {
      *(_DWORD *)FsInformation = *(_DWORD *)(v38 + 72);
      v41 = *(_DWORD *)(v38 + 52);
      *((_DWORD *)FsInformation + 1) = v41;
      if ( MountFlag )
      {
        *((_DWORD *)FsInformation + 1) = v41 | 0x20;
      }
      IoStatusBlock->Status = 0;
      IoStatusBlock->Information = 8LL;
      v48 = 0;
      ObfDereferenceObject(v19);
      return 0;
    }
  }
  return result;
}

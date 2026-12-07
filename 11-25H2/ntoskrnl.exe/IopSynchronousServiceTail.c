/*
 * XREFs of IopSynchronousServiceTail
 * Callers:
 *     IopFlushBuffersFile
 *     IopQueueCopyWrite
 *     IopReadFile
 *     IopReadFileScatter
 *     IopSetEaOrQuotaInformationFile
 *     IopWriteFile
 *     IopWriteFileGather
 *     IopXxxControlFile
 *     NtLockFile
 *     NtNotifyChangeDirectoryFileEx
 *     NtQueryDirectoryFile
 *     NtQueryDirectoryFileEx
 *     NtQueryEaFile
 *     NtQueryQuotaInformationFile
 *     NtQueryVolumeInformationFile
 *     NtSetEaFile
 *     NtSetVolumeInformationFile
 *     NtUnlockFile
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     Feature_3043197241__private_IsEnabledDeviceUsageNoInline
 *     IofCompleteRequest
 *     IoGetBaseFileSystemDeviceObject
 *     IoGetIoPriorityHint
 *     IopCallDriverReference
 *     IopCompleteRequest
 *     IopIoRingCompleteIrp
 *     IopIsIosbInLockedRange
 *     IopQueueIrpForServiceTail
 *     IopQueueIrpToFileObject
 *     IopQueuePairedCopyWriteIrp
 *     IopQueueThreadIrp
 *     IopReleaseFileObjectLock
 *     IopSetIrpPriorityHintFromFileObject
 *     IopWaitForSynchronousIo
 *     IoSetDiskIoAttributionFromThread
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     PsIsProcessAppContainer
 */

__int64 __fastcall IopSynchronousServiceTail(
        PDEVICE_OBJECT DeviceObject,
        PIRP Irp,
        struct _FILE_OBJECT *a3,
        char a4,
        KPROCESSOR_MODE a5,
        char a6,
        unsigned int a7)
{
  KPRIORITY v8; // ebp
  PIO_APC_ROUTINE UserApcRoutine; // rdx
  UCHAR *p_AllocationFlags; // rsi
  ULONG *p_Flags; // r14
  ULONG v14; // r13d
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned __int8 v16; // r12
  __int64 v17; // rax
  __int64 v18; // rax
  char v19; // r8
  _DWORD *FileObjectExtension; // rax
  PFILE_OBJECT v21; // rdi
  unsigned int v22; // ecx
  int v23; // esi
  struct _KTHREAD *v24; // rax
  unsigned int v25; // eax
  struct _KTHREAD *CurrentThread; // rax
  _BYTE *FsContext; // rax
  PDEVICE_OBJECT BaseFileSystemDeviceObject; // r10
  PFAST_IO_DISPATCH FastIoDispatch; // rdx
  unsigned int v30; // eax
  ULONG DeviceType; // eax
  unsigned __int8 CurrentIrql; // si
  __int64 result; // rax
  __int64 v34; // [rsp+30h] [rbp-58h] BYREF
  PIO_COMPLETION_CONTEXT CompletionContext; // [rsp+38h] [rbp-50h]
  _BYTE v36[72]; // [rsp+40h] [rbp-48h] BYREF
  unsigned int v37; // [rsp+98h] [rbp+10h] BYREF
  PFILE_OBJECT FileObject; // [rsp+A0h] [rbp+18h] BYREF
  char v39; // [rsp+A8h] [rbp+20h]

  v39 = a4;
  FileObject = a3;
  v8 = 0;
  UserApcRoutine = Irp->Overlay.AsynchronousParameters.UserApcRoutine;
  v37 = 0;
  p_AllocationFlags = &Irp->AllocationFlags;
  if ( ((unsigned __int8)UserApcRoutine & 1) != 0 )
  {
    *p_AllocationFlags |= 0x10u;
    Irp->Overlay.AllocationSize.QuadPart = (unsigned __int64)UserApcRoutine & 0xFFFFFFFFFFFFFFFEuLL;
  }
  p_Flags = &Irp->Flags;
  v14 = Irp->Flags & 0x200000;
  CompletionContext = a3->CompletionContext;
  IsEnabledDeviceUsageNoInline = Feature_3043197241__private_IsEnabledDeviceUsageNoInline();
  v16 = a6;
  if ( !IsEnabledDeviceUsageNoInline )
  {
    if ( !a6 )
    {
      if ( !Irp->Overlay.AllocationSize.QuadPart )
      {
        goto LABEL_18;
      }
      p_AllocationFlags = &Irp->AllocationFlags;
    }
    if ( !v14 )
    {
      if ( (a3->Flags & 2) != 0 )
      {
        *p_AllocationFlags |= 2u;
      }
      goto LABEL_33;
    }
LABEL_18:
    if ( v14 )
    {
      v19 = 0;
    }
    else
    {
      if ( !Irp->Overlay.AsynchronousParameters.UserApcContext || Irp->UserEvent || !a3->CompletionContext )
      {
        if ( (Irp->Flags & 0x10) == 0
          && !a3->CompletionContext
          && a3->FileObjectExtension
          && IopIsIosbInLockedRange((__int64)a3, (__int64)Irp) )
        {
          goto LABEL_34;
        }
LABEL_33:
        IopQueueThreadIrp((__int64)Irp);
        goto LABEL_34;
      }
      v19 = 1;
    }
    if ( IopQueueIrpToFileObject((__int64)Irp, (__int64)a3, v19) )
    {
      goto LABEL_34;
    }
    goto LABEL_33;
  }
  if ( _bittest((const signed __int32 *)p_Flags, 9u) )
  {
    v17 = *((_QWORD *)&Irp->Tail.CompletionKey + 10);
    if ( (*p_AllocationFlags & 0x80u) == 0 )
    {
      if ( v17 && _bittest16((const signed __int16 *)(v17 + 2), 9u) )
      {
        goto LABEL_34;
      }
      p_Flags = &Irp->Flags;
    }
  }
  IopQueueIrpForServiceTail((__int64)Irp, (__int64)a3, a6);
  if ( (*p_Flags & 0x100) != 0 )
  {
    v18 = *((_QWORD *)&Irp->Tail.CompletionKey + 10);
    if ( (Irp->AllocationFlags & 0x80u) == 0 && v18 && _bittest16((const signed __int16 *)(v18 + 2), 9u) )
    {
      IopQueuePairedCopyWriteIrp((__int64)Irp);
    }
  }
LABEL_34:
  FileObjectExtension = a3->FileObjectExtension;
  if ( !FileObjectExtension
    || (*FileObjectExtension & 4) == 0
    || !PsIsProcessAppContainer((__int64)KeGetCurrentThread()->ApcState.Process) )
  {
    v23 = a7;
    if ( a7 <= 1 )
    {
      if ( DeviceObject->DeviceType == 7
        || DeviceObject->DeviceType == 8
        || DeviceObject->DeviceType == 9
        || DeviceObject->DeviceType == 36 )
      {
        IoSetDiskIoAttributionFromThread((__int64)Irp, KeGetCurrentThread());
      }
      CurrentThread = KeGetCurrentThread();
      if ( v23 )
      {
        ++CurrentThread->WriteOperationCount;
        v25 = 12000;
      }
      else
      {
        ++CurrentThread->ReadOperationCount;
        v25 = 11996;
      }
    }
    else
    {
      v24 = KeGetCurrentThread();
      ++v24->OtherOperationCount;
      v25 = 12004;
    }
    __incgsdword(v25);
    v21 = FileObject;
    if ( (FileObject->Flags & 0x800000) == 0
      || v23
      || (FileObject->Vpb->Flags & 0x40) != 0
      || (FsContext = FileObject->FsContext) == 0LL
      || (FsContext[6] & 0x20) != 0
      || (IopSetIrpPriorityHintFromFileObject((__int64)FileObject, (__int64)Irp),
          IoGetIoPriorityHint(Irp) < IoPriorityNormal)
      || (BYTE12(xmmword_140FC7B50) & 4) != 0 )
    {
      v30 = IopCallDriverReference(DeviceObject, Irp, v16, v21, v23);
    }
    else
    {
      BaseFileSystemDeviceObject = IoGetBaseFileSystemDeviceObject(v21);
      FastIoDispatch = BaseFileSystemDeviceObject->DriverObject->FastIoDispatch;
      if ( FastIoDispatch->SizeOfFastIoDispatch >= 0xF0
        && *(_QWORD *)&FastIoDispatch[1].SizeOfFastIoDispatch
        && (unsigned __int8)guard_dispatch_icall_no_overrides((__int64)BaseFileSystemDeviceObject, Irp, v16, v21, &v37) )
      {
        goto LABEL_38;
      }
      v30 = IopCallDriverReference(DeviceObject, Irp, v16, v21, 0);
    }
    v22 = v30;
    v37 = v30;
    goto LABEL_62;
  }
  v37 = -1073739504;
  Irp->IoStatus.Status = STATUS_FILE_HANDLE_REVOKED;
  IofCompleteRequest(Irp, 0);
  v21 = FileObject;
LABEL_38:
  v22 = v37;
LABEL_62:
  if ( v39 && v22 != 259 )
  {
    if ( v14 )
    {
      DeviceType = DeviceObject->DeviceType;
      if ( DeviceType == 8 || DeviceType == 20 )
      {
        v8 = 1;
      }
      IopIoRingCompleteIrp(Irp, (ULONG_PTR)v21, v8);
    }
    else
    {
      v34 = 0LL;
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(1uLL);
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 1);
      }
      IopCompleteRequest((__int64)&Irp->Tail, (__int64)v36, &v34, (ULONG_PTR *)&FileObject, &v34);
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
    }
    v22 = v37;
  }
  if ( v16 )
  {
    if ( v22 == 259 )
    {
      v37 = IopWaitForSynchronousIo(Irp, (unsigned int *)v21, a5);
    }
    IopReleaseFileObjectLock((ULONG_PTR)v21);
    return v37;
  }
  else
  {
    if ( v14 )
    {
      return 259LL;
    }
    result = v22;
    if ( CompletionContext )
    {
      result = v22;
      if ( (v22 & 0xC0000000) == 0x80000000 )
      {
        return 259LL;
      }
    }
  }
  return result;
}

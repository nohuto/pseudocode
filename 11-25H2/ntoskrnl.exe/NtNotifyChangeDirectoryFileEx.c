/*
 * XREFs of NtNotifyChangeDirectoryFileEx
 * Callers:
 *     NtNotifyChangeDirectoryFile
 * Callees:
 *     ExAllocatePool2
 *     IoAllocateMdl
 *     IoGetRelatedDeviceObject
 *     IopAllocateIrpCleanup
 *     IopAllocateIrpExReturn
 *     IopExceptionCleanupEx
 *     IopProbeAndLockPages_2
 *     IopReferenceFileObject
 *     IopResetEvent
 *     IopSynchronousServiceTail
 *     IopWaitAndAcquireFileObjectLock
 *     KeAbPreAcquire
 *     KeResetEvent
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     ProbeForWrite
 *     PsReferenceSiloContext
 *     RtlRaiseStatus
 */

NTSTATUS NtNotifyChangeDirectoryFileEx(
        HANDLE FileHandle,
        HANDLE Event,
        PIO_APC_ROUTINE ApcRoutine,
        PVOID ApcContext,
        PIO_STATUS_BLOCK IoStatusBlock,
        PVOID Buffer,
        ULONG Length,
        ULONG CompletionFilter,
        BOOLEAN WatchTree,
        DIRECTORY_NOTIFY_INFORMATION_CLASS DirectoryNotifyInformationClass)
{
  _SLIST_ENTRY *v12; // r14
  struct _KTHREAD *CurrentThread; // rsi
  KPROCESSOR_MODE PreviousMode; // r12
  __int64 v15; // rcx
  ULONG v16; // r13d
  NTSTATUS result; // eax
  struct _FILE_OBJECT *v18; // rbx
  _KPROCESS *Process; // rax
  __int16 v20; // ax
  char v21; // al
  struct _IO_STATUS_BLOCK *Status; // rcx
  bool v23; // zf
  PDEVICE_OBJECT RelatedDeviceObject; // r15
  _SLIST_ENTRY *Irp; // rax
  IRP *v26; // rdi
  __int64 v27; // rsi
  DIRECTORY_NOTIFY_INFORMATION_CLASS v28; // ecx
  ULONG Flags; // eax
  NTSTATUS v30; // edi
  char v31; // di
  struct _KTHREAD *v32; // rax
  __int64 v33; // rbx
  char *v34; // rax
  __int64 v35; // rdx
  struct _IRP *Pool2; // rax
  struct _MDL *Mdl; // rcx
  __int64 v38; // r8
  char v39; // [rsp+40h] [rbp-58h]
  _BYTE BugCheckParameter2[15]; // [rsp+41h] [rbp-57h] BYREF
  PVOID v41; // [rsp+50h] [rbp-48h]
  PVOID Object; // [rsp+58h] [rbp-40h] BYREF
  struct _KTHREAD *v43; // [rsp+60h] [rbp-38h]

  *(_QWORD *)&BugCheckParameter2[7] = 0LL;
  v12 = 0LL;
  v41 = 0LL;
  CurrentThread = KeGetCurrentThread();
  PreviousMode = CurrentThread->PreviousMode;
  if ( PreviousMode )
  {
    v15 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)IoStatusBlock < 0x7FFFFFFF0000LL )
    {
      v15 = (__int64)IoStatusBlock;
    }
    *(_DWORD *)v15 = *(_DWORD *)v15;
    v16 = Length;
    if ( Length )
    {
      ProbeForWrite(Buffer, Length, 4u);
    }
    if ( (CompletionFilter & 0xFFFFF000) != 0 || !CompletionFilter )
    {
      return STATUS_INVALID_PARAMETER;
    }
  }
  else
  {
    v16 = Length;
  }
  result = IopReferenceFileObject(FileHandle, 1u, PreviousMode, (PVOID *)&BugCheckParameter2[7], 0LL);
  if ( result >= 0 )
  {
    v18 = *(struct _FILE_OBJECT **)&BugCheckParameter2[7];
    if ( *(_QWORD *)(*(_QWORD *)&BugCheckParameter2[7] + 176LL)
      && ((unsigned __int64)ApcRoutine & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      v30 = STATUS_INVALID_PARAMETER;
LABEL_34:
      ObfDereferenceObject(v18);
      return v30;
    }
    if ( Event )
    {
      Object = 0LL;
      v30 = ObReferenceObjectByHandle(Event, 2u, (POBJECT_TYPE)ExEventObjectType, PreviousMode, &Object, 0LL);
      v12 = (_SLIST_ENTRY *)Object;
      v41 = Object;
      if ( v30 < 0 )
      {
        goto LABEL_34;
      }
      KeResetEvent((PRKEVENT)Object);
    }
    if ( (v18->Flags & 2) != 0 )
    {
      v31 = (v18->Flags & 4) != 0;
      v32 = KeGetCurrentThread();
      --v32->KernelApcDisable;
      v33 = *(_QWORD *)&BugCheckParameter2[7];
      v34 = (char *)KeAbPreAcquire(*(_QWORD *)&BugCheckParameter2[7] + 128LL, 0LL, 0LL);
      BugCheckParameter2[0] = 0;
      if ( _InterlockedExchange((volatile __int32 *)(v33 + 116), 1) )
      {
        LOBYTE(v35) = PreviousMode;
        v18 = *(struct _FILE_OBJECT **)&BugCheckParameter2[7];
        v30 = IopWaitAndAcquireFileObjectLock(
                *(volatile signed __int32 **)&BugCheckParameter2[7],
                v35,
                v31,
                v34,
                BugCheckParameter2);
      }
      else
      {
        if ( v34 )
        {
          v34[10] = 1;
        }
        v18 = *(struct _FILE_OBJECT **)&BugCheckParameter2[7];
        PsReferenceSiloContext(*(PVOID *)&BugCheckParameter2[7]);
        v30 = 0;
      }
      if ( BugCheckParameter2[0] )
      {
        if ( v12 )
        {
          ObfDereferenceObject(v12);
        }
        goto LABEL_34;
      }
      v39 = 1;
    }
    else
    {
      v39 = 0;
      if ( PreviousMode )
      {
        v43 = KeGetCurrentThread();
        Process = v43->ApcState.Process;
        if ( Process[1].ReadyTime )
        {
          v20 = WORD2(Process[3].PerProcessorCycleTimes);
          if ( v20 == 332 || (v23 = v20 == 452, v21 = 0, v23) )
          {
            v21 = 1;
          }
          BugCheckParameter2[1] = v21;
          if ( v21 )
          {
            Status = (struct _IO_STATUS_BLOCK *)(unsigned int)IoStatusBlock->Status;
            Status->Status = Status->Status;
            IoStatusBlock = Status;
            ApcRoutine = (PIO_APC_ROUTINE)((unsigned __int64)ApcRoutine | 1);
          }
        }
        v18 = *(struct _FILE_OBJECT **)&BugCheckParameter2[7];
      }
    }
    IopResetEvent((__int64)v18);
    RelatedDeviceObject = IoGetRelatedDeviceObject(v18);
    Irp = IopAllocateIrpExReturn((__int64)RelatedDeviceObject, RelatedDeviceObject->StackSize, v39 ^ 1u);
    v26 = (IRP *)Irp;
    Object = Irp;
    if ( Irp )
    {
      Irp[12].Next = (_SLIST_ENTRY *)v18;
      *((_QWORD *)&Irp[9].Next + 1) = CurrentThread;
      LOBYTE(Irp[4].Next) = PreviousMode;
      Irp[5].Next = v12;
      *((_QWORD *)&Irp[4].Next + 1) = IoStatusBlock;
      *((_QWORD *)&Irp[5].Next + 1) = ApcRoutine;
      Irp[6].Next = (_SLIST_ENTRY *)ApcContext;
      v27 = *((_QWORD *)&Irp[11].Next + 1);
      *(_BYTE *)(v27 - 72) = 12;
      v28 = DirectoryNotifyInformationClass;
      *(_BYTE *)(v27 - 71) = (DirectoryNotifyInformationClass != DirectoryNotifyInformation) + 2;
      *(_QWORD *)(v27 - 24) = v18;
      if ( !v16 )
      {
LABEL_26:
        *(_DWORD *)(v27 - 64) = v16;
        *(_DWORD *)(v27 - 56) = CompletionFilter;
        if ( *(_BYTE *)(v27 - 71) == 3 )
        {
          *(_DWORD *)(v27 - 48) = v28;
        }
        *(_BYTE *)(v27 - 70) = 0;
        if ( WatchTree )
        {
          *(_BYTE *)(v27 - 70) = 1;
        }
        return IopSynchronousServiceTail(RelatedDeviceObject, v26, v18, 0, PreviousMode, v39, 2u);
      }
      Flags = RelatedDeviceObject->Flags;
      if ( (Flags & 4) == 0 )
      {
        if ( (Flags & 0x10) != 0 )
        {
          Mdl = IoAllocateMdl(Buffer, v16, 0, 1u, v26);
          if ( !Mdl )
          {
            RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
          }
          IopProbeAndLockPages_2(
            Mdl,
            PreviousMode,
            v38,
            (struct _LIST_ENTRY *)RelatedDeviceObject,
            *(unsigned __int8 *)(v27 - 72));
          v28 = DirectoryNotifyInformationClass;
          goto LABEL_26;
        }
        goto LABEL_25;
      }
      Pool2 = (struct _IRP *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, v16, 'BSoI');
      v26->AssociatedIrp.MasterIrp = Pool2;
      if ( Pool2 )
      {
        v26->Flags = 112;
        v28 = DirectoryNotifyInformationClass;
LABEL_25:
        v26->UserBuffer = Buffer;
        goto LABEL_26;
      }
      IopExceptionCleanupEx((ULONG_PTR)v18, v26, v12, 0LL, (v18->Flags & 2) != 0);
    }
    else
    {
      IopAllocateIrpCleanup(v18, v12);
    }
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  return result;
}

/*
 * XREFs of NtLockFile
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExRaiseDatatypeMisalignment
 *     IoGetRelatedDeviceObject
 *     IopAllocateIrpExReturn
 *     IopDecrementCompletionContextUsageCount
 *     IopExceptionCleanupEx
 *     IopIncrementCompletionContextUsageCountAndReadData
 *     IopReferenceFileObject
 *     IopReleaseFileObjectLock
 *     IopResetEvent
 *     IopSetLockOperationProcess
 *     IopSynchronousServiceTail
 *     IopWaitAndAcquireFileObjectLock
 *     IoSetIoCompletionEx
 *     KeAbPreAcquire
 *     KeResetEvent
 *     KeSetEvent
 *     MmIsDriverVerifying
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     PsReferenceSiloContext
 *     VfFastIoCheckState
 *     VfFastIoSnapState
 */

NTSTATUS __stdcall NtLockFile(
        HANDLE FileHandle,
        HANDLE Event,
        PIO_APC_ROUTINE ApcRoutine,
        PVOID ApcContext,
        PIO_STATUS_BLOCK IoStatusBlock,
        PLARGE_INTEGER ByteOffset,
        PLARGE_INTEGER Length,
        ULONG Key,
        BOOLEAN FailImmediately,
        BOOLEAN ExclusiveLock)
{
  NTSTATUS v11; // r15d
  _KEVENT *v12; // r13
  unsigned __int8 PreviousMode; // r12
  NTSTATUS result; // eax
  __int64 v15; // rdx
  char v16; // dl
  _KPROCESS *Process; // r8
  _BYTE *v18; // rax
  __int16 v19; // cx
  struct _IO_STATUS_BLOCK *Status; // rdx
  struct _FILE_OBJECT *v21; // rbx
  PDEVICE_OBJECT RelatedDeviceObject; // rsi
  struct _DRIVER_OBJECT *DriverObject; // r14
  PFAST_IO_DISPATCH FastIoDispatch; // rax
  ULONG_PTR FastIoLock; // rdi
  unsigned int *v26; // r14
  char v27; // r12
  ULONG *p_Flags; // rdi
  char v29; // r15
  _SLIST_ENTRY *Irp; // rax
  IRP *v31; // r14
  char v32; // r14
  struct _KTHREAD *v33; // rax
  volatile __int32 *v34; // rbx
  char *v35; // r9
  NTSTATUS v36; // eax
  __int64 v37; // rdi
  char v38; // al
  CHAR *Pool2; // rax
  NTSTATUS v40; // eax
  NTSTATUS v41; // edx
  ULONG_PTR IoStatusInformation; // [rsp+20h] [rbp-C8h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-C0h]
  char v44; // [rsp+50h] [rbp-98h] BYREF
  unsigned __int8 v45; // [rsp+51h] [rbp-97h]
  PVOID Object; // [rsp+58h] [rbp-90h] BYREF
  NTSTATUS IoStatus[4]; // [rsp+60h] [rbp-88h] BYREF
  LONGLONG QuadPart; // [rsp+70h] [rbp-78h] BYREF
  LONGLONG v49; // [rsp+78h] [rbp-70h] BYREF
  PVOID KeyContext; // [rsp+80h] [rbp-68h] BYREF
  PVOID v51; // [rsp+88h] [rbp-60h]
  struct _OBJECT_HANDLE_INFORMATION v52; // [rsp+90h] [rbp-58h] BYREF
  PVOID v53; // [rsp+98h] [rbp-50h] BYREF
  PVOID IoCompletion; // [rsp+A0h] [rbp-48h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+A8h] [rbp-40h]
  struct _KTHREAD *v56; // [rsp+B0h] [rbp-38h]

  v11 = 0;
  Object = 0LL;
  v12 = 0LL;
  v51 = 0LL;
  QuadPart = 0LL;
  v49 = 0LL;
  v52 = 0LL;
  CurrentThread = KeGetCurrentThread();
  PreviousMode = CurrentThread->PreviousMode;
  v45 = PreviousMode;
  result = IopReferenceFileObject(FileHandle, 0, PreviousMode, &Object, &v52);
  if ( result >= 0 )
  {
    if ( PreviousMode )
    {
      if ( (v52.GrantedAccess & 3) == 0 )
      {
        ObfDereferenceObject(Object);
        return STATUS_ACCESS_DENIED;
      }
      v15 = 0x7FFFFFFF0000LL;
      if ( (unsigned __int64)IoStatusBlock < 0x7FFFFFFF0000LL )
      {
        v15 = (__int64)IoStatusBlock;
      }
      *(_DWORD *)v15 = *(_DWORD *)v15;
      v16 = *((_BYTE *)Object + 80) & 2;
      v56 = KeGetCurrentThread();
      Process = v56->ApcState.Process;
      if ( Process[1].ReadyTime )
      {
        v19 = WORD2(Process[3].PerProcessorCycleTimes);
        if ( (v19 == 332 || v19 == 452) && !v16 )
        {
          Status = (struct _IO_STATUS_BLOCK *)(unsigned int)IoStatusBlock->Status;
          Status->Status = Status->Status;
          IoStatusBlock = Status;
          ApcRoutine = (PIO_APC_ROUTINE)((unsigned __int64)ApcRoutine | 1);
        }
      }
      if ( ((unsigned __int8)ByteOffset & 3) != 0
        || (QuadPart = ByteOffset->QuadPart, ((unsigned __int8)Length & 3) != 0) )
      {
        ExRaiseDatatypeMisalignment();
      }
      v49 = Length->QuadPart;
      v18 = Object;
      if ( *((_QWORD *)Object + 22) && ((unsigned __int64)ApcRoutine & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
      {
        ObfDereferenceObject(Object);
        return STATUS_INVALID_PARAMETER;
      }
    }
    else
    {
      QuadPart = ByteOffset->QuadPart;
      v49 = Length->QuadPart;
      v18 = Object;
    }
    v18[72] = 1;
    v21 = (struct _FILE_OBJECT *)Object;
    result = IopSetLockOperationProcess(
               (struct _FILE_OBJECT *)Object,
               (__int64)KeGetCurrentThread()->ApcState.Process,
               0);
    if ( result >= 0 )
    {
      if ( Event )
      {
        v53 = 0LL;
        v36 = ObReferenceObjectByHandle(Event, 2u, (POBJECT_TYPE)ExEventObjectType, PreviousMode, &v53, 0LL);
        v12 = (_KEVENT *)v53;
        v51 = v53;
        if ( v36 >= 0 )
        {
          KeResetEvent((PRKEVENT)v53);
        }
      }
      RelatedDeviceObject = IoGetRelatedDeviceObject(v21);
      DriverObject = RelatedDeviceObject->DriverObject;
      FastIoDispatch = DriverObject->FastIoDispatch;
      if ( FastIoDispatch )
      {
        FastIoLock = (ULONG_PTR)FastIoDispatch->FastIoLock;
        if ( FastIoLock )
        {
          *(_OWORD *)IoStatus = 0LL;
          if ( (MmVerifierData & 0x10) != 0 && MmIsDriverVerifying(DriverObject) )
          {
            v26 = VfFastIoSnapState(DriverObject);
          }
          else
          {
            v26 = 0LL;
          }
          LOBYTE(HandleInformation) = FailImmediately;
          LODWORD(IoStatusInformation) = Key;
          v27 = guard_dispatch_icall_no_overrides(
                  (__int64)v21,
                  &QuadPart,
                  &v49,
                  CurrentThread->ApcState.Process,
                  IoStatusInformation,
                  HandleInformation,
                  ExclusiveLock,
                  IoStatus,
                  RelatedDeviceObject);
          if ( v26 )
          {
            VfFastIoCheckState(v26, FastIoLock);
          }
          if ( v27 )
          {
            if ( ((unsigned __int8)ApcRoutine & 1) != 0 )
            {
              HIDWORD(IoStatusBlock->Pointer) = IoStatus[2];
              IoStatusBlock->Status = IoStatus[0];
            }
            else
            {
              *IoStatusBlock = *(PIO_STATUS_BLOCK)IoStatus;
            }
            if ( v12 )
            {
              if ( (v21->Flags & 0x8000000) == 0 )
              {
                KeSetEvent(v12, 0, 0);
              }
              ObfDereferenceObject(v12);
            }
            if ( v21->CompletionContext && ApcContext && (v21->Flags & 0x2000000) == 0 )
            {
              IoCompletion = 0LL;
              KeyContext = 0LL;
              v44 = 0;
              IopIncrementCompletionContextUsageCountAndReadData((ULONG_PTR)v21, &v44, &IoCompletion, &KeyContext);
              if ( IoCompletion )
              {
                v40 = IoSetIoCompletionEx(
                        IoCompletion,
                        KeyContext,
                        ApcContext,
                        IoStatus[0],
                        *(ULONG_PTR *)&IoStatus[2],
                        1u,
                        0LL);
                v41 = IoStatus[0];
                if ( v40 < 0 )
                {
                  v41 = STATUS_INSUFFICIENT_RESOURCES;
                }
                IoStatus[0] = v41;
              }
              if ( v44 )
              {
                IopDecrementCompletionContextUsageCount((ULONG_PTR)v21);
              }
            }
            ObfDereferenceObject(v21);
            return IoStatus[0];
          }
          PreviousMode = v45;
        }
      }
      p_Flags = &v21->Flags;
      if ( (v21->Flags & 2) == 0 )
      {
        v29 = 0;
        goto LABEL_41;
      }
      v32 = (v21->Flags & 4) != 0;
      v33 = KeGetCurrentThread();
      --v33->KernelApcDisable;
      v34 = (volatile __int32 *)Object;
      v35 = (char *)KeAbPreAcquire((__int64)Object + 128, 0LL);
      v44 = 0;
      if ( _InterlockedExchange(v34 + 29, 1) )
      {
        v21 = (struct _FILE_OBJECT *)Object;
        v11 = IopWaitAndAcquireFileObjectLock((volatile signed __int32 *)Object, PreviousMode, v32, v35, &v44);
      }
      else
      {
        if ( v35 )
        {
          v35[10] = 1;
        }
        v21 = (struct _FILE_OBJECT *)Object;
        PsReferenceSiloContext(Object);
      }
      if ( !v44 )
      {
        v29 = 1;
LABEL_41:
        IopResetEvent(v21);
        Irp = IopAllocateIrpExReturn((__int64)RelatedDeviceObject, RelatedDeviceObject->StackSize, v29 ^ 1u);
        v31 = (IRP *)Irp;
        KeyContext = Irp;
        if ( Irp )
        {
          Irp[12].Next = (_SLIST_ENTRY *)v21;
          *((_QWORD *)&Irp[9].Next + 1) = CurrentThread;
          LOBYTE(Irp[4].Next) = PreviousMode;
          Irp[5].Next = (_SLIST_ENTRY *)v12;
          *((_QWORD *)&Irp[4].Next + 1) = IoStatusBlock;
          *((_QWORD *)&Irp[5].Next + 1) = ApcRoutine;
          Irp[6].Next = (_SLIST_ENTRY *)ApcContext;
          v37 = *((_QWORD *)&Irp[11].Next + 1);
          *(_WORD *)(v37 - 72) = 273;
          *(_QWORD *)(v37 - 24) = v21;
          *(_BYTE *)(v37 - 70) = 0;
          v38 = 0;
          if ( FailImmediately )
          {
            *(_BYTE *)(v37 - 70) = 1;
            v38 = 1;
          }
          if ( ExclusiveLock )
          {
            *(_BYTE *)(v37 - 70) = v38 | 2;
          }
          *(_DWORD *)(v37 - 56) = Key;
          *(_QWORD *)(v37 - 48) = QuadPart;
          Pool2 = (CHAR *)ExAllocatePool2(
                            POOL_FLAG_USE_QUOTA|POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED,
                            8uLL,
                            'eLoI');
          *(_QWORD *)Pool2 = v49;
          v31->Tail.Overlay.AuxiliaryBuffer = Pool2;
          *(_QWORD *)(v37 - 64) = Pool2;
          return IopSynchronousServiceTail(RelatedDeviceObject, v31, v21, 0, PreviousMode, v29, 2u);
        }
        else
        {
          if ( v12 )
          {
            ObfDereferenceObject(v12);
          }
          if ( (*p_Flags & 2) != 0 )
          {
            IopReleaseFileObjectLock((ULONG_PTR)v21);
          }
          ObfDereferenceObject(v21);
          return STATUS_INSUFFICIENT_RESOURCES;
        }
      }
      if ( v12 )
      {
        ObfDereferenceObject(v12);
      }
      ObfDereferenceObject(v21);
      return v11;
    }
  }
  return result;
}

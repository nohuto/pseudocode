/*
 * XREFs of NtUnlockFile
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     IoGetAttachedDevice
 *     IoGetRelatedDeviceObject
 *     IopAllocateIrpExReturn
 *     IopExceptionCleanupEx
 *     IopReleaseFileObjectLock
 *     IopResetEvent
 *     IopSynchronousApiServiceTail
 *     IopSynchronousServiceTail
 *     IopWaitAndAcquireFileObjectLock
 *     KeAbPreAcquire
 *     KeInitializeEvent
 *     MmIsDriverVerifying
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     PsReferenceSiloContext
 *     VfFastIoCheckState
 *     VfFastIoSnapState
 */

NTSTATUS __stdcall NtUnlockFile(
        HANDLE FileHandle,
        PIO_STATUS_BLOCK IoStatusBlock,
        PLARGE_INTEGER ByteOffset,
        PLARGE_INTEGER Length,
        ULONG Key)
{
  unsigned __int8 v8; // r12
  NTSTATUS result; // eax
  struct _FILE_OBJECT *v10; // rbx
  __int64 v11; // rcx
  ULONG *p_Flags; // r15
  PDEVICE_OBJECT AttachedDevice; // rax
  struct _DEVICE_OBJECT *v14; // rsi
  struct _DRIVER_OBJECT *DriverObject; // r14
  PFAST_IO_DISPATCH FastIoDispatch; // rax
  ULONG_PTR FastIoUnlockSingle; // rdi
  unsigned int *v18; // r14
  char v19; // r12
  _KEVENT *Pool2; // rax
  _KEVENT *v21; // rdi
  char v22; // di
  struct _KTHREAD *v23; // rax
  volatile __int32 *v24; // rbx
  char *v25; // rax
  NTSTATUS v26; // edi
  _SLIST_ENTRY *Irp; // rax
  IRP *v28; // r14
  char v29; // r15
  PIO_STATUS_BLOCK v30; // rax
  struct _KEVENT *v31; // rcx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  CHAR *v33; // rax
  PVOID *Object; // [rsp+20h] [rbp-98h]
  char v35; // [rsp+40h] [rbp-78h] BYREF
  KPROCESSOR_MODE PreviousMode; // [rsp+41h] [rbp-77h]
  PVOID SiloContext; // [rsp+48h] [rbp-70h] BYREF
  _KEVENT *HandleInformation; // [rsp+50h] [rbp-68h] BYREF
  LONGLONG v39; // [rsp+58h] [rbp-60h] BYREF
  LONGLONG QuadPart; // [rsp+60h] [rbp-58h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+68h] [rbp-50h]
  struct _KTHREAD *CurrentThread; // [rsp+70h] [rbp-48h]
  __int128 v43; // [rsp+78h] [rbp-40h] BYREF
  unsigned int v44[6]; // [rsp+88h] [rbp-30h] BYREF

  QuadPart = 0LL;
  v39 = 0LL;
  HandleInformation = 0LL;
  *(_OWORD *)v44 = 0LL;
  CurrentThread = KeGetCurrentThread();
  PreviousMode = CurrentThread->PreviousMode;
  v8 = PreviousMode;
  SiloContext = 0LL;
  result = ObReferenceObjectByHandle(
             FileHandle,
             0,
             (POBJECT_TYPE)IoFileObjectType,
             PreviousMode,
             &SiloContext,
             (POBJECT_HANDLE_INFORMATION)&HandleInformation);
  v10 = (struct _FILE_OBJECT *)SiloContext;
  BugCheckParameter2 = (ULONG_PTR)SiloContext;
  if ( result >= 0 )
  {
    if ( PreviousMode )
    {
      if ( (BYTE4(HandleInformation) & 3) == 0 )
      {
        ObfDereferenceObject(SiloContext);
        return STATUS_ACCESS_DENIED;
      }
      v11 = 0x7FFFFFFF0000LL;
      if ( (unsigned __int64)IoStatusBlock < 0x7FFFFFFF0000LL )
      {
        v11 = (__int64)IoStatusBlock;
      }
      *(_DWORD *)v11 = *(_DWORD *)v11;
      if ( ((unsigned __int8)ByteOffset & 3) != 0
        || (QuadPart = ByteOffset->QuadPart, ((unsigned __int8)Length & 3) != 0) )
      {
        ExRaiseDatatypeMisalignment();
      }
      v39 = Length->QuadPart;
      v10 = (struct _FILE_OBJECT *)SiloContext;
    }
    else
    {
      QuadPart = ByteOffset->QuadPart;
      v39 = Length->QuadPart;
    }
    p_Flags = &v10->Flags;
    if ( (v10->Flags & 0x800) != 0 )
    {
      AttachedDevice = IoGetAttachedDevice(v10->DeviceObject);
    }
    else
    {
      AttachedDevice = IoGetRelatedDeviceObject(v10);
    }
    v14 = AttachedDevice;
    DriverObject = AttachedDevice->DriverObject;
    FastIoDispatch = DriverObject->FastIoDispatch;
    if ( FastIoDispatch )
    {
      FastIoUnlockSingle = (ULONG_PTR)FastIoDispatch->FastIoUnlockSingle;
      if ( FastIoUnlockSingle )
      {
        v43 = 0LL;
        if ( (MmVerifierData & 0x10) != 0 && MmIsDriverVerifying(DriverObject) )
        {
          v18 = VfFastIoSnapState((__int64)DriverObject);
        }
        else
        {
          v18 = 0LL;
        }
        LODWORD(Object) = Key;
        v19 = guard_dispatch_icall_no_overrides(
                (__int64)v10,
                &QuadPart,
                &v39,
                CurrentThread->ApcState.Process,
                Object,
                &v43,
                v14);
        if ( v18 )
        {
          VfFastIoCheckState(v18, FastIoUnlockSingle);
        }
        if ( v19 )
        {
          *(_OWORD *)&IoStatusBlock->Status = v43;
          ObfDereferenceObject(v10);
          return v43;
        }
        v8 = PreviousMode;
      }
    }
    if ( (*p_Flags & 2) != 0 )
    {
      v22 = (*p_Flags & 4) != 0;
      v23 = KeGetCurrentThread();
      --v23->KernelApcDisable;
      v24 = (volatile __int32 *)SiloContext;
      v25 = (char *)KeAbPreAcquire((__int64)SiloContext + 128, 0LL, 0LL);
      v35 = 0;
      if ( _InterlockedExchange(v24 + 29, 1) )
      {
        v10 = (struct _FILE_OBJECT *)SiloContext;
        v26 = IopWaitAndAcquireFileObjectLock((volatile signed __int32 *)SiloContext, v8, v22, v25, &v35);
      }
      else
      {
        if ( v25 )
        {
          v25[10] = 1;
        }
        v10 = (struct _FILE_OBJECT *)SiloContext;
        PsReferenceSiloContext(SiloContext);
        v26 = 0;
      }
      if ( v35 )
      {
        ObfDereferenceObject(v10);
        return v26;
      }
      v35 = 1;
      v21 = 0LL;
      HandleInformation = 0LL;
    }
    else
    {
      Pool2 = (_KEVENT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'vEoI');
      v21 = Pool2;
      HandleInformation = Pool2;
      if ( !Pool2 )
      {
LABEL_25:
        ObfDereferenceObject(v10);
        return STATUS_INSUFFICIENT_RESOURCES;
      }
      KeInitializeEvent(Pool2, SynchronizationEvent, 0);
      v35 = 0;
    }
    IopResetEvent((__int64)v10);
    Irp = IopAllocateIrpExReturn((__int64)v14, v14->StackSize, 0);
    v28 = (IRP *)Irp;
    SiloContext = Irp;
    if ( !Irp )
    {
      if ( v21 )
      {
        ExFreePoolWithTag(v21, 0);
      }
      if ( (*p_Flags & 2) != 0 )
      {
        IopReleaseFileObjectLock((ULONG_PTR)v10);
      }
      goto LABEL_25;
    }
    Irp[12].Next = (_SLIST_ENTRY *)v10;
    *((_QWORD *)&Irp[9].Next + 1) = CurrentThread;
    LOBYTE(Irp[4].Next) = v8;
    v29 = v35;
    if ( v35 )
    {
      v30 = IoStatusBlock;
      v31 = 0LL;
    }
    else
    {
      LODWORD(Irp[1].Next) = 4;
      v30 = (PIO_STATUS_BLOCK)v44;
      v31 = v21;
    }
    v28->UserEvent = v31;
    v28->UserIosb = v30;
    v28->Overlay.AllocationSize.QuadPart = 0LL;
    CurrentStackLocation = v28->Tail.Overlay.CurrentStackLocation;
    *(_WORD *)&CurrentStackLocation[-1].MajorFunction = 529;
    CurrentStackLocation[-1].FileObject = (PFILE_OBJECT)BugCheckParameter2;
    v33 = (CHAR *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED, 8uLL, 'eLoI');
    *(_QWORD *)v33 = v39;
    v28->Tail.Overlay.AuxiliaryBuffer = v33;
    CurrentStackLocation[-1].Parameters.WMI.ProviderId = (ULONG_PTR)v33;
    CurrentStackLocation[-1].Parameters.Create.Options = Key;
    CurrentStackLocation[-1].Parameters.Read.ByteOffset.QuadPart = QuadPart;
    result = IopSynchronousServiceTail(v14, v28, (struct _FILE_OBJECT *)BugCheckParameter2, 0, v8, v29, 2u);
    if ( !v29 )
    {
      return IopSynchronousApiServiceTail(result, v21, v28, v8, v44, IoStatusBlock);
    }
  }
  return result;
}

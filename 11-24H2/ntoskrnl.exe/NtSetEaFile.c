/*
 * XREFs of NtSetEaFile
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     IoAllocateMdl
 *     IoCheckEaBufferValidity
 *     IoGetRelatedDeviceObject
 *     IopAllocateIrpCleanup
 *     IopAllocateIrpExReturn
 *     IopExceptionCleanupEx
 *     IopProbeAndLockPages_0
 *     IopReferenceFileObject
 *     IopResetEvent
 *     IopSynchronousApiServiceTail
 *     IopSynchronousServiceTail
 *     IopWaitAndAcquireFileObjectLock
 *     KeAbPreAcquire
 *     KeInitializeEvent
 *     memmove
 *     ObfDereferenceObject
 *     PsReferenceSiloContext
 *     RtlRaiseStatus
 */

NTSTATUS NtSetEaFile(HANDLE FileHandle, PIO_STATUS_BLOCK IoStatusBlock, PVOID Buffer, ULONG Length)
{
  SIZE_T v4; // rbx
  LONG *p_LockNV; // r15
  KPROCESSOR_MODE PreviousMode; // si
  __int64 v10; // rcx
  NTSTATUS result; // eax
  struct _FILE_OBJECT *v12; // r14
  char v13; // di
  struct _KTHREAD *v14; // rax
  volatile __int32 *v15; // rbx
  char *v16; // rax
  __int64 v17; // rdx
  NTSTATUS v18; // ebx
  IRP *v19; // rax
  IRP *Irp; // rsi
  KPROCESSOR_MODE v21; // di
  PIO_STATUS_BLOCK v22; // rax
  struct _KEVENT *v23; // rcx
  __int64 v24; // rax
  ULONG Flags; // ecx
  char v26; // bl
  _KEVENT *Pool2; // rax
  _FILE_FULL_EA_INFORMATION *v28; // rdi
  int v29; // eax
  struct _MDL *Mdl; // rcx
  char v31[8]; // [rsp+40h] [rbp-78h] BYREF
  PVOID SiloContext; // [rsp+48h] [rbp-70h] BYREF
  ULONG ErrorOffset; // [rsp+50h] [rbp-68h] BYREF
  _DWORD *v34; // [rsp+58h] [rbp-60h]
  PVOID P; // [rsp+60h] [rbp-58h]
  PDEVICE_OBJECT DeviceObject; // [rsp+68h] [rbp-50h]
  PIRP v37; // [rsp+70h] [rbp-48h]
  struct _KTHREAD *CurrentThread; // [rsp+78h] [rbp-40h]
  __int128 v39; // [rsp+80h] [rbp-38h] BYREF

  v4 = Length;
  SiloContext = 0LL;
  p_LockNV = 0LL;
  P = 0LL;
  v39 = 0LL;
  CurrentThread = KeGetCurrentThread();
  PreviousMode = CurrentThread->PreviousMode;
  v31[1] = PreviousMode;
  if ( PreviousMode )
  {
    v10 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)IoStatusBlock < 0x7FFFFFFF0000LL )
    {
      v10 = (__int64)IoStatusBlock;
    }
    *(_DWORD *)v10 = *(_DWORD *)v10;
    if ( Length && ((unsigned __int8)Buffer & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
  }
  result = IopReferenceFileObject(FileHandle, 0x10u, PreviousMode, &SiloContext, 0LL);
  *(_DWORD *)&v31[4] = result;
  if ( result >= 0 )
  {
    v12 = (struct _FILE_OBJECT *)SiloContext;
    v34 = (char *)SiloContext + 80;
    if ( (*((_DWORD *)SiloContext + 20) & 2) != 0 )
    {
      v13 = (*((_DWORD *)SiloContext + 20) & 4) != 0;
      v14 = KeGetCurrentThread();
      --v14->KernelApcDisable;
      v15 = (volatile __int32 *)SiloContext;
      v16 = (char *)KeAbPreAcquire((__int64)SiloContext + 128, 0LL, 0LL);
      v31[0] = 0;
      if ( _InterlockedExchange(v15 + 29, 1) )
      {
        LOBYTE(v17) = PreviousMode;
        v12 = (struct _FILE_OBJECT *)SiloContext;
        v18 = IopWaitAndAcquireFileObjectLock((volatile signed __int32 *)SiloContext, v17, v13, v16, v31);
      }
      else
      {
        if ( v16 )
        {
          v16[10] = 1;
        }
        v12 = (struct _FILE_OBJECT *)SiloContext;
        PsReferenceSiloContext(SiloContext);
        v18 = 0;
      }
      *(_DWORD *)&v31[4] = v18;
      if ( !v31[0] )
      {
        v31[0] = 1;
        v4 = Length;
        goto LABEL_15;
      }
    }
    else
    {
      Pool2 = (_KEVENT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'vEoI');
      p_LockNV = &Pool2->Header.LockNV;
      P = Pool2;
      if ( Pool2 )
      {
        KeInitializeEvent(Pool2, SynchronizationEvent, 0);
        v31[0] = 0;
LABEL_15:
        IopResetEvent((__int64)v12);
        DeviceObject = IoGetRelatedDeviceObject(v12);
        v19 = (IRP *)IopAllocateIrpExReturn((__int64)DeviceObject, DeviceObject->StackSize, 0);
        Irp = v19;
        v37 = v19;
        if ( v19 )
        {
          v19->Tail.Overlay.OriginalFileObject = v12;
          v19->Tail.Overlay.Thread = CurrentThread;
          v21 = v31[1];
          v19->RequestorMode = v31[1];
          if ( v31[0] )
          {
            v22 = IoStatusBlock;
            v23 = 0LL;
          }
          else
          {
            v19->Flags = 4;
            v22 = (PIO_STATUS_BLOCK)&v39;
            v23 = (struct _KEVENT *)p_LockNV;
          }
          Irp->UserEvent = v23;
          Irp->UserIosb = v22;
          Irp->Overlay.AllocationSize.QuadPart = 0LL;
          v24 = (__int64)&Irp->Tail.Overlay.CurrentStackLocation[-1];
          v34 = (_DWORD *)v24;
          *(_BYTE *)v24 = 8;
          *(_QWORD *)(v24 + 48) = v12;
          Flags = DeviceObject->Flags;
          if ( (Flags & 4) != 0 )
          {
            ErrorOffset = 0;
            if ( (_DWORD)v4 )
            {
              v31[2] = 0;
              v28 = (_FILE_FULL_EA_INFORMATION *)ExAllocatePool2(
                                                   POOL_FLAG_USE_QUOTA|POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED,
                                                   v4,
                                                   'BSoI');
              Irp->AssociatedIrp.MasterIrp = (struct _IRP *)v28;
              memmove(v28, Buffer, v4);
              LODWORD(v4) = Length;
              v29 = IoCheckEaBufferValidity(v28, Length, &ErrorOffset);
              *(_DWORD *)&v31[4] = v29;
              if ( v29 < 0 )
              {
                v31[2] = 1;
                IoStatusBlock->Status = v29;
                IoStatusBlock->Information = ErrorOffset;
                RtlRaiseStatus(v29);
              }
              Irp->Flags |= 0x30u;
              v21 = v31[1];
              v24 = (__int64)v34;
            }
            else
            {
              Irp->AssociatedIrp.MasterIrp = 0LL;
            }
          }
          else if ( (Flags & 0x10) != 0 )
          {
            if ( (_DWORD)v4 )
            {
              Mdl = IoAllocateMdl(Buffer, v4, 0, 1u, Irp);
              if ( !Mdl )
              {
                RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
              }
              IopProbeAndLockPages_0(
                Mdl,
                v21,
                IoReadAccess,
                (struct _LIST_ENTRY *)DeviceObject,
                *(unsigned __int8 *)v34);
              v24 = (__int64)v34;
            }
          }
          else
          {
            Irp->UserBuffer = Buffer;
          }
          *(_DWORD *)(v24 + 8) = v4;
          v26 = v31[0];
          result = IopSynchronousServiceTail(DeviceObject, Irp, v12, 0, v21, v31[0], 2u);
          if ( !v26 )
          {
            return IopSynchronousApiServiceTail(result, p_LockNV, Irp, v21, (unsigned int *)&v39, IoStatusBlock);
          }
        }
        else
        {
          if ( (*v34 & 2) == 0 )
          {
            ExFreePoolWithTag(p_LockNV, 0);
          }
          IopAllocateIrpCleanup(v12, 0LL);
          return STATUS_INSUFFICIENT_RESOURCES;
        }
        return result;
      }
      v18 = STATUS_INSUFFICIENT_RESOURCES;
    }
    ObfDereferenceObject(v12);
    return v18;
  }
  return result;
}

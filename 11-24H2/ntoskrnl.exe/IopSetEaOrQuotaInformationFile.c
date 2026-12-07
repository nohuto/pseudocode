/*
 * XREFs of IopSetEaOrQuotaInformationFile
 * Callers:
 *     NtSetQuotaInformationFile
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     IoAllocateMdl
 *     IoCheckQuotaBufferValidity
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

__int64 __fastcall IopSetEaOrQuotaInformationFile(void *a1, unsigned __int64 a2, void *a3, ULONG a4, char a5)
{
  SIZE_T v5; // rbx
  _KEVENT *v9; // r15
  KPROCESSOR_MODE PreviousMode; // si
  __int64 v11; // rcx
  __int64 result; // rax
  struct _FILE_OBJECT *v13; // r14
  char v14; // di
  struct _KTHREAD *v15; // rax
  volatile __int32 *v16; // rbx
  char *v17; // rax
  __int64 v18; // rdx
  unsigned int v19; // ebx
  _KEVENT *Pool2; // rax
  IRP *v21; // rax
  IRP *Irp; // rsi
  KPROCESSOR_MODE v23; // di
  struct _IO_STATUS_BLOCK *v24; // rax
  struct _KEVENT *v25; // rcx
  __int64 v26; // rax
  ULONG Flags; // ecx
  _FILE_QUOTA_INFORMATION *v28; // rdi
  int v29; // eax
  struct _MDL *Mdl; // rcx
  char v31; // bl
  KPROCESSOR_MODE v32; // [rsp+40h] [rbp-78h]
  PVOID SiloContext; // [rsp+48h] [rbp-70h] BYREF
  ULONG ErrorOffset; // [rsp+50h] [rbp-68h] BYREF
  _DWORD *v35; // [rsp+58h] [rbp-60h]
  PVOID P; // [rsp+60h] [rbp-58h]
  PDEVICE_OBJECT DeviceObject; // [rsp+68h] [rbp-50h]
  PIRP v38; // [rsp+70h] [rbp-48h]
  struct _KTHREAD *CurrentThread; // [rsp+78h] [rbp-40h]
  __int128 v40; // [rsp+80h] [rbp-38h] BYREF

  v5 = a4;
  SiloContext = 0LL;
  v9 = 0LL;
  P = 0LL;
  v40 = 0LL;
  CurrentThread = KeGetCurrentThread();
  PreviousMode = CurrentThread->PreviousMode;
  v32 = PreviousMode;
  if ( PreviousMode )
  {
    v11 = 0x7FFFFFFF0000LL;
    if ( a2 < 0x7FFFFFFF0000LL )
    {
      v11 = a2;
    }
    *(_DWORD *)v11 = *(_DWORD *)v11;
    if ( a4 && ((unsigned __int8)a3 & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
  }
  result = IopReferenceFileObject(a1, 2u, PreviousMode, &SiloContext, 0LL);
  if ( (int)result >= 0 )
  {
    v13 = (struct _FILE_OBJECT *)SiloContext;
    v35 = (char *)SiloContext + 80;
    if ( (*((_DWORD *)SiloContext + 20) & 2) != 0 )
    {
      v14 = (*((_DWORD *)SiloContext + 20) & 4) != 0;
      v15 = KeGetCurrentThread();
      --v15->KernelApcDisable;
      v16 = (volatile __int32 *)SiloContext;
      v17 = (char *)KeAbPreAcquire((__int64)SiloContext + 128, 0LL, 0LL);
      a5 = 0;
      if ( _InterlockedExchange(v16 + 29, 1) )
      {
        LOBYTE(v18) = PreviousMode;
        v13 = (struct _FILE_OBJECT *)SiloContext;
        v19 = IopWaitAndAcquireFileObjectLock((volatile signed __int32 *)SiloContext, v18, v14, v17, &a5);
      }
      else
      {
        if ( v17 )
        {
          v17[10] = 1;
        }
        v13 = (struct _FILE_OBJECT *)SiloContext;
        PsReferenceSiloContext(SiloContext);
        v19 = 0;
      }
      if ( !a5 )
      {
        a5 = 1;
        v5 = a4;
        goto LABEL_20;
      }
    }
    else
    {
      Pool2 = (_KEVENT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'vEoI');
      v9 = Pool2;
      P = Pool2;
      if ( Pool2 )
      {
        KeInitializeEvent(Pool2, SynchronizationEvent, 0);
        a5 = 0;
LABEL_20:
        IopResetEvent((__int64)v13);
        DeviceObject = IoGetRelatedDeviceObject(v13);
        v21 = (IRP *)IopAllocateIrpExReturn((__int64)DeviceObject, DeviceObject->StackSize, 0);
        Irp = v21;
        v38 = v21;
        if ( !v21 )
        {
          if ( (*v35 & 2) == 0 )
          {
            ExFreePoolWithTag(v9, 0);
          }
          IopAllocateIrpCleanup(v13, 0LL);
          return 3221225626LL;
        }
        v21->Tail.Overlay.OriginalFileObject = v13;
        v21->Tail.Overlay.Thread = CurrentThread;
        v23 = v32;
        v21->RequestorMode = v32;
        if ( a5 )
        {
          v21->AllocationFlags |= 2u;
          v24 = (struct _IO_STATUS_BLOCK *)a2;
          v25 = 0LL;
        }
        else
        {
          v21->Flags = 4;
          v24 = (struct _IO_STATUS_BLOCK *)&v40;
          v25 = v9;
        }
        Irp->UserEvent = v25;
        Irp->UserIosb = v24;
        Irp->Overlay.AllocationSize.QuadPart = 0LL;
        v26 = (__int64)&Irp->Tail.Overlay.CurrentStackLocation[-1];
        v35 = (_DWORD *)v26;
        *(_BYTE *)v26 = 26;
        *(_QWORD *)(v26 + 48) = v13;
        Flags = DeviceObject->Flags;
        if ( (Flags & 4) != 0 )
        {
          ErrorOffset = 0;
          if ( (_DWORD)v5 )
          {
            v28 = (_FILE_QUOTA_INFORMATION *)ExAllocatePool2(
                                               POOL_FLAG_USE_QUOTA|POOL_FLAG_UNINITIALIZED|POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED,
                                               v5,
                                               'BSoI');
            Irp->AssociatedIrp.MasterIrp = (struct _IRP *)v28;
            memmove(v28, a3, v5);
            LODWORD(v5) = a4;
            v29 = IoCheckQuotaBufferValidity(v28, a4, &ErrorOffset);
            if ( v29 < 0 )
            {
              *(_DWORD *)a2 = v29;
              *(_QWORD *)(a2 + 8) = ErrorOffset;
              RtlRaiseStatus(v29);
            }
            Irp->Flags |= 0x30u;
            v23 = v32;
            v26 = (__int64)v35;
            goto LABEL_39;
          }
          Irp->AssociatedIrp.MasterIrp = 0LL;
        }
        else if ( (Flags & 0x10) != 0 )
        {
          if ( (_DWORD)v5 )
          {
            Mdl = IoAllocateMdl(a3, v5, 0, 1u, Irp);
            if ( !Mdl )
            {
              RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
            }
            IopProbeAndLockPages_0(Mdl, v32, IoReadAccess, (struct _LIST_ENTRY *)DeviceObject, *(unsigned __int8 *)v35);
            v26 = (__int64)v35;
          }
          goto LABEL_39;
        }
        Irp->UserBuffer = a3;
LABEL_39:
        *(_DWORD *)(v26 + 8) = v5;
        v31 = a5;
        result = IopSynchronousServiceTail(DeviceObject, Irp, v13, 0, v23, a5, 2u);
        if ( !v31 )
        {
          return IopSynchronousApiServiceTail(result, v9, Irp, v23, (unsigned int *)&v40, (_OWORD *)a2);
        }
        return result;
      }
      v19 = -1073741670;
    }
    ObfDereferenceObject(v13);
    return v19;
  }
  return result;
}

/*
 * XREFs of IopFlushBuffersFile
 * Callers:
 *     IopIoRingDispatchFlush
 *     NtFlushBuffersFileEx
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoGetRelatedDeviceObject
 *     IopAllocateIrpExReturn
 *     IopExceptionFilter
 *     IopReleaseFileObjectLock
 *     IopResetEvent
 *     IopSynchronousApiServiceTail
 *     IopSynchronousServiceTail
 *     IopWaitAndAcquireFileObjectLock
 *     KeAbPreAcquire
 *     KeInitializeEvent
 *     ObfDereferenceObject
 *     ObfReferenceObjectWithTag
 *     PsReferenceSiloContext
 */

__int64 __fastcall IopFlushBuffersFile(
        PFILE_OBJECT FileObject,
        char a2,
        __int64 a3,
        int a4,
        unsigned __int8 a5,
        PVOID Object,
        struct _IO_STATUS_BLOCK *a7,
        struct _IO_STATUS_BLOCK *a8)
{
  PFILE_OBJECT v9; // rsi
  LONG *p_LockNV; // r12
  KPROCESSOR_MODE PreviousMode; // r14
  bool v12; // r8
  __int64 v13; // rcx
  ULONG Flags; // edi
  char v15; // di
  struct _KTHREAD *v16; // rax
  char *v17; // rax
  __int64 v18; // rdx
  unsigned int v19; // edi
  PDEVICE_OBJECT RelatedDeviceObject; // rdi
  _SLIST_ENTRY *Irp; // rax
  IRP *v22; // r14
  KPROCESSOR_MODE v23; // dl
  char v24; // cl
  struct _IO_STATUS_BLOCK *v25; // rax
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  char v27; // r14
  _KEVENT *Pool2; // rax
  char v30; // [rsp+40h] [rbp-58h]
  KPROCESSOR_MODE v31; // [rsp+41h] [rbp-57h]
  _WORD v32[7]; // [rsp+42h] [rbp-56h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+50h] [rbp-48h]
  unsigned int v34[16]; // [rsp+58h] [rbp-40h] BYREF
  char v35; // [rsp+B0h] [rbp+18h]

  v9 = FileObject;
  *(_OWORD *)v34 = 0LL;
  p_LockNV = 0LL;
  *(_QWORD *)&v32[3] = 0LL;
  v35 = 0;
  *(_DWORD *)&v32[1] = 0;
  if ( !a3 && !a4 )
  {
    if ( Object )
    {
      if ( !a8 )
      {
        goto LABEL_5;
      }
    }
    else if ( a8 )
    {
LABEL_5:
      CurrentThread = KeGetCurrentThread();
      PreviousMode = CurrentThread->PreviousMode;
      v31 = PreviousMode;
      v12 = (FileObject->Flags & 2) != 0 && !Object;
      v30 = v12;
      if ( PreviousMode && !Object )
      {
        v13 = 0x7FFFFFFF0000LL;
        if ( (unsigned __int64)a8 < 0x7FFFFFFF0000LL )
        {
          v13 = (__int64)a8;
        }
        *(_DWORD *)v13 = *(_DWORD *)v13;
      }
      Flags = v9->Flags;
      if ( ((~(unsigned __int8)(Flags >> 5) & 4 | 2) & a5) == 0 )
      {
        v19 = -1073741790;
        goto LABEL_32;
      }
      if ( v12 )
      {
        v15 = (Flags & 4) != 0;
        v16 = KeGetCurrentThread();
        --v16->KernelApcDisable;
        v17 = (char *)KeAbPreAcquire((__int64)&v9->Lock, 0LL, 0LL);
        LOBYTE(v32[0]) = 0;
        if ( _InterlockedExchange((volatile __int32 *)&v9->Busy, 1) )
        {
          LOBYTE(v18) = PreviousMode;
          v19 = IopWaitAndAcquireFileObjectLock((volatile signed __int32 *)&v9->Type, v18, v15, v17, v32);
        }
        else
        {
          if ( v17 )
          {
            v17[10] = 1;
          }
          PsReferenceSiloContext(v9);
          v19 = 0;
        }
        if ( LOBYTE(v32[0]) )
        {
          goto LABEL_32;
        }
        v35 = 1;
      }
      else
      {
        if ( Object )
        {
          goto LABEL_23;
        }
        Pool2 = (_KEVENT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'vEoI');
        p_LockNV = &Pool2->Header.LockNV;
        if ( !Pool2 )
        {
LABEL_46:
          v19 = -1073741670;
LABEL_32:
          v27 = v35;
          goto LABEL_33;
        }
        KeInitializeEvent(Pool2, SynchronizationEvent, 0);
      }
      if ( !Object )
      {
        IopResetEvent((__int64)v9);
      }
LABEL_23:
      RelatedDeviceObject = IoGetRelatedDeviceObject(v9);
      Irp = IopAllocateIrpExReturn((__int64)RelatedDeviceObject, RelatedDeviceObject->StackSize, 0);
      v22 = (IRP *)Irp;
      if ( Irp )
      {
        Irp[12].Next = (_SLIST_ENTRY *)v9;
        *((_QWORD *)&Irp[9].Next + 1) = CurrentThread;
        v23 = v31;
        LOBYTE(Irp[4].Next) = v31;
        LODWORD(Irp[1].Next) = 0;
        if ( Object )
        {
          ObfReferenceObjectWithTag(Object, 'IRoI');
          v22->Flags |= 0x200000u;
          v22->Overlay.AsynchronousParameters.UserApcContext = Object;
          v24 = v30;
          v23 = v31;
          v25 = a7;
        }
        else
        {
          v24 = v30;
          if ( v30 )
          {
            Irp[5].Next = 0LL;
            v25 = a8;
          }
          else
          {
            Irp[5].Next = (_SLIST_ENTRY *)p_LockNV;
            LODWORD(Irp[1].Next) = 4;
            v25 = (struct _IO_STATUS_BLOCK *)v34;
          }
        }
        v22->UserIosb = v25;
        v22->Overlay.AllocationSize.QuadPart = 0LL;
        CurrentStackLocation = v22->Tail.Overlay.CurrentStackLocation;
        CurrentStackLocation[-1].MajorFunction = 9;
        CurrentStackLocation[-1].FileObject = v9;
        if ( (a2 & 1) != 0 )
        {
          CurrentStackLocation[-1].MinorFunction = 2;
        }
        else if ( (a2 & 2) != 0 )
        {
          CurrentStackLocation[-1].MinorFunction = 3;
        }
        else if ( (a2 & 4) != 0 )
        {
          CurrentStackLocation[-1].MinorFunction = 4;
        }
        else
        {
          CurrentStackLocation[-1].MinorFunction = (a2 & 8) != 0;
        }
        v19 = IopSynchronousServiceTail(RelatedDeviceObject, v22, v9, 0, v23, v24, 2u);
        v9 = 0LL;
        if ( !v30 && !Object )
        {
          v19 = IopSynchronousApiServiceTail(v19, p_LockNV, v22, v31, v34, a8);
          p_LockNV = 0LL;
        }
        goto LABEL_32;
      }
      goto LABEL_46;
    }
  }
  v19 = -1073741811;
  v27 = 0;
LABEL_33:
  if ( p_LockNV )
  {
    ExFreePoolWithTag(p_LockNV, 0);
  }
  if ( v9 )
  {
    if ( v27 )
    {
      IopReleaseFileObjectLock((ULONG_PTR)v9);
    }
    ObfDereferenceObject(v9);
  }
  return v19;
}

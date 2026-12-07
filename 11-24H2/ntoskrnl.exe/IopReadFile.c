/*
 * XREFs of IopReadFile
 * Callers:
 *     IopIoRingDispatchRead
 *     NtCopyFileChunk
 *     NtReadFile
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExRaiseDatatypeMisalignment
 *     Feature_3741482297__private_IsEnabledDeviceUsageNoInline
 *     IoAllocateMdl
 *     IoGetRelatedDeviceObject
 *     IopAllocateIrpExReturn
 *     IopExceptionCleanupEx
 *     IopExceptionFilter
 *     IopFreeCopyObjectsFromDataBuffer
 *     IopMarkApcRoutineIfAsynchronousIo32
 *     IopReleaseFileObjectLock
 *     IopResetEvent
 *     IopSetCopyInformationExtension
 *     IopSynchronousServiceTail
 *     IopUnlockAndFreeMdl
 *     IopWaitAndAcquireFileObjectLock
 *     KeAbPreAcquire
 *     KeResetEvent
 *     KeSetEvent
 *     MmIsDriverVerifying
 *     MmProbeAndLockPages
 *     ObfDereferenceObject
 *     ObfReferenceObjectWithTag
 *     ObReferenceObjectByHandle
 *     ProbeForWrite
 *     PsReferenceSiloContext
 *     RtlRaiseStatus
 *     VfFastIoCheckState
 *     VfFastIoSnapState
 */

__int64 __fastcall IopReadFile(
        struct _FILE_OBJECT *SiloContext,
        void *a2,
        __int64 a3,
        void *a4,
        _OWORD *a5,
        struct _IRP *Address,
        SIZE_T Length,
        __int64 a8,
        ULONG *a9,
        PVOID a10,
        struct _IO_STATUS_BLOCK *a11,
        int a12,
        _QWORD *a13,
        _OWORD *a14)
{
  void *v14; // rbx
  __int64 v16; // r12
  IRP *v17; // rdi
  char v18; // r13
  _KEVENT *v19; // r14
  int v20; // ebx
  struct _IRP *v21; // r15
  unsigned int v22; // r15d
  PDEVICE_OBJECT RelatedDeviceObject; // r9
  __int64 v24; // rcx
  __int64 v25; // rbx
  SIZE_T v26; // rdx
  KPROCESSOR_MODE v27; // al
  unsigned int SectorSize; // ecx
  int v29; // edx
  PDEVICE_OBJECT v30; // rbx
  int v31; // ebx
  struct _KTHREAD *v32; // rax
  char *v33; // r9
  ULONG_PTR FastIoRead; // r12
  struct _DRIVER_OBJECT *DriverObject; // rbx
  unsigned int *v36; // rax
  unsigned int *v37; // rbx
  char v38; // r13
  struct _KTHREAD *v39; // rax
  struct _KTHREAD *v40; // rax
  unsigned __int64 v41; // rcx
  PVOID v42; // r12
  _SLIST_ENTRY *Irp; // rax
  struct _IO_STACK_LOCATION *CurrentStackLocation; // r12
  ULONG Flags; // eax
  struct _IRP *Pool2; // rax
  struct _MDL *Mdl; // rax
  KPROCESSOR_MODE v48; // dl
  _QWORD *v49; // rcx
  int v50; // ecx
  _OWORD *v51; // rdx
  struct _MDL *MdlAddress; // rcx
  _DWORD *FileObjectExtension; // rax
  unsigned __int8 PreviousMode; // [rsp+50h] [rbp-98h]
  char v56; // [rsp+51h] [rbp-97h]
  _WORD v57[7]; // [rsp+52h] [rbp-96h] BYREF
  ULONG v58; // [rsp+60h] [rbp-88h]
  PDEVICE_OBJECT DeviceObject; // [rsp+68h] [rbp-80h]
  PVOID Object; // [rsp+70h] [rbp-78h] BYREF
  _SLIST_ENTRY *v61; // [rsp+78h] [rbp-70h]
  PVOID v62; // [rsp+80h] [rbp-68h]
  int v63; // [rsp+88h] [rbp-60h]
  __int128 v64; // [rsp+90h] [rbp-58h]
  PFAST_IO_DISPATCH FastIoDispatch; // [rsp+A0h] [rbp-48h]
  struct _KTHREAD *CurrentThread; // [rsp+A8h] [rbp-40h]
  __int64 v68; // [rsp+100h] [rbp+18h] BYREF
  PVOID v69; // [rsp+108h] [rbp+20h]

  v69 = a4;
  v68 = a3;
  v14 = a2;
  v16 = a8;
  v17 = 0LL;
  v61 = 0LL;
  *(_DWORD *)&v57[1] = 0;
  v18 = 0;
  v19 = 0LL;
  v62 = 0LL;
  v58 = 0;
  *(_QWORD *)&v57[3] = 0LL;
  if ( a10 && (a3 || a2 || SiloContext->CompletionContext) )
  {
    v20 = -1073741811;
    v21 = Address;
LABEL_136:
    if ( a14 )
    {
      IopFreeCopyObjectsFromDataBuffer((__int64)v21, 1, a3);
    }
    if ( v17 )
    {
      IopExceptionCleanupEx((ULONG_PTR)SiloContext, v17, v19, 0LL, v18);
    }
    else
    {
      ObfDereferenceObject(SiloContext);
    }
    return (unsigned int)v20;
  }
  if ( a13 && *a13 )
  {
    v22 = Length;
    if ( *(_DWORD *)(*a13 + 40LL) < (unsigned int)Length )
    {
      v20 = -1073741811;
      v21 = Address;
      goto LABEL_136;
    }
  }
  else
  {
    v22 = Length;
  }
  CurrentThread = KeGetCurrentThread();
  PreviousMode = CurrentThread->PreviousMode;
  if ( (SiloContext->Flags & 2) != 0 && a12 >= 0 )
  {
    v18 = 1;
  }
  v56 = v18;
  v63 = a12 & 0x40000000;
  HIBYTE(v57[0]) = (a12 & 0x40000000) == 0;
  RelatedDeviceObject = IoGetRelatedDeviceObject(SiloContext);
  DeviceObject = RelatedDeviceObject;
  if ( !PreviousMode || a10 )
  {
    if ( v16 )
    {
      *(_QWORD *)&v57[3] = *(_QWORD *)v16;
    }
    v21 = Address;
    if ( a9 )
    {
      v58 = *a9;
    }
  }
  else
  {
    v24 = (__int64)a5;
    v25 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)a5 >= 0x7FFFFFFF0000LL )
    {
      v24 = 0x7FFFFFFF0000LL;
    }
    *(_DWORD *)v24 = *(_DWORD *)v24;
    IopMarkApcRoutineIfAsynchronousIo32((unsigned int **)&a5, &v68, v18);
    if ( a14 )
    {
      v21 = Address;
    }
    else
    {
      v26 = v22;
      v21 = Address;
      ProbeForWrite(Address, v26, 1u);
    }
    if ( SiloContext->CompletionContext && (v68 & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      *(_DWORD *)&v57[1] = -1073741811;
      v20 = -1073741811;
      goto LABEL_136;
    }
    if ( v16 )
    {
      if ( (v16 & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      *(_QWORD *)&v57[3] = *(_QWORD *)v16;
    }
    if ( a9 )
    {
      if ( (unsigned __int64)a9 < 0x7FFFFFFF0000LL )
      {
        v25 = (__int64)a9;
      }
      v58 = *(_DWORD *)v25;
    }
    v14 = a2;
    RelatedDeviceObject = DeviceObject;
  }
  v27 = PreviousMode;
  if ( PreviousMode )
  {
    if ( (SiloContext->Flags & 8) != 0 )
    {
      SectorSize = RelatedDeviceObject->SectorSize;
      a3 = (unsigned int)Length;
      if ( (_WORD)SectorSize && ((SectorSize - 1) & (unsigned int)Length) != 0
        || (v29 = RelatedDeviceObject->SectorSize, (RelatedDeviceObject->AlignmentRequirement & (unsigned int)v21) != 0) )
      {
        if ( (_WORD)SectorSize && (unsigned int)Length % SectorSize
          || (v29 = RelatedDeviceObject->SectorSize, (RelatedDeviceObject->AlignmentRequirement & (unsigned int)v21) != 0) )
        {
LABEL_44:
          v20 = -1073741811;
          goto LABEL_136;
        }
      }
      if ( v16 && (_WORD)SectorSize && ((v29 - 1) & *(_DWORD *)&v57[3]) != 0 )
      {
        v20 = -1073741811;
        goto LABEL_136;
      }
    }
    v27 = PreviousMode;
  }
  if ( v14 )
  {
    Object = 0LL;
    v20 = ObReferenceObjectByHandle(v14, 2u, (POBJECT_TYPE)ExEventObjectType, v27, &Object, 0LL);
    v19 = (_KEVENT *)Object;
    v62 = Object;
    *(_DWORD *)&v57[1] = v20;
    if ( v20 < 0 )
    {
      goto LABEL_136;
    }
    KeResetEvent((PRKEVENT)Object);
  }
  v30 = DeviceObject;
  FastIoDispatch = DeviceObject->DriverObject->FastIoDispatch;
  if ( v18 )
  {
    v31 = SiloContext->Flags & 4;
    v32 = KeGetCurrentThread();
    --v32->KernelApcDisable;
    v33 = (char *)KeAbPreAcquire((__int64)&SiloContext->Lock, 0LL, 0LL);
    LOBYTE(v57[0]) = 0;
    if ( _InterlockedExchange((volatile __int32 *)&SiloContext->Busy, 1) )
    {
      v20 = IopWaitAndAcquireFileObjectLock(
              (volatile signed __int32 *)&SiloContext->Type,
              PreviousMode,
              v31 != 0,
              v33,
              v57);
    }
    else
    {
      if ( v33 )
      {
        v33[10] = 1;
      }
      PsReferenceSiloContext(SiloContext);
      v20 = 0;
    }
    *(_DWORD *)&v57[1] = v20;
    if ( LOBYTE(v57[0]) )
    {
      if ( v19 )
      {
        ObfDereferenceObject(v19);
      }
      goto LABEL_136;
    }
    if ( !v16 || *(_QWORD *)&v57[3] == -2LL )
    {
      *(_QWORD *)&v57[3] = SiloContext->CurrentByteOffset.QuadPart;
    }
    if ( SiloContext->PrivateCacheMap && !a14 )
    {
      v64 = 0LL;
      FastIoRead = (ULONG_PTR)FastIoDispatch->FastIoRead;
      if ( *(int *)&v57[5] < 0 )
      {
        if ( v19 )
        {
          ObfDereferenceObject(v19);
        }
        goto LABEL_92;
      }
      if ( (MmVerifierData & 0x10) != 0
        && (DriverObject = DeviceObject->DriverObject, MmIsDriverVerifying(DriverObject)) )
      {
        v36 = VfFastIoSnapState((__int64)DriverObject);
      }
      else
      {
        v36 = 0LL;
      }
      v37 = v36;
      v38 = guard_dispatch_icall_no_overrides(SiloContext);
      if ( v37 )
      {
        VfFastIoCheckState(v37, FastIoRead);
      }
      if ( v38 && (!(_DWORD)v64 || (_DWORD)v64 == -2147483643 || (_DWORD)v64 == -1073741807) )
      {
        v39 = KeGetCurrentThread();
        ++v39->ReadOperationCount;
        __incgsdword(0x2EDCu);
        v40 = KeGetCurrentThread();
        v41 = DWORD2(v64);
        v40->ReadTransferCount += DWORD2(v64);
        __addgsqword(0x2EE8u, v41);
        *a5 = v64;
        v18 = v56;
        if ( a2 )
        {
          if ( (SiloContext->Flags & 0x8000000) == 0 )
          {
            KeSetEvent(v19, 0, 0);
          }
          ObfDereferenceObject(v19);
        }
        IopReleaseFileObjectLock((ULONG_PTR)SiloContext);
        v20 = v64;
        goto LABEL_136;
      }
      v18 = v56;
    }
    v30 = DeviceObject;
  }
  else if ( !v16 && (SiloContext->Flags & 0x280) == 0 )
  {
    if ( v19 )
    {
      ObfDereferenceObject(v19);
      v20 = -1073741811;
      goto LABEL_136;
    }
    goto LABEL_44;
  }
  if ( *(int *)&v57[5] < 0 )
  {
    if ( v19 )
    {
      ObfDereferenceObject(v19);
    }
    if ( !v18 )
    {
      goto LABEL_44;
    }
LABEL_92:
    IopReleaseFileObjectLock((ULONG_PTR)SiloContext);
    v20 = -1073741811;
    goto LABEL_136;
  }
  v42 = a10;
  if ( !a10 )
  {
    IopResetEvent((__int64)SiloContext);
  }
  Irp = IopAllocateIrpExReturn((__int64)v30, v30->StackSize, v18 ^ 1u);
  v17 = (IRP *)Irp;
  v61 = Irp;
  if ( !Irp )
  {
    if ( v19 )
    {
      ObfDereferenceObject(v19);
    }
    if ( v18 )
    {
      IopReleaseFileObjectLock((ULONG_PTR)SiloContext);
    }
    v20 = -1073741670;
    goto LABEL_136;
  }
  Irp[12].Next = (_SLIST_ENTRY *)SiloContext;
  *((_QWORD *)&Irp[9].Next + 1) = CurrentThread;
  Irp[10].Next = 0LL;
  LOBYTE(Irp[4].Next) = PreviousMode;
  BYTE1(Irp[4].Next) = 0;
  BYTE4(Irp[4].Next) = 0;
  *((_QWORD *)&Irp[6].Next + 1) = 0LL;
  LODWORD(Irp[1].Next) = 0;
  Irp[5].Next = (_SLIST_ENTRY *)v19;
  if ( v42 )
  {
    ObfReferenceObjectWithTag(v42, 'IRoI');
    v17->Flags |= 0x200000u;
    v17->UserIosb = a11;
    v69 = v42;
    Object = a5;
  }
  else
  {
    Object = a5;
    *((_QWORD *)&Irp[4].Next + 1) = a5;
    *((_QWORD *)&Irp[5].Next + 1) = v68;
  }
  v17->Overlay.AsynchronousParameters.UserApcContext = v69;
  CurrentStackLocation = v17->Tail.Overlay.CurrentStackLocation;
  *(_DWORD *)&CurrentStackLocation[-1].MajorFunction = 3;
  CurrentStackLocation[-1].FileObject = SiloContext;
  v17->AssociatedIrp.MasterIrp = 0LL;
  v17->MdlAddress = 0LL;
  Flags = v30->Flags;
  if ( (Flags & 4) != 0 )
  {
    if ( (_DWORD)Length )
    {
      if ( a14 )
      {
        v17->AssociatedIrp.MasterIrp = v21;
        v17->Flags |= 0x50u;
        v17->UserBuffer = v21;
      }
      else
      {
        Pool2 = (struct _IRP *)ExAllocatePool2(
                                 POOL_FLAG_USE_QUOTA|POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                                 (unsigned int)Length,
                                 'BSoI');
        v17->AssociatedIrp.MasterIrp = Pool2;
        if ( !Pool2 )
        {
          v20 = -1073741670;
          goto LABEL_136;
        }
        v17->Flags |= 0x70u;
        v17->UserBuffer = v21;
      }
    }
    else
    {
      v17->Flags |= 0x50u;
    }
  }
  else if ( (Flags & 0x10) != 0 )
  {
    if ( (_DWORD)Length )
    {
      Mdl = IoAllocateMdl(v21, Length, 0, 1u, v17);
      if ( !Mdl )
      {
        RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
      }
      v48 = PreviousMode;
      if ( a14 )
      {
        v48 = 0;
      }
      MmProbeAndLockPages(Mdl, v48, IoWriteAccess);
    }
  }
  else
  {
    v17->UserBuffer = v21;
    v49 = a13;
    if ( a13 )
    {
      if ( *a13 )
      {
        v17->MdlAddress = (PMDL)*a13;
        *v49 = 0LL;
        if ( a10 )
        {
          v17->Overlay.AsynchronousParameters.UserApcContext = (PVOID)((unsigned __int64)v17->Overlay.AsynchronousParameters.UserApcContext | 1);
        }
      }
    }
  }
  v50 = v17->Flags | 0x100;
  v17->Flags = v50;
  if ( (SiloContext->Flags & 8) != 0 )
  {
    v50 |= 1u;
    v17->Flags = v50;
  }
  if ( !v63 )
  {
    v17->Flags = v50 | 0x800;
  }
  v51 = a14;
  if ( a14 )
  {
    v17->RequestorMode = 0;
    v17->UserBuffer = v21;
    v20 = IopSetCopyInformationExtension((__int64)v17, v51);
    if ( v20 < 0 )
    {
      if ( (unsigned int)Feature_3741482297__private_IsEnabledDeviceUsageNoInline() )
      {
        v17->AssociatedIrp.MasterIrp = 0LL;
        if ( (DeviceObject->Flags & 0x10) != 0 )
        {
          MdlAddress = v17->MdlAddress;
          if ( MdlAddress )
          {
            IopUnlockAndFreeMdl(MdlAddress);
            v17->MdlAddress = 0LL;
          }
        }
      }
      goto LABEL_136;
    }
  }
  CurrentStackLocation[-1].Parameters.Read.Length = Length;
  CurrentStackLocation[-1].Parameters.Create.Options = v58;
  CurrentStackLocation[-1].Parameters.Read.ByteOffset.QuadPart = *(_QWORD *)&v57[3];
  FileObjectExtension = SiloContext->FileObjectExtension;
  if ( FileObjectExtension && (*FileObjectExtension & 0x10) != 0 )
  {
    CurrentStackLocation[-1].Parameters.Read.Flags = *((_DWORD *)Object + 2);
  }
  return (unsigned int)IopSynchronousServiceTail(DeviceObject, v17, SiloContext, SHIBYTE(v57[0]), PreviousMode, v18, 0);
}

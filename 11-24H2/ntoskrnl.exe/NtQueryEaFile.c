/*
 * XREFs of NtQueryEaFile
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     IoAllocateMdl
 *     IoGetRelatedDeviceObject
 *     IopAllocateIrpExReturn
 *     IopExceptionCleanupEx
 *     IopProbeAndLockPages_0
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

NTSTATUS NtQueryEaFile(
        HANDLE FileHandle,
        PIO_STATUS_BLOCK IoStatusBlock,
        PVOID Buffer,
        ULONG Length,
        BOOLEAN ReturnSingleEntry,
        PVOID EaList,
        ULONG EaListLength,
        PULONG EaIndex,
        BOOLEAN RestartScan)
{
  _KEVENT *v11; // r12
  KPROCESSOR_MODE PreviousMode; // r15
  __int64 v13; // rcx
  UNICODE_STRING *v14; // rbx
  UNICODE_STRING *v15; // rdi
  signed int v16; // ecx
  unsigned int v17; // eax
  __int64 v18; // rdx
  NTSTATUS result; // eax
  __int64 v20; // rax
  int v21; // edi
  NTSTATUS v22; // edi
  struct _FILE_OBJECT *v23; // rsi
  _DWORD *v24; // r13
  char v25; // di
  struct _KTHREAD *v26; // rax
  volatile __int32 *v27; // rbx
  __int64 v28; // rdx
  char *v29; // r9
  NTSTATUS v30; // ebx
  char v31; // r15
  IRP *v32; // rax
  IRP *Irp; // rdi
  ULONG *p_Flags; // r12
  struct _IO_STATUS_BLOCK *v35; // rax
  struct _KEVENT *v36; // rcx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // r15
  struct _DEVICE_OBJECT *v38; // rcx
  ULONG Flags; // eax
  ULONG v40; // eax
  KPROCESSOR_MODE v41; // r12
  char v42; // al
  char v43; // bl
  _KEVENT *v44; // rax
  UNICODE_STRING *Pool2; // rax
  bool v46; // zf
  struct _IRP *v47; // rax
  struct _MDL *Mdl; // rcx
  char v49; // [rsp+40h] [rbp-88h]
  KPROCESSOR_MODE v50; // [rsp+41h] [rbp-87h]
  _WORD v51[7]; // [rsp+42h] [rbp-86h] BYREF
  ULONG v52; // [rsp+50h] [rbp-78h]
  PVOID SiloContext; // [rsp+58h] [rbp-70h] BYREF
  PVOID P; // [rsp+60h] [rbp-68h]
  PDEVICE_OBJECT DeviceObject; // [rsp+68h] [rbp-60h]
  UNICODE_STRING *v56; // [rsp+70h] [rbp-58h]
  struct _KTHREAD *CurrentThread; // [rsp+78h] [rbp-50h]
  PIRP v58; // [rsp+80h] [rbp-48h]
  __int128 v59; // [rsp+88h] [rbp-40h] BYREF

  SiloContext = 0LL;
  v11 = 0LL;
  P = 0LL;
  *(_QWORD *)&v51[3] = 0LL;
  v49 = 0;
  v52 = 0;
  v59 = 0LL;
  CurrentThread = KeGetCurrentThread();
  PreviousMode = CurrentThread->PreviousMode;
  v50 = PreviousMode;
  if ( !PreviousMode )
  {
    if ( EaList && EaListLength )
    {
      v49 = 1;
      Pool2 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, EaListLength, 'aEoI');
      v14 = Pool2;
      *(_QWORD *)&v51[3] = Pool2;
      if ( !Pool2 )
      {
        return STATUS_INSUFFICIENT_RESOURCES;
      }
      memmove(Pool2, EaList, EaListLength);
    }
    else
    {
      v14 = *(UNICODE_STRING **)&v51[3];
    }
    if ( EaIndex )
    {
      v52 = *EaIndex;
    }
LABEL_27:
    v22 = IopReferenceFileObject(FileHandle, 8u, PreviousMode, &SiloContext, 0LL);
    if ( v22 < 0 )
    {
      if ( v49 )
      {
        ExFreePoolWithTag(v14, 0);
      }
      return v22;
    }
    v23 = (struct _FILE_OBJECT *)SiloContext;
    v24 = (char *)SiloContext + 80;
    if ( (*((_DWORD *)SiloContext + 20) & 2) != 0 )
    {
      v25 = (*((_DWORD *)SiloContext + 20) & 4) != 0;
      v26 = KeGetCurrentThread();
      --v26->KernelApcDisable;
      v27 = (volatile __int32 *)SiloContext;
      v29 = (char *)KeAbPreAcquire((__int64)SiloContext + 128, 0LL);
      LOBYTE(v51[0]) = 0;
      if ( _InterlockedExchange(v27 + 29, 1) )
      {
        LOBYTE(v28) = PreviousMode;
        v23 = (struct _FILE_OBJECT *)SiloContext;
        v30 = IopWaitAndAcquireFileObjectLock((volatile signed __int32 *)SiloContext, v28, v25, v29, v51);
      }
      else
      {
        if ( v29 )
        {
          v29[10] = 1;
        }
        v23 = (struct _FILE_OBJECT *)SiloContext;
        PsReferenceSiloContext(SiloContext);
        v30 = 0;
      }
      if ( !LOBYTE(v51[0]) )
      {
        v31 = 1;
        v14 = *(UNICODE_STRING **)&v51[3];
LABEL_35:
        LOBYTE(v51[0]) = v31;
        IopResetEvent(v23);
        DeviceObject = IoGetRelatedDeviceObject(v23);
        v32 = (IRP *)IopAllocateIrpExReturn((__int64)DeviceObject, DeviceObject->StackSize, 0);
        Irp = v32;
        v58 = v32;
        if ( v32 )
        {
          v32->Tail.Overlay.OriginalFileObject = v23;
          v32->Tail.Overlay.Thread = CurrentThread;
          v32->RequestorMode = v50;
          p_Flags = &v32->Flags;
          if ( v31 )
          {
            v35 = IoStatusBlock;
            v36 = 0LL;
          }
          else
          {
            *p_Flags = 4;
            v35 = (struct _IO_STATUS_BLOCK *)&v59;
            v36 = (struct _KEVENT *)P;
          }
          Irp->UserEvent = v36;
          Irp->UserIosb = v35;
          Irp->Overlay.AllocationSize.QuadPart = 0LL;
          CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
          CurrentStackLocation[-1].MajorFunction = 7;
          CurrentStackLocation[-1].FileObject = v23;
          if ( v49 )
          {
            Irp->Tail.Overlay.AuxiliaryBuffer = (PCHAR)v14;
            CurrentStackLocation[-1].Parameters.QueryDirectory.FileName = v14;
            CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = EaListLength;
          }
          v38 = DeviceObject;
          Flags = DeviceObject->Flags;
          if ( (Flags & 4) == 0 )
          {
            if ( (Flags & 0x10) != 0 )
            {
              if ( Length )
              {
                Mdl = IoAllocateMdl(Buffer, Length, 0, 1u, Irp);
                if ( !Mdl )
                {
                  RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
                }
                v41 = v50;
                IopProbeAndLockPages_0(
                  Mdl,
                  v50,
                  IoWriteAccess,
                  (struct _LIST_ENTRY *)DeviceObject,
                  CurrentStackLocation[-1].MajorFunction);
                v38 = DeviceObject;
                v40 = Length;
                goto LABEL_45;
              }
              goto LABEL_43;
            }
LABEL_42:
            Irp->UserBuffer = Buffer;
LABEL_43:
            v40 = Length;
LABEL_44:
            v41 = v50;
LABEL_45:
            CurrentStackLocation[-1].Parameters.Read.Length = v40;
            CurrentStackLocation[-1].Parameters.Create.EaLength = v52;
            CurrentStackLocation[-1].Flags = 0;
            v42 = 0;
            if ( RestartScan )
            {
              CurrentStackLocation[-1].Flags = 1;
              v42 = 1;
            }
            if ( ReturnSingleEntry )
            {
              v42 |= 2u;
              CurrentStackLocation[-1].Flags = v42;
            }
            if ( EaIndex )
            {
              CurrentStackLocation[-1].Flags = v42 | 4;
            }
            v43 = v51[0];
            result = IopSynchronousServiceTail(v38, Irp, v23, 0, v41, v51[0], 2u);
            if ( !v43 )
            {
              return IopSynchronousApiServiceTail(result, P, Irp, v41, (unsigned int *)&v59, IoStatusBlock);
            }
            return result;
          }
          v40 = Length;
          if ( !Length )
          {
            Irp->AssociatedIrp.MasterIrp = 0LL;
            *p_Flags |= 0x50u;
            goto LABEL_44;
          }
          v47 = (struct _IRP *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, Length, 'BSoI');
          Irp->AssociatedIrp.MasterIrp = v47;
          if ( v47 )
          {
            *p_Flags |= 0x70u;
            v38 = DeviceObject;
            goto LABEL_42;
          }
          IopExceptionCleanupEx((ULONG_PTR)v23, Irp, 0LL, P, (*v24 & 2) != 0);
          v46 = v14 == 0LL;
        }
        else
        {
          if ( (*v24 & 2) == 0 )
          {
            ExFreePoolWithTag(v11, 0);
          }
          if ( (*v24 & 2) != 0 )
          {
            IopReleaseFileObjectLock((ULONG_PTR)v23);
          }
          ObfDereferenceObject(v23);
          v46 = v49 == 0;
        }
        if ( !v46 )
        {
          ExFreePoolWithTag(v14, 0);
        }
        return STATUS_INSUFFICIENT_RESOURCES;
      }
      if ( v49 )
      {
        ExFreePoolWithTag(*(PVOID *)&v51[3], 0);
      }
    }
    else
    {
      v44 = (_KEVENT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'vEoI');
      v11 = v44;
      P = v44;
      if ( v44 )
      {
        KeInitializeEvent(v44, SynchronizationEvent, 0);
        v31 = 0;
        goto LABEL_35;
      }
      if ( v49 )
      {
        ExFreePoolWithTag(v14, 0);
      }
      v30 = STATUS_INSUFFICIENT_RESOURCES;
    }
    ObfDereferenceObject(v23);
    return v30;
  }
  v13 = 0x7FFFFFFF0000LL;
  if ( (unsigned __int64)IoStatusBlock < 0x7FFFFFFF0000LL )
  {
    v13 = (__int64)IoStatusBlock;
  }
  *(_DWORD *)v13 = *(_DWORD *)v13;
  ProbeForWrite(Buffer, Length, 4u);
  if ( EaIndex )
  {
    v20 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)EaIndex < 0x7FFFFFFF0000LL )
    {
      v20 = (__int64)EaIndex;
    }
    v52 = *(_DWORD *)v20;
  }
  if ( !EaList || !EaListLength )
  {
    v14 = *(UNICODE_STRING **)&v51[3];
    goto LABEL_27;
  }
  v56 = 0LL;
  *(_DWORD *)&v51[1] = 0;
  v49 = 1;
  if ( ((unsigned __int8)EaList & 3) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v14 = (UNICODE_STRING *)ExAllocatePool2(
                            POOL_FLAG_USE_QUOTA|POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED,
                            EaListLength,
                            'aEoI');
  *(_QWORD *)&v51[3] = v14;
  memmove(v14, EaList, EaListLength);
  v15 = v14;
  v56 = v14;
  v16 = EaListLength;
  *(_DWORD *)&v51[1] = EaListLength;
  while ( 1 )
  {
    if ( v16 < 5 )
    {
      *(_DWORD *)&v51[1] = 0;
      ExFreePoolWithTag(v14, 0);
      *(_QWORD *)&v51[3] = 0LL;
      IoStatusBlock->Status = STATUS_EA_LIST_INCONSISTENT;
      IoStatusBlock->Information = 0LL;
      return STATUS_EA_LIST_INCONSISTENT;
    }
    v17 = *((unsigned __int8 *)&v15->MaximumLength + 2) + 6;
    if ( v16 < v17 )
    {
      break;
    }
    v18 = *(unsigned int *)&v15->Length;
    if ( !(_DWORD)v18 )
    {
      *(_DWORD *)&v51[1] = v16 - v17;
      if ( (int)(v16 - v17) >= 0 )
      {
        v11 = 0LL;
        goto LABEL_27;
      }
      break;
    }
    if ( ((*((unsigned __int8 *)&v15->MaximumLength + 2) + 9) & 0xFFFFFFFC) != (_DWORD)v18 )
    {
      break;
    }
    if ( (int)v18 < 0 )
    {
      break;
    }
    v16 -= v18;
    *(_DWORD *)&v51[1] = v16;
    if ( v16 < 0 )
    {
      break;
    }
    v15 = (UNICODE_STRING *)((char *)v15 + v18);
    v56 = v15;
  }
  v21 = (_DWORD)v15 - (_DWORD)v14;
  *(_DWORD *)&v51[1] = v21;
  ExFreePoolWithTag(v14, 0);
  *(_QWORD *)&v51[3] = 0LL;
  IoStatusBlock->Status = STATUS_EA_LIST_INCONSISTENT;
  IoStatusBlock->Information = v21;
  return STATUS_EA_LIST_INCONSISTENT;
}

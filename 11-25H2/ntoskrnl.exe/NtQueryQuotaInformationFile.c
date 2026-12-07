/*
 * XREFs of NtQueryQuotaInformationFile
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     IoAllocateMdl
 *     IoGetRelatedDeviceObject
 *     IopAllocateIrpCleanup
 *     IopAllocateIrpExReturn
 *     IopCheckGetQuotaBufferValidity
 *     IopExceptionCleanupEx
 *     IopReferenceFileObject
 *     IopResetEvent
 *     IopSynchronousApiServiceTail
 *     IopSynchronousServiceTail
 *     IopWaitAndAcquireFileObjectLock
 *     KeAbPreAcquire
 *     KeInitializeEvent
 *     memmove
 *     MmProbeAndLockPages
 *     MmUpdateMdlTracker
 *     ObfDereferenceObject
 *     ProbeForWrite
 *     PsReferenceSiloContext
 *     RtlLengthRequiredSid
 *     RtlRaiseStatus
 *     RtlValidSid
 */

NTSTATUS __stdcall NtQueryQuotaInformationFile(
        HANDLE FileHandle,
        PIO_STATUS_BLOCK IoStatusBlock,
        PVOID Buffer,
        ULONG Length,
        BOOLEAN ReturnSingleEntry,
        PVOID SidList,
        ULONG SidListLength,
        PSID StartSid,
        BOOLEAN RestartScan)
{
  HANDLE v11; // r15
  _KEVENT *v12; // r12
  struct _KTHREAD *CurrentThread; // rdx
  KPROCESSOR_MODE PreviousMode; // r14
  __int64 v15; // rcx
  _KPROCESS *Process; // rax
  __int16 v17; // ax
  bool v18; // zf
  char v19; // al
  ULONG v20; // r8d
  PSID v21; // r13
  __int64 v22; // rax
  ULONG v23; // eax
  ULONG v24; // r14d
  char *v25; // rax
  ULONG v26; // ecx
  NTSTATUS result; // eax
  char *Pool2; // rbx
  unsigned int *v29; // rax
  PSID v30; // rax
  NTSTATUS v31; // esi
  struct _FILE_OBJECT *v32; // r14
  _DWORD *v33; // r15
  char v34; // si
  struct _KTHREAD *v35; // rax
  volatile __int32 *v36; // rbx
  __int64 v37; // rdx
  char *v38; // r9
  NTSTATUS v39; // ebx
  _KEVENT *v40; // rax
  IRP *v41; // rax
  IRP *Irp; // rsi
  PIO_STATUS_BLOCK v43; // rax
  struct _KEVENT *v44; // rcx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // r15
  ULONG Flags; // eax
  struct _IRP *v47; // rax
  ULONG v48; // eax
  struct _MDL *Mdl; // rax
  unsigned __int64 v50; // rbx
  __int64 MajorFunction; // r12
  char v52; // al
  char v53; // bl
  KPROCESSOR_MODE v54; // r15
  char v55[8]; // [rsp+40h] [rbp-98h] BYREF
  PVOID P; // [rsp+48h] [rbp-90h]
  PDEVICE_OBJECT DeviceObject; // [rsp+50h] [rbp-88h]
  PVOID SiloContext; // [rsp+58h] [rbp-80h] BYREF
  unsigned int *v59; // [rsp+60h] [rbp-78h]
  PSID Sid; // [rsp+68h] [rbp-70h]
  PVOID v61; // [rsp+70h] [rbp-68h]
  PIRP v62; // [rsp+78h] [rbp-60h] BYREF
  struct _KTHREAD *v63; // [rsp+80h] [rbp-58h]
  _DWORD *v64; // [rsp+88h] [rbp-50h]
  unsigned int v65[18]; // [rsp+90h] [rbp-48h] BYREF

  v11 = FileHandle;
  SiloContext = 0LL;
  v12 = 0LL;
  v61 = 0LL;
  P = 0LL;
  LODWORD(DeviceObject) = 0;
  Sid = 0LL;
  v59 = 0LL;
  *(_OWORD *)v65 = 0LL;
  CurrentThread = KeGetCurrentThread();
  v63 = CurrentThread;
  PreviousMode = CurrentThread->PreviousMode;
  v55[1] = PreviousMode;
  if ( !PreviousMode )
  {
    if ( SidList )
    {
      v29 = v59;
      if ( SidListLength )
      {
        v29 = (unsigned int *)SidList;
      }
      v59 = v29;
    }
    v30 = Sid;
    v21 = StartSid;
    if ( StartSid )
    {
      v30 = StartSid;
    }
    Sid = v30;
    Pool2 = (char *)P;
    goto LABEL_46;
  }
  v15 = 0x7FFFFFFF0000LL;
  if ( (unsigned __int64)IoStatusBlock < 0x7FFFFFFF0000LL )
  {
    v15 = (__int64)IoStatusBlock;
  }
  *(_DWORD *)v15 = *(_DWORD *)v15;
  Process = CurrentThread->ApcState.Process;
  if ( !Process[1].ReadyTime )
  {
    goto LABEL_9;
  }
  v17 = WORD2(Process[3].PerProcessorCycleTimes);
  if ( v17 == 332 || (v18 = v17 == 452, v19 = 0, v18) )
  {
    v19 = 1;
  }
  v55[2] = v19;
  v20 = 4;
  if ( !v19 )
  {
LABEL_9:
    v20 = 8;
  }
  ProbeForWrite(Buffer, Length, v20);
  v21 = StartSid;
  if ( StartSid )
  {
    v22 = (__int64)StartSid + 1;
    if ( (unsigned __int64)StartSid + 1 >= 0x7FFFFFFF0000LL )
    {
      v22 = 0x7FFFFFFF0000LL;
    }
    v55[0] = *(_BYTE *)v22;
    v23 = RtlLengthRequiredSid((unsigned __int8)v55[0]);
    v24 = v23;
    LODWORD(DeviceObject) = v23;
    if ( !v23 )
    {
      goto LABEL_21;
    }
    if ( ((unsigned __int8)StartSid & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    if ( (unsigned __int64)StartSid + v23 <= 0x7FFFFFFF0000LL && (char *)StartSid + v23 >= StartSid )
    {
      goto LABEL_21;
    }
  }
  else
  {
    v55[0] = 0;
  }
  v24 = (unsigned int)DeviceObject;
LABEL_21:
  if ( SidList && SidListLength )
  {
    if ( ((unsigned __int8)SidList & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v25 = (char *)SidList + SidListLength;
    if ( (unsigned __int64)v25 > 0x7FFFFFFF0000LL || v25 < SidList )
    {
      v24 = (unsigned int)DeviceObject;
    }
    v26 = (SidListLength + 3) & 0xFFFFFFFC;
    if ( v26 > ~v24 )
    {
      return STATUS_INVALID_PARAMETER;
    }
    if ( v26 < SidListLength )
    {
      return STATUS_INVALID_PARAMETER;
    }
    Pool2 = (char *)ExAllocatePool2(
                      POOL_FLAG_USE_QUOTA|POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED,
                      v26 + v24,
                      'sSoI');
    P = Pool2;
    v59 = (unsigned int *)Pool2;
    memmove(Pool2, SidList, SidListLength);
    v12 = 0LL;
  }
  else
  {
    SidListLength = 0;
    if ( StartSid )
    {
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v24, 'sSoI');
      P = Pool2;
    }
    else
    {
      Pool2 = (char *)P;
    }
  }
  if ( StartSid )
  {
    Sid = &Pool2[(SidListLength + 3) & 0xFFFFFFFC];
    memmove(Sid, StartSid, v24);
    *((_BYTE *)Sid + 1) = v55[0];
  }
  PreviousMode = v55[1];
  v11 = FileHandle;
LABEL_46:
  if ( v59 )
  {
    v62 = 0LL;
    v31 = IopCheckGetQuotaBufferValidity(v59, SidListLength, &v62);
    if ( v31 < 0 )
    {
      IoStatusBlock->Information = (ULONG_PTR)v62;
LABEL_49:
      if ( Pool2 )
      {
        ExFreePoolWithTag(Pool2, 0);
      }
      return v31;
    }
  }
  if ( Sid && !RtlValidSid(Sid) )
  {
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    return STATUS_INVALID_SID;
  }
  v31 = IopReferenceFileObject(v11, 0, PreviousMode, &SiloContext, 0LL);
  if ( v31 < 0 )
  {
    goto LABEL_49;
  }
  v32 = (struct _FILE_OBJECT *)SiloContext;
  v33 = (char *)SiloContext + 80;
  v64 = (char *)SiloContext + 80;
  if ( (*((_DWORD *)SiloContext + 20) & 2) != 0 )
  {
    v34 = (*((_DWORD *)SiloContext + 20) & 4) != 0;
    v35 = KeGetCurrentThread();
    --v35->KernelApcDisable;
    v36 = (volatile __int32 *)SiloContext;
    v38 = (char *)KeAbPreAcquire((__int64)SiloContext + 128, 0LL, 0LL);
    v55[0] = 0;
    if ( _InterlockedExchange(v36 + 29, 1) )
    {
      LOBYTE(v37) = v55[1];
      v32 = (struct _FILE_OBJECT *)SiloContext;
      v39 = IopWaitAndAcquireFileObjectLock((volatile signed __int32 *)SiloContext, v37, v34, v38, v55);
    }
    else
    {
      if ( v38 )
      {
        v38[10] = 1;
      }
      v32 = (struct _FILE_OBJECT *)SiloContext;
      PsReferenceSiloContext(SiloContext);
      v39 = 0;
    }
    if ( v55[0] )
    {
      if ( P )
      {
        ExFreePoolWithTag(P, 0);
      }
LABEL_72:
      ObfDereferenceObject(v32);
      return v39;
    }
    v55[0] = 1;
    Pool2 = (char *)P;
  }
  else
  {
    v40 = (_KEVENT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'vEoI');
    v12 = v40;
    v61 = v40;
    if ( !v40 )
    {
      if ( Pool2 )
      {
        ExFreePoolWithTag(Pool2, 0);
      }
      v39 = STATUS_INSUFFICIENT_RESOURCES;
      goto LABEL_72;
    }
    KeInitializeEvent(v40, SynchronizationEvent, 0);
    v55[0] = 0;
  }
  IopResetEvent((__int64)v32);
  DeviceObject = IoGetRelatedDeviceObject(v32);
  v41 = (IRP *)IopAllocateIrpExReturn((__int64)DeviceObject, DeviceObject->StackSize, 0);
  Irp = v41;
  v62 = v41;
  if ( !v41 )
  {
    if ( (*v33 & 2) == 0 )
    {
      ExFreePoolWithTag(v12, 0);
    }
    IopAllocateIrpCleanup(v32, 0LL);
    goto LABEL_85;
  }
  v41->Tail.Overlay.OriginalFileObject = v32;
  v41->Tail.Overlay.Thread = v63;
  v41->RequestorMode = v55[1];
  if ( v55[0] )
  {
    v43 = IoStatusBlock;
    v44 = 0LL;
  }
  else
  {
    v41->Flags = 4;
    v43 = (PIO_STATUS_BLOCK)v65;
    v44 = (struct _KEVENT *)v61;
  }
  Irp->UserEvent = v44;
  Irp->UserIosb = v43;
  Irp->Overlay.AllocationSize.QuadPart = 0LL;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  CurrentStackLocation[-1].MajorFunction = 25;
  CurrentStackLocation[-1].FileObject = v32;
  Irp->Tail.Overlay.AuxiliaryBuffer = Pool2;
  CurrentStackLocation[-1].Parameters.Read.ByteOffset.QuadPart = (LONGLONG)v59;
  CurrentStackLocation[-1].Parameters.Create.EaLength = SidListLength;
  Flags = DeviceObject->Flags;
  if ( (Flags & 4) != 0 )
  {
    if ( Length )
    {
      v47 = (struct _IRP *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, Length, 'BSoI');
      Irp->AssociatedIrp.MasterIrp = v47;
      if ( !v47 )
      {
        IopExceptionCleanupEx((ULONG_PTR)v32, Irp, 0LL, v61, (*v64 & 2) != 0);
LABEL_85:
        if ( Pool2 )
        {
          ExFreePoolWithTag(Pool2, 0);
        }
        return STATUS_INSUFFICIENT_RESOURCES;
      }
      Irp->Flags |= 0x70u;
    }
    else
    {
      Irp->AssociatedIrp.MasterIrp = 0LL;
    }
  }
  else if ( (Flags & 0x10) != 0 )
  {
    v48 = Length;
    if ( Length )
    {
      Mdl = IoAllocateMdl(Buffer, Length, 0, 1u, Irp);
      v50 = (unsigned __int64)Mdl;
      if ( !Mdl )
      {
        RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
      }
      MajorFunction = CurrentStackLocation[-1].MajorFunction;
      MmProbeAndLockPages(Mdl, v55[1], IoWriteAccess);
      if ( (MmTrackLockedPages & 1) != 0 )
      {
        MmUpdateMdlTracker(
          v50,
          (struct _LIST_ENTRY *)DeviceObject->DriverObject->MajorFunction[MajorFunction],
          (struct _LIST_ENTRY *)DeviceObject);
      }
      v48 = Length;
    }
    goto LABEL_98;
  }
  Irp->UserBuffer = Buffer;
  v48 = Length;
LABEL_98:
  CurrentStackLocation[-1].Parameters.Read.Length = v48;
  CurrentStackLocation[-1].Parameters.QueryDirectory.FileName = (PUNICODE_STRING)Sid;
  CurrentStackLocation[-1].Flags = 0;
  v52 = 0;
  if ( RestartScan )
  {
    CurrentStackLocation[-1].Flags = 1;
    v52 = 1;
  }
  if ( ReturnSingleEntry )
  {
    v52 |= 2u;
    CurrentStackLocation[-1].Flags = v52;
  }
  if ( v21 )
  {
    CurrentStackLocation[-1].Flags = v52 | 4;
  }
  v53 = v55[0];
  v54 = v55[1];
  result = IopSynchronousServiceTail(DeviceObject, Irp, v32, 0, v55[1], v55[0], 2u);
  if ( !v53 )
  {
    return IopSynchronousApiServiceTail(result, v61, Irp, v54, v65, IoStatusBlock);
  }
  return result;
}

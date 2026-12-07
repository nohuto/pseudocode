/*
 * XREFs of IopWriteFileGather
 * Callers:
 *     IopIoRingDispatchWriteGather
 *     NtWriteFileGather
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     IoAllocateMdl
 *     IoGetRelatedDeviceObject
 *     IopAllocateIrpExReturn
 *     IopExceptionCleanupEx
 *     IopExceptionFilter
 *     IopMarkApcRoutineIfAsynchronousIo32
 *     IopResetEvent
 *     IopSynchronousServiceTail
 *     KeResetEvent
 *     memmove
 *     MmProbeAndLockSelectedPages
 *     MmUpdateMdlTracker
 *     ObfReferenceObjectWithTag
 *     ObReferenceObjectByHandle
 *     RtlRaiseStatus
 */

__int64 __fastcall IopWriteFileGather(
        struct _FILE_OBJECT *BugCheckParameter2,
        void *a2,
        __int64 a3,
        void *a4,
        unsigned __int64 a5,
        unsigned int a6,
        _FILE_SEGMENT_ELEMENT *Src,
        ULONG Length,
        __int64 a9,
        ULONG *a10,
        unsigned __int8 a11,
        PVOID a12,
        struct _IO_STATUS_BLOCK *a13,
        int a14)
{
  __int64 v15; // r13
  IRP *v16; // rsi
  char v17; // bl
  PDEVICE_OBJECT RelatedDeviceObject; // r12
  ULONG v19; // r14d
  unsigned __int64 DeviceType; // rcx
  __int64 v21; // rdx
  KPROCESSOR_MODE v22; // r9
  __int64 v23; // rcx
  int v24; // ebx
  __int64 v25; // rdx
  __int64 v26; // rax
  size_t v27; // r12
  _KPROCESS *Process; // rax
  __int16 v29; // ax
  bool v30; // zf
  char v31; // al
  unsigned int SectorSize; // ecx
  unsigned int i; // edx
  _SLIST_ENTRY *Irp; // rax
  PVOID v35; // rbx
  __int64 v36; // r13
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  struct _MDL *Mdl; // rax
  unsigned __int64 v39; // r14
  unsigned int MajorFunction; // r12d
  __int64 v41; // rcx
  _DWORD *FileObjectExtension; // rax
  KPROCESSOR_MODE AccessMode; // [rsp+40h] [rbp-88h]
  char v45; // [rsp+41h] [rbp-87h]
  char v46; // [rsp+42h] [rbp-86h]
  __int64 v47; // [rsp+48h] [rbp-80h]
  ULONG v48; // [rsp+50h] [rbp-78h]
  _FILE_SEGMENT_ELEMENT *P; // [rsp+60h] [rbp-68h]
  PDEVICE_OBJECT v50; // [rsp+68h] [rbp-60h]
  _SLIST_ENTRY *v51; // [rsp+70h] [rbp-58h]
  PVOID Object; // [rsp+78h] [rbp-50h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+80h] [rbp-48h]
  __int64 v55; // [rsp+E0h] [rbp+18h] BYREF
  void *v56; // [rsp+E8h] [rbp+20h]

  v56 = a4;
  v55 = a3;
  v15 = a9;
  v16 = 0LL;
  P = 0LL;
  v51 = 0LL;
  v48 = 0;
  v47 = 0LL;
  v46 = 1;
  CurrentThread = KeGetCurrentThread();
  AccessMode = CurrentThread->PreviousMode;
  if ( (BugCheckParameter2->Flags & 2) == 0 || (v17 = 1, a14 < 0) )
  {
    v17 = 0;
  }
  v45 = v17;
  RelatedDeviceObject = IoGetRelatedDeviceObject(BugCheckParameter2);
  v50 = RelatedDeviceObject;
  if ( (BugCheckParameter2->Flags & 8) == 0 )
  {
    goto LABEL_90;
  }
  if ( v17 )
  {
    goto LABEL_90;
  }
  v19 = Length;
  if ( a6 != (Length >> 12) + ((Length & 0xFFF) != 0) || (RelatedDeviceObject->Flags & 4) != 0 )
  {
    goto LABEL_90;
  }
  DeviceType = RelatedDeviceObject->DeviceType;
  if ( (unsigned int)DeviceType > 0x36 || (v21 = 0x40000100100348LL, !_bittest64(&v21, DeviceType)) )
  {
    if ( (_DWORD)DeviceType != 83 )
    {
      goto LABEL_90;
    }
  }
  v22 = AccessMode;
  if ( !AccessMode || a12 )
  {
    if ( v15 )
    {
      v47 = *(_QWORD *)v15;
    }
    v25 = 3LL;
    if ( a10 )
    {
      v48 = *a10;
    }
  }
  else
  {
    v23 = a5;
    if ( a5 >= 0x7FFFFFFF0000LL )
    {
      v23 = 0x7FFFFFFF0000LL;
    }
    *(_DWORD *)v23 = *(_DWORD *)v23;
    IopMarkApcRoutineIfAsynchronousIo32((unsigned int **)&a5, &v55, 0);
    if ( BugCheckParameter2->CompletionContext && (v55 & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      v24 = -1073741811;
      goto LABEL_91;
    }
    v25 = 3LL;
    if ( v15 )
    {
      if ( (v15 & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v47 = *(_QWORD *)v15;
    }
    if ( a10 )
    {
      v26 = 0x7FFFFFFF0000LL;
      if ( (unsigned __int64)a10 < 0x7FFFFFFF0000LL )
      {
        v26 = (__int64)a10;
      }
      v48 = *(_DWORD *)v26;
    }
    v22 = AccessMode;
  }
  if ( v22 )
  {
    if ( ((~(unsigned __int8)(BugCheckParameter2->Flags >> 5) & 4 | 2) & a11) == 0 )
    {
      v24 = -1073741790;
      goto LABEL_91;
    }
    v27 = 8LL * a6;
    if ( v27 )
    {
      Process = KeGetCurrentThread()->ApcState.Process;
      if ( !Process[1].ReadyTime )
      {
        goto LABEL_40;
      }
      v29 = WORD2(Process[3].PerProcessorCycleTimes);
      if ( v29 == 332 || (v30 = v29 == 452, v31 = 0, v30) )
      {
        v31 = 1;
      }
      if ( !v31 )
      {
LABEL_40:
        v25 = 7LL;
      }
      if ( (v25 & (unsigned __int64)Src) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
    }
    if ( v19 )
    {
      P = (_FILE_SEGMENT_ELEMENT *)ExAllocatePool2(
                                     POOL_FLAG_USE_QUOTA|POOL_FLAG_UNINITIALIZED|POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED,
                                     8LL * a6,
                                     'ASoI');
      memmove(P, Src, v27);
      Src = P;
      v19 = Length;
      v22 = AccessMode;
    }
    RelatedDeviceObject = v50;
    if ( v22 )
    {
      if ( (BugCheckParameter2->Flags & 8) == 0
        || ((SectorSize = v50->SectorSize, !(_WORD)SectorSize) || ((SectorSize - 1) & v19) == 0 || !(v19 % SectorSize))
        && (!v15 || v47 == -1 || !(_WORD)SectorSize || ((SectorSize - 1) & (unsigned int)v47) == 0) )
      {
        if ( v19 )
        {
          for ( i = 0; i < a6; ++i )
          {
            if ( ((__int64)Src[i].Buffer & 0xFFFLL) != 0 )
            {
              goto LABEL_90;
            }
          }
        }
        goto LABEL_59;
      }
LABEL_90:
      v24 = -1073741811;
      goto LABEL_91;
    }
  }
LABEL_59:
  if ( (a11 & 6) == 4 )
  {
    v47 = -1LL;
  }
  if ( a2 )
  {
    Object = 0LL;
    v24 = ObReferenceObjectByHandle(a2, 2u, (POBJECT_TYPE)ExEventObjectType, v22, &Object, 0LL);
    v51 = (_SLIST_ENTRY *)Object;
    if ( v24 < 0 )
    {
      goto LABEL_91;
    }
    KeResetEvent((PRKEVENT)Object);
  }
  if ( !v15 && (BugCheckParameter2->Flags & 0x280) == 0 || v47 < 0 && v47 != -1 )
  {
    goto LABEL_90;
  }
  if ( !a12 )
  {
    IopResetEvent((__int64)BugCheckParameter2);
  }
  Irp = IopAllocateIrpExReturn((__int64)RelatedDeviceObject, RelatedDeviceObject->StackSize, v45 ^ 1u);
  v16 = (IRP *)Irp;
  if ( Irp )
  {
    Irp[12].Next = (_SLIST_ENTRY *)BugCheckParameter2;
    *((_QWORD *)&Irp[9].Next + 1) = CurrentThread;
    Irp[10].Next = 0LL;
    LOBYTE(Irp[4].Next) = AccessMode;
    BYTE1(Irp[4].Next) = 0;
    BYTE4(Irp[4].Next) = 0;
    *((_QWORD *)&Irp[6].Next + 1) = 0LL;
    LODWORD(Irp[1].Next) = 0;
    Irp[5].Next = v51;
    v35 = a12;
    if ( a12 )
    {
      ObfReferenceObjectWithTag(a12, 'IRoI');
      v16->Flags |= 0x200000u;
      v16->UserIosb = a13;
      v36 = a5;
    }
    else
    {
      v36 = a5;
      *((_QWORD *)&Irp[4].Next + 1) = a5;
      *((_QWORD *)&Irp[5].Next + 1) = v55;
      v35 = v56;
    }
    v16->Overlay.AsynchronousParameters.UserApcContext = v35;
    CurrentStackLocation = v16->Tail.Overlay.CurrentStackLocation;
    *(_DWORD *)&CurrentStackLocation[-1].MajorFunction = 4;
    CurrentStackLocation[-1].FileObject = BugCheckParameter2;
    if ( (a14 & 1) != 0 || (BugCheckParameter2->Flags & 0x10) != 0 )
    {
      CurrentStackLocation[-1].Flags = 4;
    }
    v16->AssociatedIrp.MasterIrp = 0LL;
    v16->MdlAddress = 0LL;
    if ( v19 )
    {
      Mdl = IoAllocateMdl(Src->Buffer, v19, 0, 1u, v16);
      v39 = (unsigned __int64)Mdl;
      if ( !Mdl )
      {
        RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
      }
      MajorFunction = CurrentStackLocation[-1].MajorFunction;
      MmProbeAndLockSelectedPages(Mdl, Src, AccessMode, IoReadAccess);
      if ( (MmTrackLockedPages & 1) != 0 )
      {
        v41 = MajorFunction;
        RelatedDeviceObject = v50;
        MmUpdateMdlTracker(v39, (struct _LIST_ENTRY *)v50->DriverObject->MajorFunction[v41], (struct _LIST_ENTRY *)v50);
      }
      else
      {
        RelatedDeviceObject = v50;
      }
      v16->UserBuffer = Src->Buffer;
    }
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
      P = 0LL;
    }
    v16->Flags |= ((BugCheckParameter2->Flags & 8) != 0) + 2560;
    CurrentStackLocation[-1].Parameters.Read.Length = Length;
    CurrentStackLocation[-1].Parameters.Create.Options = v48;
    CurrentStackLocation[-1].Parameters.Read.ByteOffset.QuadPart = v47;
    FileObjectExtension = BugCheckParameter2->FileObjectExtension;
    if ( FileObjectExtension && (*FileObjectExtension & 0x10) != 0 )
    {
      CurrentStackLocation[-1].Parameters.Read.Flags = *(_DWORD *)(v36 + 8);
    }
    v24 = IopSynchronousServiceTail(RelatedDeviceObject, v16, BugCheckParameter2, 1, AccessMode, 0, 1u);
    v46 = 0;
  }
  else
  {
    v24 = -1073741670;
  }
LABEL_91:
  if ( v46 )
  {
    IopExceptionCleanupEx((ULONG_PTR)BugCheckParameter2, v16, v51, 0LL, 0);
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return (unsigned int)v24;
}

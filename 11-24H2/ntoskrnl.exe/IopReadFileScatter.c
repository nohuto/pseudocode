/*
 * XREFs of IopReadFileScatter
 * Callers:
 *     IopIoRingDispatchReadScatter
 *     NtReadFileScatter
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
 *     ObfReferenceObjectWithTag
 *     ObReferenceObjectByHandle
 *     RtlRaiseStatus
 */

__int64 __fastcall IopReadFileScatter(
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
        PVOID a11,
        struct _IO_STATUS_BLOCK *a12)
{
  IRP *v13; // rsi
  KPROCESSOR_MODE PreviousMode; // r14
  PVOID v15; // r13
  char v16; // di
  PDEVICE_OBJECT RelatedDeviceObject; // rdx
  ULONG v18; // r12d
  unsigned __int64 DeviceType; // rcx
  __int64 v20; // rdx
  unsigned __int64 v21; // rcx
  int v22; // edi
  __int64 v23; // rax
  size_t v24; // r12
  _KPROCESS *Process; // rax
  __int16 v26; // ax
  bool v27; // zf
  char v28; // al
  __int64 v29; // rax
  unsigned int SectorSize; // ecx
  __int64 v31; // r14
  unsigned int i; // edx
  _SLIST_ENTRY *Irp; // rax
  unsigned __int64 v35; // r13
  PVOID v36; // rax
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  struct _MDL *Mdl; // rax
  _FILE_SEGMENT_ELEMENT *v39; // r14
  _DWORD *FileObjectExtension; // rax
  KPROCESSOR_MODE AccessMode; // [rsp+40h] [rbp-88h]
  char v42; // [rsp+41h] [rbp-87h]
  char v43; // [rsp+42h] [rbp-86h]
  ULONG v44; // [rsp+48h] [rbp-80h]
  LARGE_INTEGER v45; // [rsp+50h] [rbp-78h]
  _FILE_SEGMENT_ELEMENT *P; // [rsp+60h] [rbp-68h]
  PDEVICE_OBJECT DeviceObject; // [rsp+68h] [rbp-60h]
  _SLIST_ENTRY *v48; // [rsp+70h] [rbp-58h]
  PVOID Object; // [rsp+78h] [rbp-50h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+80h] [rbp-48h]
  __int64 v52; // [rsp+E0h] [rbp+18h] BYREF
  void *v53; // [rsp+E8h] [rbp+20h]

  v53 = a4;
  v52 = a3;
  v13 = 0LL;
  P = 0LL;
  v48 = 0LL;
  v44 = 0;
  v45.QuadPart = 0LL;
  v43 = 1;
  CurrentThread = KeGetCurrentThread();
  PreviousMode = CurrentThread->PreviousMode;
  AccessMode = PreviousMode;
  v15 = a11;
  if ( (BugCheckParameter2->Flags & 2) == 0 || (v16 = 1, a11) )
  {
    v16 = 0;
  }
  v42 = v16;
  RelatedDeviceObject = IoGetRelatedDeviceObject(BugCheckParameter2);
  DeviceObject = RelatedDeviceObject;
  if ( (BugCheckParameter2->Flags & 8) == 0 )
  {
    goto LABEL_51;
  }
  if ( v16 )
  {
    goto LABEL_51;
  }
  v18 = Length;
  if ( a6 != (Length >> 12) + ((Length & 0xFFF) != 0) || (RelatedDeviceObject->Flags & 4) != 0 )
  {
    goto LABEL_51;
  }
  DeviceType = RelatedDeviceObject->DeviceType;
  if ( (unsigned int)DeviceType > 0x36 || (v20 = 0x40000100100348LL, !_bittest64(&v20, DeviceType)) )
  {
    if ( (_DWORD)DeviceType != 83 )
    {
      goto LABEL_51;
    }
  }
  if ( !PreviousMode || v15 )
  {
    if ( a9 )
    {
      v45 = *(LARGE_INTEGER *)a9;
    }
    if ( a10 )
    {
      v44 = *a10;
    }
  }
  else
  {
    v21 = a5;
    if ( a5 >= 0x7FFFFFFF0000LL )
    {
      v21 = 0x7FFFFFFF0000LL;
    }
    *(_DWORD *)v21 = *(_DWORD *)v21;
    IopMarkApcRoutineIfAsynchronousIo32((unsigned int **)&a5, &v52, 0);
    if ( BugCheckParameter2->CompletionContext && (v52 & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      v22 = -1073741811;
      goto LABEL_52;
    }
    if ( a9 )
    {
      if ( (a9 & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v45 = *(LARGE_INTEGER *)a9;
    }
    if ( a10 )
    {
      v23 = 0x7FFFFFFF0000LL;
      if ( (unsigned __int64)a10 < 0x7FFFFFFF0000LL )
      {
        v23 = (__int64)a10;
      }
      v44 = *(_DWORD *)v23;
    }
  }
  if ( PreviousMode )
  {
    v24 = 8LL * a6;
    if ( v24 )
    {
      Process = KeGetCurrentThread()->ApcState.Process;
      if ( !Process[1].ReadyTime )
      {
        goto LABEL_38;
      }
      v26 = WORD2(Process[3].PerProcessorCycleTimes);
      if ( v26 == 332 || (v27 = v26 == 452, v28 = 0, v27) )
      {
        v28 = 1;
      }
      v27 = v28 == 0;
      v29 = 3LL;
      if ( v27 )
      {
LABEL_38:
        v29 = 7LL;
      }
      if ( (v29 & (unsigned __int64)Src) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
    }
    if ( Length )
    {
      P = (_FILE_SEGMENT_ELEMENT *)ExAllocatePool2(
                                     POOL_FLAG_USE_QUOTA|POOL_FLAG_UNINITIALIZED|POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED,
                                     8LL * a6,
                                     'ASoI');
      memmove(P, Src, v24);
      Src = P;
    }
    v18 = Length;
    if ( (BugCheckParameter2->Flags & 8) != 0 )
    {
      SectorSize = DeviceObject->SectorSize;
      if ( (_WORD)SectorSize && ((SectorSize - 1) & Length) != 0 && Length % SectorSize )
      {
        goto LABEL_51;
      }
      v31 = a9;
      if ( a9 )
      {
        if ( (_WORD)SectorSize && ((SectorSize - 1) & v45.LowPart) != 0 )
        {
          goto LABEL_51;
        }
      }
    }
    else
    {
      v31 = a9;
    }
    if ( Length )
    {
      for ( i = 0; i < a6; ++i )
      {
        if ( ((__int64)Src[i].Buffer & 0xFFFLL) != 0 )
        {
          goto LABEL_51;
        }
      }
    }
  }
  else
  {
    v31 = a9;
  }
  if ( a2 )
  {
    Object = 0LL;
    v22 = ObReferenceObjectByHandle(a2, 2u, (POBJECT_TYPE)ExEventObjectType, AccessMode, &Object, 0LL);
    v48 = (_SLIST_ENTRY *)Object;
    if ( v22 < 0 )
    {
      goto LABEL_52;
    }
    KeResetEvent((PRKEVENT)Object);
  }
  if ( !v31 && (BugCheckParameter2->Flags & 0x280) == 0 || v45.HighPart < 0 )
  {
LABEL_51:
    v22 = -1073741811;
    goto LABEL_52;
  }
  if ( !v15 )
  {
    IopResetEvent(BugCheckParameter2);
  }
  Irp = IopAllocateIrpExReturn((__int64)DeviceObject, DeviceObject->StackSize, v42 ^ 1u);
  v13 = (IRP *)Irp;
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
    Irp[5].Next = v48;
    if ( v15 )
    {
      ObfReferenceObjectWithTag(v15, 'IRoI');
      v13->Flags |= 0x200000u;
      v13->UserIosb = a12;
      v35 = a5;
      v36 = a11;
    }
    else
    {
      v35 = a5;
      *((_QWORD *)&Irp[4].Next + 1) = a5;
      *((_QWORD *)&Irp[5].Next + 1) = v52;
      v36 = v53;
    }
    v13->Overlay.AsynchronousParameters.UserApcContext = v36;
    CurrentStackLocation = v13->Tail.Overlay.CurrentStackLocation;
    *(_DWORD *)&CurrentStackLocation[-1].MajorFunction = 3;
    CurrentStackLocation[-1].FileObject = BugCheckParameter2;
    v13->AssociatedIrp.MasterIrp = 0LL;
    v13->MdlAddress = 0LL;
    if ( v18 )
    {
      Mdl = IoAllocateMdl(Src->Buffer, v18, 0, 1u, v13);
      if ( !Mdl )
      {
        RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
      }
      v39 = Src;
      MmProbeAndLockSelectedPages(Mdl, Src, AccessMode, IoWriteAccess);
      v13->UserBuffer = v39->Buffer;
    }
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
      P = 0LL;
    }
    v13->Flags |= ((BugCheckParameter2->Flags & 8) != 0) + 2304;
    CurrentStackLocation[-1].Parameters.Read.Length = v18;
    CurrentStackLocation[-1].Parameters.Create.Options = v44;
    CurrentStackLocation[-1].Parameters.Read.ByteOffset = v45;
    FileObjectExtension = BugCheckParameter2->FileObjectExtension;
    if ( FileObjectExtension && (*FileObjectExtension & 0x10) != 0 )
    {
      CurrentStackLocation[-1].Parameters.Read.Flags = *(_DWORD *)(v35 + 8);
    }
    v22 = IopSynchronousServiceTail(DeviceObject, v13, BugCheckParameter2, 1, AccessMode, 0, 0);
    v43 = 0;
  }
  else
  {
    v22 = -1073741670;
  }
LABEL_52:
  if ( v43 )
  {
    IopExceptionCleanupEx((ULONG_PTR)BugCheckParameter2, v13, v48, 0LL, 0);
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return (unsigned int)v22;
}

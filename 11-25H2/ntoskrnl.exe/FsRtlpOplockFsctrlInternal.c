/*
 * XREFs of FsRtlpOplockFsctrlInternal
 * Callers:
 *     FsRtlOplockFsctrl
 *     FsRtlOplockFsctrlEx
 *     FsRtlUpperOplockFsctrl
 * Callees:
 *     ExAcquireFastMutexUnsafe
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseFastMutexUnsafe
 *     FsRtlCheckOplockEx
 *     FsRtlpAcknowledgeOplockBreak
 *     FsRtlpAcknowledgeOplockBreakByCacheFlags
 *     FsRtlpAllocateOplock
 *     FsRtlpAttachOplockKey
 *     FsRtlpCallerIsAtomicRequestor
 *     FsRtlpClearOwner
 *     FsRtlpComputeShareableOplockState
 *     FsRtlpFreeRHOpContext
 *     FsRtlpOpBatchBreakClosePending
 *     FsRtlpOplockBreakNotify
 *     FsRtlpOplockDequeueRH
 *     FsRtlpReleaseIrpsWaitingForRH
 *     FsRtlpRequestExclusiveOplock
 *     FsRtlpRequestShareableOplock
 *     IofCompleteRequest
 *     IoIsOperationSynchronous
 *     ObDereferenceObjectDeferDelete
 */

__int64 __fastcall FsRtlpOplockFsctrlInternal(PFAST_MUTEX **Oplock, PIRP Irp, int a3, int a4, int a5)
{
  unsigned int v8; // edi
  PVOID Pool2; // r15
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  int v11; // edi
  ULONG LowPart; // eax
  struct _IRP *MasterIrp; // r13
  int MdlAddress; // eax
  int v15; // edi
  int v16; // eax
  PVOID *v17; // rcx
  _QWORD *v18; // rax
  void *v19; // rcx
  ULONG Options; // eax
  PFAST_MUTEX *v22; // r15
  _QWORD *v23; // rax
  void *v24; // rcx
  int v25; // ecx
  unsigned int v27; // edi
  int v28; // r12d
  int v29; // edi
  __int64 *v30; // rcx
  char v31; // r9
  PFAST_MUTEX *v32; // rdi
  __int64 v33; // rdx
  PVOID *v34; // rbx
  _QWORD **v35; // rcx
  PVOID *v36; // rax
  int v37; // [rsp+40h] [rbp-58h]
  int v38; // [rsp+44h] [rbp-54h]
  PVOID P[9]; // [rsp+50h] [rbp-48h] BYREF
  PVOID v40; // [rsp+A8h] [rbp+10h] BYREF
  int v41; // [rsp+B8h] [rbp+20h]

  v41 = a4;
  v8 = 0;
  Pool2 = 0LL;
  P[0] = 0LL;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  if ( !CurrentStackLocation->MajorFunction )
  {
    Options = CurrentStackLocation->Parameters.Create.Options;
    if ( (Options & 0x100000) != 0 )
    {
      if ( a3 != 1
        || (*(_DWORD *)(CurrentStackLocation->Parameters.WMI.ProviderId + 16) & 0xFFFFFF7F) != 0
        || (*((_BYTE *)&CurrentStackLocation->Parameters.QuerySecurity + 18) & 7) != 7 )
      {
        return (unsigned int)-1073741598;
      }
      v8 = FsRtlpAttachOplockKey(Irp);
      if ( !v8 )
      {
        return (unsigned int)FsRtlpRequestExclusiveOplock(Oplock, (__int64)CurrentStackLocation, 0LL, 1, 0, 0xC8u, a5);
      }
    }
    else if ( (Options & 0x10000) != 0 )
    {
      v8 = FsRtlpAttachOplockKey(Irp);
      if ( !v8 )
      {
        v22 = *Oplock;
        if ( !*Oplock )
        {
          v22 = (PFAST_MUTEX *)FsRtlpAllocateOplock();
          *Oplock = v22;
        }
        v40 = v22;
        ExAcquireFastMutexUnsafe(v22[19]);
        v8 = FsRtlCheckOplockEx((POPLOCK)Oplock, Irp, 0x30000000u, 0LL, 0LL, 0LL);
        if ( !v8 )
        {
          P[0] = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, 0x60uLL, 'orSF');
          v8 = FsRtlpRequestShareableOplock(Oplock, (__int64)CurrentStackLocation, 0LL, 0x10000, (_QWORD **)P, 0, 0, a5);
        }
        v23 = P[0];
        if ( P[0] )
        {
          v24 = (void *)*((_QWORD *)P[0] + 5);
          *((_QWORD *)P[0] + 5) = 0LL;
          v23[4] = 0LL;
          if ( v24 )
          {
            ObDereferenceObjectDeferDelete(v24);
          }
          ExFreePoolWithTag(P[0], 0);
        }
        ExReleaseFastMutexUnsafe(v22[19]);
      }
    }
    return v8;
  }
  v11 = 2;
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  if ( LowPart != 590400 )
  {
    switch ( LowPart )
    {
      case 0x90000u:
        goto LABEL_41;
      case 0x90004u:
        if ( a3
          || IoIsOperationSynchronous(Irp)
          || (Irp->Flags & 0x40) != 0
          || (CurrentStackLocation->FileObject->Flags & 0x4000) != 0 )
        {
          goto LABEL_42;
        }
        return (unsigned int)FsRtlpRequestShareableOplock(
                               Oplock,
                               (__int64)CurrentStackLocation,
                               (__int64)Irp,
                               16,
                               0LL,
                               1,
                               0,
                               a5);
      case 0x90008u:
        goto LABEL_45;
      case 0x9000Cu:
        v31 = 1;
        return (unsigned int)FsRtlpAcknowledgeOplockBreak(
                               (__int64)*Oplock,
                               (__int64)CurrentStackLocation,
                               (__int64)Irp,
                               v31,
                               a5);
      case 0x90010u:
        return (unsigned int)FsRtlpOpBatchBreakClosePending((__int64)*Oplock, (__int64)CurrentStackLocation, Irp);
      case 0x90014u:
        return (unsigned int)FsRtlpOplockBreakNotify((__int64)*Oplock, 0x140000000LL, Irp);
      case 0x90050u:
        v31 = 0;
        return (unsigned int)FsRtlpAcknowledgeOplockBreak(
                               (__int64)*Oplock,
                               (__int64)CurrentStackLocation,
                               (__int64)Irp,
                               v31,
                               a5);
      case 0x9005Cu:
        v11 = 4;
LABEL_45:
        v11 *= 2;
LABEL_41:
        v27 = v11 | 0x40;
        if ( a3 != 1
          || IoIsOperationSynchronous(Irp)
          || (Irp->Flags & 0x40) != 0
          || (CurrentStackLocation->FileObject->Flags & 0x4000) != 0 )
        {
          goto LABEL_42;
        }
        v8 = FsRtlpRequestExclusiveOplock(Oplock, (__int64)CurrentStackLocation, (__int64)Irp, 1, 0, v27, a5);
        break;
      default:
        goto LABEL_70;
    }
    return v8;
  }
  MasterIrp = Irp->AssociatedIrp.MasterIrp;
  if ( CurrentStackLocation->Parameters.Create.Options < 0xC || CurrentStackLocation->Parameters.Read.Length < 0x18 )
  {
    v8 = -1073741789;
    goto LABEL_57;
  }
  if ( MasterIrp->Type > 1u )
  {
    goto LABEL_56;
  }
  MdlAddress = (int)MasterIrp->MdlAddress;
  if ( (MdlAddress & 1) != 0 )
  {
    v15 = *(_DWORD *)(&MasterIrp->Size + 1);
    v37 = (v15 & 1) << 12;
    LODWORD(v40) = v15 & 4;
    v38 = (v15 & 2) << 12;
    v16 = v37 | v38 | ((_DWORD)v40 != 0 ? 0x4000 : 0);
    if ( v16 == 12288 )
    {
LABEL_8:
      if ( !a3 && !IoIsOperationSynchronous(Irp) && (CurrentStackLocation->FileObject->Flags & 0x4000) == 0 )
      {
        if ( v37 & 0x2000 | v38 & 0x2000 )
        {
          Pool2 = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, 0x60uLL, 'orSF');
          P[0] = Pool2;
          v15 = *(_DWORD *)(&MasterIrp->Size + 1);
        }
        v17 = P;
        if ( !Pool2 )
        {
          v17 = 0LL;
        }
        v8 = FsRtlpRequestShareableOplock(
               Oplock,
               (__int64)CurrentStackLocation,
               (__int64)Irp,
               ((v15 & 1) << 12) | ((unsigned __int8)(v15 & 6) << 12),
               (_QWORD **)v17,
               1,
               0,
               a5);
        v18 = P[0];
        if ( P[0] )
        {
          v19 = (void *)*((_QWORD *)P[0] + 5);
          *((_QWORD *)P[0] + 5) = 0LL;
          v18[4] = 0LL;
          if ( v19 )
          {
            ObDereferenceObjectDeferDelete(v19);
          }
          ExFreePoolWithTag(P[0], 0);
        }
        return v8;
      }
      goto LABEL_42;
    }
    if ( v16 )
    {
      if ( v16 != 28672 )
      {
        if ( v16 == 4096 )
        {
          goto LABEL_8;
        }
        if ( v16 != 20480 )
        {
LABEL_70:
          v8 = -1073741811;
          Irp->IoStatus.Status = STATUS_INVALID_PARAMETER;
          IofCompleteRequest(Irp, 1);
          return v8;
        }
      }
      if ( IoIsOperationSynchronous(Irp) || (CurrentStackLocation->FileObject->Flags & 0x4000) != 0 )
      {
LABEL_42:
        v8 = -1073741598;
        Irp->IoStatus.Status = STATUS_OPLOCK_NOT_GRANTED;
LABEL_43:
        IofCompleteRequest(Irp, 1);
        return v8;
      }
      v25 = 16448;
      if ( !(_DWORD)v40 )
      {
        v25 = 64;
      }
      return (unsigned int)FsRtlpRequestExclusiveOplock(
                             Oplock,
                             (__int64)CurrentStackLocation,
                             (__int64)Irp,
                             a3,
                             v41,
                             v38 | v37 | (unsigned int)v25,
                             a5);
    }
    v32 = *Oplock;
    if ( *Oplock )
    {
      v40 = 0LL;
      if ( ((_DWORD)v32[18] & 0x10000) != 0 )
      {
        if ( FsRtlpCallerIsAtomicRequestor((__int64)v32, (__int64)CurrentStackLocation->FileObject, &v40) )
        {
          v34 = (PVOID *)v40;
          FsRtlpOplockDequeueRH((__int64)v40, v33);
          v35 = (_QWORD **)v34[7];
          v36 = (PVOID *)v34[8];
          if ( v35[1] != v34 + 7 || *v36 != v34 + 7 )
          {
            __fastfail(3u);
          }
          *v36 = v35;
          v35[1] = v36;
          if ( v32[15] == (PFAST_MUTEX)(v32 + 15) )
          {
            *((_DWORD *)v32 + 36) &= 0xFFFCFFFF;
          }
          if ( v34[5] )
          {
            FsRtlpClearOwner((__int64)v32, (__int64)v34);
          }
          FsRtlpFreeRHOpContext(v34, 1);
          FsRtlpComputeShareableOplockState((__int64)v32);
          FsRtlpReleaseIrpsWaitingForRH((__int64)v32);
        }
      }
    }
LABEL_98:
    Irp->IoStatus.Status = 0;
    IofCompleteRequest(Irp, 1);
    return 0;
  }
  if ( (MdlAddress & 2) == 0
    || (v28 = *(_DWORD *)(&MasterIrp->Size + 1), v29 = ((v28 & 1) << 12) | ((v28 & 6) << 12), v29 != 28672)
    && v29
    && v29 != 4096
    && v29 != 12288
    && v29 != 20480 )
  {
LABEL_56:
    v8 = -1073741811;
LABEL_57:
    Irp->IoStatus.Status = v8;
    goto LABEL_43;
  }
  if ( IoIsOperationSynchronous(Irp) )
  {
    goto LABEL_70;
  }
  if ( (CurrentStackLocation->FileObject->Flags & 0x4000) != 0 )
  {
    *(_OWORD *)&MasterIrp->Type = 0LL;
    *(_QWORD *)&MasterIrp->Flags = 0LL;
    *(_DWORD *)&MasterIrp->Type = 1572865;
    Irp->IoStatus.Information = 24LL;
    goto LABEL_98;
  }
  if ( (v29 & 0x2000) != 0 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, 0x60uLL, 'orSF');
    P[0] = Pool2;
    v28 = *(_DWORD *)(&MasterIrp->Size + 1);
  }
  v30 = (__int64 *)P;
  if ( !Pool2 )
  {
    v30 = 0LL;
  }
  v8 = FsRtlpAcknowledgeOplockBreakByCacheFlags(
         (__int64 *)*Oplock,
         (__int64)CurrentStackLocation,
         (__int64)Irp,
         ((v28 & 1) << 12) | ((unsigned __int8)(v28 & 6) << 12),
         v30,
         a5);
  if ( P[0] )
  {
    FsRtlpClearOwner((__int64)*Oplock, (__int64)P[0]);
    ExFreePoolWithTag(P[0], 0);
  }
  return v8;
}

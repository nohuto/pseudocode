/*
 * XREFs of FsRtlPrivateLock
 * Callers:
 *     FsRtlProcessFileLock
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocateFromNPagedLookasideList
 *     ExFreeToNPagedLookasideList
 *     FsRtlCompleteLockIrpReal
 *     FsRtlPrivateCancelFileLockIrp
 *     FsRtlPrivateCheckForExclusiveLockAccess
 *     FsRtlPrivateInitializeFileLock
 *     FsRtlPrivateInsertExclusiveLock
 *     FsRtlPrivateInsertSharedLock
 *     FsRtlPrivateRemoveLock
 *     IofCompleteRequest
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KiLowerIrqlProcessIrqlFlags
 *     KiReleaseSpinLockInstrumented
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     RtlRaiseStatus
 *     RtlRealSuccessor
 *     RtlSplay
 */

BOOLEAN __stdcall FsRtlPrivateLock(
        PFILE_LOCK FileLock,
        PFILE_OBJECT FileObject,
        PLARGE_INTEGER FileOffset,
        PLARGE_INTEGER Length,
        PEPROCESS ProcessId,
        ULONG Key,
        BOOLEAN FailImmediately,
        BOOLEAN ExclusiveLock,
        PIO_STATUS_BLOCK Iosb,
        PIRP Irp,
        PVOID Context,
        BOOLEAN AlreadySynchronized)
{
  PLARGE_INTEGER v13; // rax
  char v16; // r12
  volatile signed __int64 *v17; // r15
  char *LockInformation; // r14
  PIO_STATUS_BLOCK v19; // rdi
  BOOLEAN v20; // bl
  unsigned __int64 QuadPart; // rbx
  LONGLONG v22; // rdi
  BOOLEAN v23; // cl
  RTL_SPLAY_LINKS *v24; // rax
  char *v25; // rax
  void *v26; // rdi
  char v27; // al
  char *v28; // rax
  PRTL_SPLAY_LINKS v29; // rdx
  RTL_SPLAY_LINKS *v30; // r8
  _RTL_SPLAY_LINKS *v31; // rcx
  bool v32; // zf
  _RTL_SPLAY_LINKS *RightChild; // r11
  _RTL_SPLAY_LINKS *Parent; // r9
  _QWORD *v35; // rax
  NTSTATUS Status; // r15d
  char v38; // [rsp+68h] [rbp-98h]
  KIRQL v39; // [rsp+69h] [rbp-97h]
  RTL_SPLAY_LINKS *Links; // [rsp+70h] [rbp-90h]
  volatile signed __int64 *v41; // [rsp+78h] [rbp-88h]
  char *v42; // [rsp+80h] [rbp-80h]
  __int128 v43; // [rsp+90h] [rbp-70h] BYREF
  __int128 v44; // [rsp+A0h] [rbp-60h]
  __int128 v45; // [rsp+B0h] [rbp-50h]
  PRTL_SPLAY_LINKS v46; // [rsp+C0h] [rbp-40h]
  PVOID Entry; // [rsp+C8h] [rbp-38h]
  __int64 retaddr; // [rsp+100h] [rbp+0h]

  v13 = FileOffset;
  v16 = 0;
  v17 = 0LL;
  v41 = 0LL;
  v39 = -1;
  v43 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  LockInformation = (char *)FileLock->LockInformation;
  v42 = LockInformation;
  if ( !LockInformation )
  {
    if ( !FsRtlPrivateInitializeFileLock(FileLock, Irp == 0LL) )
    {
LABEL_3:
      v19 = Iosb;
      v20 = 0;
      goto LABEL_71;
    }
    FileLock->FastIoIsQuestionable = 1;
    LockInformation = (char *)FileLock->LockInformation;
    v42 = LockInformation;
    v13 = FileOffset;
  }
  QuadPart = v13->QuadPart;
  *(_QWORD *)&v43 = QuadPart;
  v22 = Length->QuadPart;
  *((_QWORD *)&v43 + 1) = v22;
  *((_QWORD *)&v45 + 1) = QuadPart + v22 - 1;
  DWORD1(v44) = Key;
  *((_QWORD *)&v44 + 1) = FileObject;
  *(_QWORD *)&v45 = ProcessId;
  LOBYTE(v44) = ExclusiveLock;
  v17 = (volatile signed __int64 *)(LockInformation + 24);
  v41 = (volatile signed __int64 *)(LockInformation + 24);
  if ( *((_QWORD *)&v45 + 1) < QuadPart && v22 )
  {
    v19 = Iosb;
    Iosb->Status = STATUS_INVALID_LOCK_RANGE;
    v20 = 1;
    goto LABEL_71;
  }
  v16 = 1;
  v39 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)LockInformation + 3);
  v23 = ExclusiveLock;
  if ( ExclusiveLock )
  {
    v27 = FsRtlPrivateCheckForExclusiveLockAccess((__int64)(LockInformation + 24), (unsigned __int64 *)&v43);
    v23 = v44;
    QuadPart = v43;
  }
  else
  {
    v38 = 1;
    v24 = (RTL_SPLAY_LINKS *)*((_QWORD *)LockInformation + 5);
    if ( !v24 )
    {
      goto LABEL_8;
    }
    v29 = 0LL;
    v46 = 0LL;
    Links = 0LL;
    v30 = 0LL;
    v31 = (_RTL_SPLAY_LINKS *)(QuadPart + v22 - 1);
    while ( 1 )
    {
      v32 = v24 == 0LL;
      if ( !v24 )
      {
        break;
      }
      v29 = v24;
      v46 = v24;
      RightChild = v24[2].RightChild;
      if ( (unsigned __int64)RightChild >= QuadPart && ((Parent = v24[1].Parent) != 0LL || v24[1].LeftChild) )
      {
        if ( Parent <= v31 && (v31 != (_RTL_SPLAY_LINKS *)-1LL || QuadPart) )
        {
          if ( (unsigned __int64)Parent <= QuadPart )
          {
            v32 = v24 == 0LL;
            break;
          }
          v30 = v24;
        }
        Links = v24;
        v24 = v24->LeftChild;
      }
      else if ( RightChild == v31 && v24[1].Parent == (_RTL_SPLAY_LINKS *)QuadPart )
      {
        v30 = v24;
        Links = v24;
        v24 = v24->LeftChild;
      }
      else
      {
        Links = v24;
        v24 = v24->RightChild;
      }
    }
    if ( v32 )
    {
      v29 = v30;
    }
    v46 = v29;
    if ( v29 )
    {
      goto LABEL_45;
    }
    while ( 1 )
    {
      if ( !v29 )
      {
LABEL_26:
        v27 = 1;
        goto LABEL_27;
      }
LABEL_45:
      if ( v29[1].Parent > v31 )
      {
        goto LABEL_26;
      }
      if ( ((PFILE_OBJECT)v29[2].Parent != FileObject
         || (PEPROCESS)v29[2].LeftChild != ProcessId
         || HIDWORD(v29[1].RightChild) != Key)
        && (v22 || v29[1].LeftChild) )
      {
        break;
      }
      v29 = RtlRealSuccessor(v29);
      v31 = (_RTL_SPLAY_LINKS *)(QuadPart + v22 - 1);
    }
    v27 = 0;
    v38 = 0;
LABEL_27:
    if ( Links )
    {
      *((_QWORD *)LockInformation + 5) = RtlSplay(Links);
      v27 = v38;
    }
    v23 = 0;
  }
  if ( v27 )
  {
LABEL_8:
    if ( v23 )
    {
      v28 = (char *)ExAllocateFromNPagedLookasideList(&FsRtlExclusiveLockLookasideList);
      if ( v28 )
      {
        v26 = v28 + 24;
        *(_OWORD *)(v28 + 24) = v43;
        *(_OWORD *)(v28 + 40) = v44;
        *(_OWORD *)(v28 + 56) = v45;
        FsRtlPrivateInsertExclusiveLock((__int64)(LockInformation + 24), (_RTL_SPLAY_LINKS *)v28);
        goto LABEL_11;
      }
    }
    else
    {
      v25 = (char *)ExAllocateFromNPagedLookasideList(&FsRtlSharedLockLookasideList);
      Entry = v25;
      if ( v25 )
      {
        v26 = v25 + 8;
        *(_OWORD *)(v25 + 8) = v43;
        *(_OWORD *)(v25 + 24) = v44;
        *(_OWORD *)(v25 + 40) = v45;
        if ( FsRtlPrivateInsertSharedLock((__int64)(LockInformation + 24), (_RTL_SPLAY_LINKS *)v25) )
        {
LABEL_11:
          FileObject->LastLock = v26;
          if ( QuadPart < *(_QWORD *)LockInformation )
          {
            *(_QWORD *)LockInformation = QuadPart;
          }
          v19 = Iosb;
          Iosb->Status = 0;
          v20 = 1;
          goto LABEL_71;
        }
        ExFreeToNPagedLookasideList(&FsRtlSharedLockLookasideList, Entry);
      }
    }
    if ( Irp )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)LockInformation + 3, v39);
      RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
    }
    goto LABEL_3;
  }
  if ( FailImmediately )
  {
    v19 = Iosb;
    Iosb->Status = STATUS_LOCK_NOT_GRANTED;
    v20 = 1;
  }
  else
  {
    if ( !Irp )
    {
      goto LABEL_3;
    }
    v35 = ExAllocateFromNPagedLookasideList(&FsRtlWaitingLockLookasideList);
    if ( !v35 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)LockInformation + 3, v39);
      RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
    }
    v35[3] = Irp;
    v35[2] = Context;
    v35[1] = *((_QWORD *)LockInformation + 1);
    Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
    *v35 = 0LL;
    if ( *((_QWORD *)LockInformation + 6) )
    {
      **((_QWORD **)LockInformation + 7) = v35;
    }
    else
    {
      *((_QWORD *)LockInformation + 6) = v35;
    }
    *((_QWORD *)LockInformation + 7) = v35;
    Irp->IoStatus.Information = (ULONG_PTR)LockInformation;
    _InterlockedExchange64((volatile __int64 *)&Irp->CancelRoutine, (__int64)FsRtlPrivateCancelFileLockIrp);
    if ( Irp->Cancel && (Entry = (PVOID)_InterlockedExchange64((volatile __int64 *)&Irp->CancelRoutine, 0LL)) != 0LL )
    {
      Irp->CancelIrql = v39;
      FsRtlPrivateCancelFileLockIrp(0LL, Irp);
      v16 = 0;
    }
    else
    {
      v16 = 1;
    }
    v19 = Iosb;
    Iosb->Status = STATUS_PENDING;
    v20 = 1;
    LockInformation = v42;
    v17 = v41;
  }
LABEL_71:
  if ( !v16 )
  {
    goto LABEL_77;
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 )
  {
    if ( !PopHibernateInProgress )
    {
      KiReleaseSpinLockInstrumented(v41, retaddr);
      goto LABEL_74;
    }
    v17 = v41;
  }
  _InterlockedAnd64(v17, 0LL);
LABEL_74:
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v39);
  }
  __writecr8(v39);
  LockInformation = v42;
LABEL_77:
  if ( Irp && v19->Status != STATUS_PENDING )
  {
    ObfReferenceObjectWithTag(FileObject, 'tlfD');
    Status = v19->Status;
    if ( *((_QWORD *)LockInformation + 1) )
    {
      if ( FileObject )
      {
        FileObject->LastLock = 0LL;
      }
      Irp->IoStatus.Status = Status;
      Status = guard_dispatch_icall_no_overrides((__int64)Context, Irp);
    }
    else
    {
      Irp->IoStatus.Status = Status;
      IofCompleteRequest(Irp, 1);
    }
    if ( Status < 0 && v19->Status >= 0 )
    {
      FsRtlPrivateRemoveLock(LockInformation, (__int64)&v43, 1);
    }
    ObfDereferenceObjectWithTag(FileObject, 'tlfD');
    v19->Status = Status;
  }
  return v20;
}

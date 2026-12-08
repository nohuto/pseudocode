/*
 * XREFs of FsRtlNotifyFilterChangeDirectoryLite
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireFastMutexUnsafe
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseFastMutexUnsafe
 *     Feature_4131803451__private_IsEnabledDeviceUsageNoInline
 *     FsRtlCheckNotifyForDeleteLite
 *     FsRtlIsNotifyOnList
 *     FsRtlNotifyCompleteIrp
 *     FsRtlNotifyInitializeSync
 *     FsRtlNotifySetCancelRoutine
 *     FsRtlNotifyUninitializeSync
 *     IofCompleteRequest
 *     ObfReferenceObjectWithTag
 *     SeReleaseSubjectContext
 */

void __fastcall FsRtlNotifyFilterChangeDirectoryLite(
        volatile signed __int64 *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        PIRP Irp,
        __int64 a7,
        PSECURITY_SUBJECT_CONTEXT SubjectContext,
        __int64 a9)
{
  PIRP v12; // rdi
  struct _KTHREAD *CurrentThread; // rbx
  unsigned int v14; // r9d
  struct _IO_STACK_LOCATION *CurrentStackLocation; // r15
  unsigned int *v16; // rax
  char *Pool2; // rbx
  char v18; // cl
  int LowPart; // eax
  __int64 *v20; // rax
  __int64 **v21; // rcx
  struct _IRP::$::$2AD798E65616C4F7304824DBFA27E419::$665C8370128C04AB892B069E6FB086E8 *p_ListEntry; // rax
  struct _LIST_ENTRY *v23; // rdx
  __int16 v24; // cx
  unsigned int v25; // r8d
  PSECURITY_SUBJECT_CONTEXT v26; // rbx
  PNOTIFY_SYNC NotifySync; // [rsp+78h] [rbp+10h] BYREF
  int v28; // [rsp+88h] [rbp+20h]

  v28 = a4;
  v12 = Irp;
  if ( *(_QWORD *)a2 == a2 && !Irp )
  {
    return;
  }
  if ( !*a1 )
  {
    NotifySync = 0LL;
    FsRtlNotifyInitializeSync(&NotifySync);
    if ( _InterlockedCompareExchange64(a1, (signed __int64)NotifySync, 0LL) )
    {
      FsRtlNotifyUninitializeSync(&NotifySync);
    }
  }
  CurrentThread = KeGetCurrentThread();
  if ( CurrentThread != *(struct _KTHREAD **)(*a1 + 56) )
  {
    ExAcquireFastMutexUnsafe(*(PFAST_MUTEX *)a1);
    *(_QWORD *)(*a1 + 56) = CurrentThread;
  }
  LOBYTE(v14) = 1;
  ++*(_DWORD *)(*a1 + 64);
  if ( v12 )
  {
    CurrentStackLocation = v12->Tail.Overlay.CurrentStackLocation;
    v12->IoStatus.Status = 0;
    v12->IoStatus.Information = 0LL;
    if ( (CurrentStackLocation->FileObject->Flags & 0x4000) != 0 )
    {
LABEL_11:
      CurrentStackLocation->Control |= v14;
      v12->IoStatus.Status = STATUS_NOTIFY_CLEANUP;
LABEL_12:
      IofCompleteRequest(v12, v14);
      goto LABEL_36;
    }
    v16 = (unsigned int *)FsRtlIsNotifyOnList((_QWORD **)a2, a3);
    Pool2 = (char *)v16;
    if ( v16 )
    {
      v24 = *((_WORD *)v16 + 36);
      if ( (v24 & 4) != 0 )
      {
        goto LABEL_11;
      }
      if ( (v24 & 0x20) != 0 )
      {
        CurrentStackLocation->Control |= v14;
        v12->IoStatus.Status = STATUS_DELETE_PENDING;
        goto LABEL_12;
      }
      if ( (v24 & 0xA) == 2 )
      {
        *((_WORD *)v16 + 36) = v24 & 0xFFFD;
        v12->Tail.Overlay.CurrentStackLocation->Control |= v14;
        v12->IoStatus.Status = STATUS_NOTIFY_ENUM_DIR;
        goto LABEL_12;
      }
      v25 = v16[26];
      if ( v25 && (v24 & 8) == 0 )
      {
        v16[26] = 0;
        v16[27] = 0;
        FsRtlNotifyCompleteIrp(v12, (__int64)v16, v25, 0, 0);
        goto LABEL_36;
      }
    }
    else
    {
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, 0x80uLL, 'NrSF');
      *((_WORD *)Pool2 + 36) |= 0x40u;
      *(_QWORD *)Pool2 = *a1;
      *((_QWORD *)Pool2 + 1) = a3;
      *((_QWORD *)Pool2 + 2) = a7;
      *((_QWORD *)Pool2 + 3) = SubjectContext;
      SubjectContext = 0LL;
      *((_QWORD *)Pool2 + 8) = a9;
      *((_QWORD *)Pool2 + 7) = Pool2 + 48;
      *((_QWORD *)Pool2 + 6) = Pool2 + 48;
      v18 = v28;
      LowPart = 1;
      if ( (v28 & 1) != 0 )
      {
        *((_WORD *)Pool2 + 36) |= 1u;
      }
      if ( CurrentStackLocation->MinorFunction == 3 )
      {
        LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
      }
      *((_DWORD *)Pool2 + 29) = LowPart;
      *((_DWORD *)Pool2 + 19) = a5;
      if ( (v18 & 2) == 0 )
      {
        *((_DWORD *)Pool2 + 24) = CurrentStackLocation->Parameters.Read.Length;
      }
      *((_QWORD *)Pool2 + 15) = v12->Tail.Overlay.Thread->Process;
      if ( (unsigned int)Feature_4131803451__private_IsEnabledDeviceUsageNoInline() )
      {
        ObfReferenceObjectWithTag(*((PVOID *)Pool2 + 15), 'tNsF');
      }
      v20 = (__int64 *)(Pool2 + 32);
      v21 = *(__int64 ***)(a2 + 8);
      if ( *v21 != (__int64 *)a2 )
      {
        __fastfail(3u);
      }
      *v20 = a2;
      *((_QWORD *)Pool2 + 5) = v21;
      *v21 = v20;
      *(_QWORD *)(a2 + 8) = v20;
      v14 = 1;
      *((_DWORD *)Pool2 + 28) = 1;
    }
    v12->IoStatus.Information = (ULONG_PTR)Pool2;
    v12->Tail.Overlay.CurrentStackLocation->Control |= v14;
    p_ListEntry = (struct _IRP::$::$2AD798E65616C4F7304824DBFA27E419::$665C8370128C04AB892B069E6FB086E8 *)&v12->Tail.Overlay.ListEntry;
    v23 = (struct _LIST_ENTRY *)*((_QWORD *)Pool2 + 7);
    if ( (char *)v23->Flink != Pool2 + 48 )
    {
      __fastfail(3u);
    }
    p_ListEntry->ListEntry.Flink = (struct _LIST_ENTRY *)(Pool2 + 48);
    v12->Tail.Overlay.ListEntry.Blink = v23;
    v23->Flink = &p_ListEntry->ListEntry;
    *((_QWORD *)Pool2 + 7) = p_ListEntry;
    _InterlockedAdd((volatile signed __int32 *)Pool2 + 28, v14);
    FsRtlNotifySetCancelRoutine(v12, 0LL);
    goto LABEL_36;
  }
  FsRtlCheckNotifyForDeleteLite((_QWORD **)a2);
LABEL_36:
  if ( !--*(_DWORD *)(*a1 + 64) )
  {
    *(_QWORD *)(*a1 + 56) = 0LL;
    ExReleaseFastMutexUnsafe(*(PFAST_MUTEX *)a1);
  }
  v26 = SubjectContext;
  if ( SubjectContext )
  {
    SeReleaseSubjectContext(SubjectContext);
    ExFreePoolWithTag(v26, 0);
  }
}

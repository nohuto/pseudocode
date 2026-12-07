/*
 * XREFs of FsRtlNotifyFilterChangeDirectory
 * Callers:
 *     FsRtlNotifyChangeDirectory
 *     FsRtlNotifyFullChangeDirectory
 * Callees:
 *     ExAcquireFastMutexUnsafe
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseFastMutexUnsafe
 *     Feature_4131803451__private_IsEnabledDeviceUsageNoInline
 *     FsRtlCheckNotifyForDelete
 *     FsRtlIsNotifyOnList
 *     FsRtlNotifyCompleteIrp
 *     FsRtlNotifySetCancelRoutine
 *     IofCompleteRequest
 *     ObfReferenceObjectWithTag
 *     SeReleaseSubjectContext
 */

void __stdcall FsRtlNotifyFilterChangeDirectory(
        PNOTIFY_SYNC NotifySync,
        PLIST_ENTRY NotifyList,
        PVOID FsContext,
        PSTRING FullDirectoryName,
        BOOLEAN WatchTree,
        BOOLEAN IgnoreBuffer,
        ULONG CompletionFilter,
        PIRP NotifyIrp,
        PCHECK_FOR_TRAVERSE_ACCESS TraverseCallback,
        PSECURITY_SUBJECT_CONTEXT SubjectContext,
        PFILTER_REPORT_CHANGE FilterCallback)
{
  PVOID v12; // r9
  struct _KTHREAD *CurrentThread; // rbx
  unsigned int v16; // r10d
  struct _IO_STACK_LOCATION *CurrentStackLocation; // r15
  unsigned int *v18; // rax
  char *Pool2; // rbx
  __int16 v20; // cx
  struct _LIST_ENTRY *v21; // rax
  struct _LIST_ENTRY *Blink; // rcx
  struct _IRP::$::$2AD798E65616C4F7304824DBFA27E419::$665C8370128C04AB892B069E6FB086E8 *p_ListEntry; // rax
  struct _LIST_ENTRY *v24; // rdx
  __int16 v25; // dx
  unsigned int v26; // r8d

  v12 = FsContext;
  if ( NotifyList->Flink == NotifyList && !NotifyIrp )
  {
    return;
  }
  CurrentThread = KeGetCurrentThread();
  if ( CurrentThread != *((struct _KTHREAD **)NotifySync + 7) )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)NotifySync);
    *((_QWORD *)NotifySync + 7) = CurrentThread;
    v12 = FsContext;
  }
  LOBYTE(v16) = 1;
  ++*((_DWORD *)NotifySync + 16);
  if ( NotifyIrp )
  {
    CurrentStackLocation = NotifyIrp->Tail.Overlay.CurrentStackLocation;
    NotifyIrp->IoStatus.Status = 0;
    NotifyIrp->IoStatus.Information = 0LL;
    if ( (CurrentStackLocation->FileObject->Flags & 0x4000) != 0 )
    {
LABEL_8:
      CurrentStackLocation->Control |= v16;
      NotifyIrp->IoStatus.Status = STATUS_NOTIFY_CLEANUP;
LABEL_9:
      IofCompleteRequest(NotifyIrp, v16);
      goto LABEL_39;
    }
    v18 = (unsigned int *)FsRtlIsNotifyOnList(NotifyList, (__int64)v12);
    Pool2 = (char *)v18;
    if ( v18 )
    {
      v25 = *((_WORD *)v18 + 36);
      if ( (v25 & 4) != 0 )
      {
        goto LABEL_8;
      }
      if ( (v25 & 0x20) != 0 )
      {
        CurrentStackLocation->Control |= v16;
        NotifyIrp->IoStatus.Status = STATUS_DELETE_PENDING;
        goto LABEL_9;
      }
      if ( (v25 & 0xA) == 2 )
      {
        *((_WORD *)v18 + 36) = v25 & 0xFFFD;
        NotifyIrp->Tail.Overlay.CurrentStackLocation->Control |= v16;
        NotifyIrp->IoStatus.Status = STATUS_NOTIFY_ENUM_DIR;
        goto LABEL_9;
      }
      v26 = v18[26];
      if ( v26 && (v25 & 8) == 0 )
      {
        v18[26] = 0;
        v18[27] = 0;
        FsRtlNotifyCompleteIrp(NotifyIrp, (__int64)v18, v26, 0, 0);
        goto LABEL_39;
      }
    }
    else
    {
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, 0x98uLL, 'NrSF');
      *(_QWORD *)Pool2 = NotifySync;
      *((_QWORD *)Pool2 + 1) = FsContext;
      *((_QWORD *)Pool2 + 16) = CurrentStackLocation->FileObject->FsContext;
      *((_QWORD *)Pool2 + 2) = TraverseCallback;
      *((_QWORD *)Pool2 + 3) = SubjectContext;
      SubjectContext = 0LL;
      *((_QWORD *)Pool2 + 8) = FilterCallback;
      *((_QWORD *)Pool2 + 17) = FullDirectoryName;
      *((_QWORD *)Pool2 + 7) = Pool2 + 48;
      *((_QWORD *)Pool2 + 6) = Pool2 + 48;
      if ( WatchTree )
      {
        *((_WORD *)Pool2 + 36) |= 1u;
      }
      if ( FullDirectoryName )
      {
        v20 = 2;
        if ( FullDirectoryName->Length < 2u || FullDirectoryName->Buffer[1] )
        {
          Pool2[144] = 1;
          v20 = 1;
        }
        else
        {
          Pool2[144] = 2;
        }
        if ( FullDirectoryName->Length == v20 )
        {
          *((_WORD *)Pool2 + 36) |= 0x10u;
        }
      }
      else
      {
        Pool2[144] = 1;
      }
      *((_DWORD *)Pool2 + 19) = CompletionFilter;
      if ( !IgnoreBuffer )
      {
        *((_DWORD *)Pool2 + 24) = CurrentStackLocation->Parameters.Read.Length;
      }
      *((_QWORD *)Pool2 + 15) = NotifyIrp->Tail.Overlay.Thread->Process;
      if ( (unsigned int)Feature_4131803451__private_IsEnabledDeviceUsageNoInline() )
      {
        ObfReferenceObjectWithTag(*((PVOID *)Pool2 + 15), 'tNsF');
      }
      v21 = (struct _LIST_ENTRY *)(Pool2 + 32);
      Blink = NotifyList->Blink;
      if ( Blink->Flink != NotifyList )
      {
        __fastfail(3u);
      }
      v21->Flink = NotifyList;
      *((_QWORD *)Pool2 + 5) = Blink;
      Blink->Flink = v21;
      NotifyList->Blink = v21;
      v16 = 1;
      *((_DWORD *)Pool2 + 28) = 1;
    }
    NotifyIrp->IoStatus.Information = (ULONG_PTR)Pool2;
    NotifyIrp->Tail.Overlay.CurrentStackLocation->Control |= v16;
    p_ListEntry = (struct _IRP::$::$2AD798E65616C4F7304824DBFA27E419::$665C8370128C04AB892B069E6FB086E8 *)&NotifyIrp->Tail.Overlay.ListEntry;
    v24 = (struct _LIST_ENTRY *)*((_QWORD *)Pool2 + 7);
    if ( (char *)v24->Flink != Pool2 + 48 )
    {
      __fastfail(3u);
    }
    p_ListEntry->ListEntry.Flink = (struct _LIST_ENTRY *)(Pool2 + 48);
    NotifyIrp->Tail.Overlay.ListEntry.Blink = v24;
    v24->Flink = &p_ListEntry->ListEntry;
    *((_QWORD *)Pool2 + 7) = p_ListEntry;
    _InterlockedAdd((volatile signed __int32 *)Pool2 + 28, v16);
    FsRtlNotifySetCancelRoutine((__int64)NotifyIrp, 0LL);
    goto LABEL_39;
  }
  FsRtlCheckNotifyForDelete(NotifyList, (__int64)v12);
LABEL_39:
  if ( (*((_DWORD *)NotifySync + 16))-- == 1 )
  {
    *((_QWORD *)NotifySync + 7) = 0LL;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)NotifySync);
  }
  if ( SubjectContext )
  {
    if ( FullDirectoryName )
    {
      SeReleaseSubjectContext(SubjectContext);
      ExFreePoolWithTag(SubjectContext, 0);
    }
  }
}

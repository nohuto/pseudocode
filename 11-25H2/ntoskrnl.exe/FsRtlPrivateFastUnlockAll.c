/*
 * XREFs of FsRtlPrivateFastUnlockAll
 * Callers:
 *     FsRtlFastUnlockAll
 *     FsRtlFastUnlockAllByKey
 *     FsRtlProcessFileLock
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreeToNPagedLookasideList
 *     FsRtlCompleteLockIrpReal
 *     FsRtlPrivateCheckWaitingLocks
 *     FsRtlPrivateResetLowestLockOffset
 *     FsRtlSplitLocks
 *     IoGetRequestorProcess
 *     KeAcquireQueuedSpinLock
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseQueuedSpinLock
 *     KeReleaseSpinLock
 *     KiLowerIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 *     RtlDelete
 *     RtlRealSuccessor
 */

__int64 __fastcall FsRtlPrivateFastUnlockAll(
        PFILE_LOCK a1,
        _RTL_SPLAY_LINKS *a2,
        struct _KPROCESS *a3,
        int a4,
        char a5,
        __int64 a6)
{
  _QWORD *LockInformation; // rsi
  unsigned __int64 v7; // rdi
  int v8; // r15d
  ULONG_PTR Information; // r14
  KIRQL v10; // al
  RTL_SPLAY_LINKS *v11; // rbp
  unsigned __int64 v12; // r12
  _RTL_SPLAY_LINKS *i; // rax
  PRTL_SPLAY_LINKS v15; // rax
  _RTL_SPLAY_LINKS *v16; // rbx
  PVOID *p_Parent; // rcx
  PRTL_SPLAY_LINKS v18; // r15
  _RTL_SPLAY_LINKS *v19; // rdx
  _RTL_SPLAY_LINKS *v20; // r14
  char Status; // r14
  PRTL_SPLAY_LINKS v22; // rbx
  void *v23; // rbx
  void **v24; // r14
  unsigned __int64 Parent; // rax
  __int64 v26; // rdi
  __int64 v27; // rbp
  _RTL_SPLAY_LINKS *k; // rax
  PRTL_SPLAY_LINKS v29; // rdi
  KIRQL v30; // al
  _RTL_SPLAY_LINKS *m; // rax
  PEPROCESS RequestorProcess; // rax
  PVOID v33; // rbx
  _RTL_SPLAY_LINKS *j; // rax
  KIRQL v35; // dl
  RTL_SPLAY_LINKS *v36; // [rsp+30h] [rbp-78h]
  _RTL_SPLAY_LINKS *v37; // [rsp+38h] [rbp-70h] BYREF
  unsigned __int64 v38; // [rsp+40h] [rbp-68h] BYREF
  PVOID Entry; // [rsp+48h] [rbp-60h]
  _RTL_SPLAY_LINKS *v40; // [rsp+50h] [rbp-58h]
  struct _IO_STATUS_BLOCK v41; // [rsp+B0h] [rbp+8h] BYREF
  struct _KPROCESS *v42; // [rsp+C0h] [rbp+18h]
  int v43; // [rsp+C8h] [rbp+20h]

  v43 = a4;
  v42 = a3;
  v41.Information = (ULONG_PTR)a2;
  LockInformation = a1->LockInformation;
  v7 = 0LL;
  Entry = 0LL;
  v8 = a4;
  Information = (ULONG_PTR)a2;
  if ( !LockInformation )
  {
    return 3221225598LL;
  }
  a2[5].Parent = 0LL;
  v10 = KeAcquireSpinLockRaiseToDpc(LockInformation + 3);
  v11 = (RTL_SPLAY_LINKS *)LockInformation[4];
  v12 = v10;
  if ( !v11 )
  {
    if ( LockInformation[5] )
    {
      goto LABEL_23;
    }
    KxReleaseSpinLock(LockInformation + 3);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v12);
    }
    __writecr8(v12);
    return 3221225598LL;
  }
  for ( i = v11->LeftChild; i; i = i->LeftChild )
  {
    v11 = i;
  }
  LOBYTE(v41.Status) = 0;
  do
  {
    v15 = RtlRealSuccessor(v11);
    v16 = 0LL;
    v38 = 0LL;
    p_Parent = (PVOID *)&v11[-1].Parent;
    v37 = 0LL;
    v36 = v11 - 1;
    v18 = v15;
    v19 = 0LL;
    while ( 1 )
    {
      v20 = (_RTL_SPLAY_LINKS *)*p_Parent;
      if ( !*p_Parent )
      {
        Status = v41.Status;
        goto LABEL_19;
      }
      Entry = *p_Parent;
      if ( v20[1].LeftChild != (_RTL_SPLAY_LINKS *)v41.Information
        || (struct _KPROCESS *)v20[1].RightChild != v42
        || a5 && HIDWORD(v20[1].Parent) != v43 )
      {
        p_Parent = (PVOID *)&v20->Parent;
        v36 = v20;
        goto LABEL_15;
      }
      Parent = (unsigned __int64)v20[2].Parent;
      if ( !v19 )
      {
        v19 = (_RTL_SPLAY_LINKS *)p_Parent;
      }
      v40 = v19;
      if ( Parent > v7 )
      {
        v7 = Parent;
      }
      v38 = v7;
      if ( v20 == v11[1].Parent )
      {
        v11[1].Parent = (_RTL_SPLAY_LINKS *)p_Parent;
      }
      *p_Parent = v20->Parent;
      if ( LockInformation[2] )
      {
        break;
      }
      ExFreeToNPagedLookasideList(&FsRtlSharedLockLookasideList, v20);
      p_Parent = (PVOID *)&v36->Parent;
      v19 = v40;
LABEL_15:
      if ( !v19 && v20[2].Parent > v16 )
      {
        v16 = v20[2].Parent;
        v37 = v16;
      }
    }
    Status = 1;
    LOBYTE(v41.Status) = 1;
LABEL_19:
    v7 = 0LL;
    if ( v19 )
    {
      if ( v11[-1].Parent )
      {
        FsRtlSplitLocks(v11 - 1, v19, &v38, &v37);
      }
      else
      {
        LockInformation[4] = RtlDelete(v11);
        ExFreeToNPagedLookasideList(&FsRtlLockTreeNodeLookasideList, &v11[-1]);
      }
    }
    if ( Status )
    {
      KeReleaseSpinLock(LockInformation + 3, v12);
      v33 = Entry;
      guard_dispatch_icall_no_overrides(a6, (char *)Entry + 8);
      LOBYTE(v12) = KeAcquireSpinLockRaiseToDpc(LockInformation + 3);
      ExFreeToNPagedLookasideList(&FsRtlSharedLockLookasideList, v33);
      v18 = (PRTL_SPLAY_LINKS)LockInformation[4];
      LOBYTE(v41.Status) = 0;
      if ( v18 )
      {
        for ( j = v18->LeftChild; j; j = j->LeftChild )
        {
          v18 = j;
        }
      }
    }
    v11 = v18;
  }
  while ( v18 );
  Information = v41.Information;
  v8 = v43;
LABEL_23:
  v22 = (PRTL_SPLAY_LINKS)LockInformation[5];
  if ( v22 )
  {
    for ( k = v22->LeftChild; k; k = k->LeftChild )
    {
      v22 = k;
    }
    do
    {
      v29 = RtlRealSuccessor(v22);
      if ( v22[2].Parent == (_RTL_SPLAY_LINKS *)Information
        && (struct _KPROCESS *)v22[2].LeftChild == v42
        && (!a5 || HIDWORD(v22[1].RightChild) == v8) )
      {
        LockInformation[5] = RtlDelete(v22);
        if ( LockInformation[2] )
        {
          KeReleaseSpinLock(LockInformation + 3, v12);
          guard_dispatch_icall_no_overrides(a6, &v22[1]);
          v30 = KeAcquireSpinLockRaiseToDpc(LockInformation + 3);
          v29 = (PRTL_SPLAY_LINKS)LockInformation[5];
          LOBYTE(v12) = v30;
          if ( v29 )
          {
            for ( m = v29->LeftChild; m; m = m->LeftChild )
            {
              v29 = m;
            }
          }
        }
        ExFreeToNPagedLookasideList(&FsRtlExclusiveLockLookasideList, v22);
      }
      v22 = v29;
    }
    while ( v29 );
  }
  v23 = (void *)LockInformation[6];
  v24 = (void **)(LockInformation + 6);
  while ( v23 )
  {
    v26 = *((_QWORD *)v23 + 3);
    v27 = *(_QWORD *)(v26 + 184);
    if ( v41.Information != *(_QWORD *)(v27 + 48) )
    {
      goto LABEL_45;
    }
    RequestorProcess = IoGetRequestorProcess(*((PIRP *)v23 + 3));
    if ( v42 != RequestorProcess || a5 && v43 != *(_DWORD *)(v27 + 16) )
    {
      goto LABEL_45;
    }
    *(_BYTE *)(v26 + 69) = KeAcquireQueuedSpinLock(7uLL);
    _InterlockedExchange64((volatile __int64 *)(v26 + 104), 0LL);
    v35 = *(_BYTE *)(v26 + 69);
    if ( *(_BYTE *)(v26 + 68) )
    {
      v26 = 0LL;
    }
    KeReleaseQueuedSpinLock(7uLL, v35);
    if ( v26 )
    {
      *(_QWORD *)(v26 + 56) = 0LL;
      *v24 = *(void **)v23;
      if ( v23 == (void *)LockInformation[7] )
      {
        LockInformation[7] = v24;
      }
      KeReleaseSpinLock(LockInformation + 3, v12);
      FsRtlCompleteLockIrpReal(LockInformation[1], *((_QWORD *)v23 + 2), (IRP *)v26, STATUS_RANGE_NOT_LOCKED, &v41, 0LL);
      LOBYTE(v12) = KeAcquireSpinLockRaiseToDpc(LockInformation + 3);
      v24 = (void **)(LockInformation + 6);
      ExFreeToNPagedLookasideList(&FsRtlWaitingLockLookasideList, v23);
    }
    else
    {
LABEL_45:
      v24 = (void **)v23;
    }
    v23 = *v24;
  }
  FsRtlPrivateCheckWaitingLocks(LockInformation, LockInformation + 3, v12);
  FsRtlPrivateResetLowestLockOffset(LockInformation);
  KeReleaseSpinLock(LockInformation + 3, v12);
  return 0LL;
}

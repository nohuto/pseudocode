/*
 * XREFs of FsRtlpRequestExclusiveOplock
 * Callers:
 *     FsRtlpOplockFsctrlInternal
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteAgg
 *     ExAcquireFastMutexUnsafe
 *     ExReleaseFastMutexUnsafe
 *     FsRtlpAllocateOplock
 *     FsRtlpCancelExclusiveIrp
 *     FsRtlpClearOwner
 *     FsRtlpComputeShareableOplockState
 *     FsRtlpFreeRHOpContext
 *     FsRtlpOplockDequeueRH
 *     FsRtlpOplockKeysEqual
 *     FsRtlpOplockTryPrepForAckTimeout
 *     FsRtlpOplockUpperLowerCompatible
 *     FsRtlpRemoveAndCompleteReadOnlyIrp
 *     FsRtlpRemoveAndCompleteRHIrp
 *     FsRtlpRemoveAndCompleteWaitingIrp
 *     IofCompleteRequest
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 *     MmDoesFileHaveUserWritableReferences
 *     ObDereferenceObjectDeferDeleteWithTag
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 */

__int64 __fastcall FsRtlpRequestExclusiveOplock(
        _QWORD **a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        unsigned int a6,
        int a7)
{
  unsigned int v10; // ebx
  __int64 v11; // r14
  _QWORD *Oplock; // rsi
  __int64 v13; // rdx
  _QWORD *v14; // r12
  _QWORD *i; // rax
  __int64 v16; // r10
  __int64 v17; // rcx
  _QWORD *v18; // rax
  __int64 *v19; // rax
  __int64 *j; // r15
  _QWORD *v21; // rcx
  __int64 v22; // r10
  __int64 v23; // rcx
  _QWORD *v24; // rax
  __int64 v25; // r10
  SECTION_OBJECT_POINTERS *v26; // rcx
  ULONG HaveUserWritableReferences; // eax
  __int64 v28; // rcx
  __int64 v29; // r8
  char v30; // r10
  int v31; // edx
  int v32; // eax
  struct _FILE_OBJECT *v33; // rcx
  int v34; // edx
  PIRP v35; // rbx
  IRP *v36; // rcx
  struct _IRP *MasterIrp; // rdx
  __int64 **n; // rbx
  _QWORD *v39; // rcx
  _QWORD **v40; // rbx
  _QWORD *k; // r15
  _QWORD *m; // rcx
  _QWORD **v43; // r15
  char v44; // al
  void *v45; // rcx
  struct _KTHREAD *v46; // rcx
  char v48; // [rsp+41h] [rbp-107h]
  char v49; // [rsp+41h] [rbp-107h]
  _QWORD *v50; // [rsp+48h] [rbp-100h] BYREF
  int v51; // [rsp+50h] [rbp-F8h] BYREF
  _QWORD *v52; // [rsp+58h] [rbp-F0h]
  _QWORD *v53; // [rsp+60h] [rbp-E8h]
  __int64 v54; // [rsp+68h] [rbp-E0h] BYREF
  __int64 v55; // [rsp+70h] [rbp-D8h] BYREF
  PIRP Irp; // [rsp+78h] [rbp-D0h]
  struct _IRP *v57; // [rsp+80h] [rbp-C8h]
  struct _KTHREAD *CurrentThread; // [rsp+88h] [rbp-C0h]
  struct _KTHREAD *v59; // [rsp+90h] [rbp-B8h]
  struct _EVENT_DATA_DESCRIPTOR v60; // [rsp+A0h] [rbp-A8h] BYREF
  __int64 *v61; // [rsp+C0h] [rbp-88h]
  __int64 v62; // [rsp+C8h] [rbp-80h]
  int *v63; // [rsp+D0h] [rbp-78h]
  __int64 v64; // [rsp+D8h] [rbp-70h]
  _QWORD *v65; // [rsp+E0h] [rbp-68h]
  __int64 v66; // [rsp+E8h] [rbp-60h]
  __int64 *v67; // [rsp+F0h] [rbp-58h]
  __int64 v68; // [rsp+F8h] [rbp-50h]

  LODWORD(v50) = a4;
  v10 = 0;
  v51 = 0;
  v11 = 0LL;
  v52 = 0LL;
  Oplock = *a1;
  if ( !*a1 )
  {
    Oplock = FsRtlpAllocateOplock();
    *a1 = Oplock;
  }
  v53 = Oplock;
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)Oplock[19]);
  if ( (Oplock[18] & 0x10000) != 0 && *(_BYTE *)a2 == 13 )
  {
    LOBYTE(v13) = 0;
    v14 = Oplock + 15;
    for ( i = (_QWORD *)Oplock[15]; i != v14; i = (_QWORD *)*i )
    {
      if ( *(_QWORD *)(a2 + 48) == *(i - 4) )
      {
        LOBYTE(v13) = 1;
        v52 = i - 7;
        v11 = (__int64)(i - 7);
        break;
      }
    }
    if ( (_BYTE)v13 )
    {
      if ( (Oplock[18] & 0x20000) != 0 )
      {
        FsRtlpOplockDequeueRH(v11, v13);
        v17 = *(_QWORD *)(v11 + 56);
        v18 = *(_QWORD **)(v11 + 64);
        if ( *(_QWORD *)(v17 + 8) == v11 + 56 && *v18 == v11 + 56 )
        {
          *v18 = v17;
          *(_QWORD *)(v17 + 8) = v18;
          if ( (_QWORD *)*v14 == v14 )
          {
            *((_DWORD *)Oplock + 36) &= 0xFFFCFFFF;
          }
          if ( *(_QWORD *)(v11 + 40) != v16 )
          {
            FsRtlpClearOwner((__int64)Oplock, v11);
          }
          FsRtlpFreeRHOpContext((PVOID *)v11, 1);
          v52 = 0LL;
          FsRtlpComputeShareableOplockState((__int64)Oplock);
          goto LABEL_18;
        }
LABEL_40:
        __fastfail(3u);
      }
      v19 = Oplock + 11;
      for ( j = (__int64 *)Oplock[11]; j != v19; j = (__int64 *)*j )
      {
        v21 = j;
        if ( !*((_BYTE *)j + 53) )
        {
          j = (__int64 *)j[1];
          FsRtlpRemoveAndCompleteWaitingIrp(v21);
          v19 = Oplock + 11;
        }
      }
      FsRtlpOplockDequeueRH(v11, v13);
      v23 = *(_QWORD *)(v11 + 56);
      v24 = *(_QWORD **)(v11 + 64);
      if ( *(_QWORD *)(v23 + 8) != v11 + 56 || *v24 != v11 + 56 )
      {
        goto LABEL_40;
      }
      *v24 = v23;
      *(_QWORD *)(v23 + 8) = v24;
      if ( (_QWORD *)*v14 == v14 )
      {
        *((_DWORD *)Oplock + 36) &= 0xFFFCFFFF;
      }
      if ( *(_QWORD *)(v11 + 40) != v22 )
      {
        FsRtlpClearOwner((__int64)Oplock, v11);
      }
      FsRtlpFreeRHOpContext((PVOID *)v11, 1);
      v52 = 0LL;
      FsRtlpComputeShareableOplockState((__int64)Oplock);
    }
  }
  if ( !FsRtlpOplockUpperLowerCompatible(a6, a7) )
  {
    goto LABEL_18;
  }
  if ( (a6 & 0x1000) != 0 )
  {
    v26 = *(SECTION_OBJECT_POINTERS **)(*(_QWORD *)(a2 + 48) + 40LL);
    if ( v26 )
    {
      HaveUserWritableReferences = MmDoesFileHaveUserWritableReferences(v26);
      v25 = 0LL;
      if ( HaveUserWritableReferences )
      {
        v28 = *(_QWORD *)(a3 + 24);
        *(_DWORD *)(v28 + 8) = 0;
        *(_DWORD *)(v28 + 12) |= 4u;
        if ( (unsigned int)dword_140E06C50 > 5 && tlgKeywordOn((__int64)&dword_140E06C50, 0x400000000000LL) )
        {
          v55 = 1LL;
          v61 = &v55;
          v62 = 8LL;
          v51 = a6;
          v63 = &v51;
          v64 = v29;
          LODWORD(v50) = *((_DWORD *)Oplock + 36);
          v65 = &v50;
          v66 = v29;
          v54 = 0x1000000LL;
          v67 = &v54;
          v68 = 8LL;
          tlgWriteAgg((__int64)&dword_140E06C50, (unsigned __int8 *)&byte_1400456A7, v29, v30 + 6, &v60);
        }
        goto LABEL_18;
      }
    }
  }
  if ( a6 == 200 )
  {
    *Oplock = a3;
    Oplock[1] = *(_QWORD *)(a2 + 48);
    *((_DWORD *)Oplock + 36) = Oplock[18] & 0x20 | 0xC8;
    v10 = v51;
LABEL_105:
    v44 = 0;
LABEL_106:
    if ( !v44 )
    {
      goto LABEL_113;
    }
    goto LABEL_107;
  }
  v31 = *((_DWORD *)Oplock + 36);
  if ( (v31 & 0x91) != 0 )
  {
    if ( (a6 & 0x7000) == 0 || (v31 & 0x10) == 0 )
    {
      if ( (v31 & 0x80u) == 0
        || (v48 = FsRtlpOplockKeysEqual(*(struct _FILE_OBJECT **)(a2 + 48), (struct _FILE_OBJECT *)Oplock[1], 0),
            v25 = 0LL,
            v48) )
      {
        v32 = Oplock[18] & 0x1F0FFDF;
        if ( v32 == 16 || v32 == 4096 || v32 == 4112 )
        {
          FsRtlpRemoveAndCompleteReadOnlyIrp((_QWORD *)Oplock[5], 0, 0, (__int64)Oplock);
          v25 = 0LL;
        }
        if ( (unsigned int)v50 > 1 && (Oplock[18] & 1) != 0 && (a5 & 1) == 0 )
        {
          v10 = -1073741598;
          if ( !a3 )
          {
            goto LABEL_113;
          }
          goto LABEL_19;
        }
        if ( *(_BYTE *)(*(_QWORD *)(a2 + 48) + 73LL) == (_BYTE)v25 || (a6 & 0x2000) == 0 )
        {
          goto LABEL_107;
        }
      }
    }
    if ( (a6 & 0x10000) != 0 )
    {
LABEL_46:
      v10 = -1073739511;
      goto LABEL_113;
    }
    goto LABEL_18;
  }
  if ( (Oplock[18] & 0x7000) == 0 || (Oplock[18] & 0x1F00F00) != 0 || (_QWORD *)Oplock[9] != Oplock + 9 )
  {
    if ( (a6 & 0x10000) == 0 )
    {
      v10 = -1073741598;
      if ( a3 )
      {
        *(_DWORD *)(a3 + 48) = -1073741598;
        IofCompleteRequest((PIRP)a3, 1);
        v25 = 0LL;
      }
      v51 = -1073741598;
      goto LABEL_105;
    }
    goto LABEL_46;
  }
  if ( (a6 & 0x10000) != 0 )
  {
    goto LABEL_46;
  }
  if ( (a6 & 0x7000) == 0
    || (v33 = *(struct _FILE_OBJECT **)(a2 + 48), v33->DeletePending != (_BYTE)v25) && (a6 & 0x2000) != 0 )
  {
LABEL_18:
    v10 = -1073741598;
LABEL_19:
    *(_DWORD *)(a3 + 48) = v10;
    IofCompleteRequest((PIRP)a3, 1);
    goto LABEL_113;
  }
  v34 = v31 & 0x1F0FFDF;
  if ( v34 == 4096 )
  {
    if ( ((a6 - 20544) & 0xFFFFDFFF) != 0 )
    {
      goto LABEL_18;
    }
    for ( k = (_QWORD *)Oplock[5]; k != Oplock + 5; k = (_QWORD *)*k )
    {
      v54 = k[2];
      if ( !FsRtlpOplockKeysEqual(*(struct _FILE_OBJECT **)(a2 + 48), *(struct _FILE_OBJECT **)(v54 + 48), 0) )
      {
        v10 = -1073741598;
        goto LABEL_19;
      }
    }
    if ( (unsigned int)v50 > 1 && (a5 & 1) == 0 )
    {
      goto LABEL_18;
    }
    for ( m = (_QWORD *)Oplock[5]; ; m = *v43 )
    {
      v50 = m;
      if ( m == Oplock + 5 )
      {
        break;
      }
      v43 = (_QWORD **)m[1];
      FsRtlpRemoveAndCompleteReadOnlyIrp(*v43, 533, a6 & 0x7000, (__int64)Oplock);
    }
    v44 = 1;
    v25 = 0LL;
    goto LABEL_106;
  }
  if ( v34 != 12288 )
  {
    if ( (v34 == 20544 || v34 == 28736 && a6 == 28736)
      && ((a6 - 20544) & 0xFFFFDFFF) == 0
      && FsRtlpOplockKeysEqual(v33, (struct _FILE_OBJECT *)Oplock[1], 0) )
    {
      Irp = (PIRP)*Oplock;
      v35 = Irp;
      Irp->CancelIrql = KeAcquireQueuedSpinLock(7uLL);
      _InterlockedExchange64((volatile __int64 *)&v35->CancelRoutine, 0LL);
      KeReleaseQueuedSpinLock(7uLL, v35->CancelIrql);
      v36 = Irp;
      if ( Irp->Cancel )
      {
        v35->IoStatus.Information = 0LL;
        v35->IoStatus.Status = STATUS_CANCELLED;
      }
      else
      {
        MasterIrp = Irp->AssociatedIrp.MasterIrp;
        v57 = MasterIrp;
        *(_OWORD *)&MasterIrp->Type = 0LL;
        *(_QWORD *)&MasterIrp->Flags = 0LL;
        *(_DWORD *)&MasterIrp->Type = 1572865;
        *(_DWORD *)(&MasterIrp->Size + 1) = (*((_DWORD *)Oplock + 36) >> 12) & 7;
        LODWORD(MasterIrp->MdlAddress) = (a6 >> 12) & 7;
        v35->IoStatus.Information = 24LL;
        v35->IoStatus.Status = STATUS_OPLOCK_SWITCHED_TO_NEW_HANDLE;
      }
      IofCompleteRequest(v36, 1);
      *Oplock = 0LL;
      ObfDereferenceObjectWithTag((PVOID)Oplock[1], 'tlfD');
      v25 = 0LL;
      Oplock[1] = 0LL;
      goto LABEL_107;
    }
    goto LABEL_18;
  }
  if ( a6 != 28736 )
  {
    goto LABEL_18;
  }
  for ( n = (__int64 **)Oplock[7]; n != Oplock + 7; n = (__int64 **)*n )
  {
    v49 = FsRtlpOplockKeysEqual(*(struct _FILE_OBJECT **)(a2 + 48), (struct _FILE_OBJECT *)n[3], 0);
    v25 = 0LL;
    if ( !v49 )
    {
      goto LABEL_18;
    }
    if ( n[7] )
    {
      v10 = -1073741597;
      goto LABEL_19;
    }
  }
  if ( (unsigned int)v50 > 1 && (a5 & 1) == 0 )
  {
    goto LABEL_18;
  }
  v39 = (_QWORD *)Oplock[7];
  while ( 1 )
  {
    v50 = v39;
    if ( v39 == Oplock + 7 )
    {
      break;
    }
    v40 = (_QWORD **)v39[1];
    FsRtlpRemoveAndCompleteRHIrp(*v40, (__int64)Oplock, 533, 0x7000u, v25, v25, v25, v25);
    v39 = *v40;
    v25 = 0LL;
  }
LABEL_107:
  *Oplock = a3;
  Oplock[1] = *(_QWORD *)(a2 + 48);
  v45 = (void *)Oplock[3];
  Oplock[3] = v25;
  Oplock[2] = v25;
  if ( v45 )
  {
    ObDereferenceObjectDeferDeleteWithTag(v45, 'tlfD');
  }
  CurrentThread = KeGetCurrentThread();
  Oplock[2] = CurrentThread->ApcState.Process;
  v46 = KeGetCurrentThread();
  v59 = v46;
  Oplock[3] = v46;
  ObfReferenceObjectWithTag(v46, 'tlfD');
  *((_BYTE *)Oplock + 32) = 0;
  *((_DWORD *)Oplock + 36) = a6 | Oplock[18] & 0x20;
  ObfReferenceObjectWithTag(*(PVOID *)(a2 + 48), 'tlfD');
  *(_BYTE *)(*(_QWORD *)(a3 + 184) + 3LL) |= 1u;
  *(_QWORD *)(a3 + 56) = Oplock;
  *(_BYTE *)(a3 + 69) = KeAcquireQueuedSpinLock(7uLL);
  if ( *(_BYTE *)(a3 + 68) )
  {
    FsRtlpCancelExclusiveIrp(a3, 1, 1);
  }
  else
  {
    _InterlockedExchange64((volatile __int64 *)(a3 + 104), (__int64)FsRtlpExclusiveIrpCancelRoutine);
    KeReleaseQueuedSpinLock(7uLL, *(_BYTE *)(a3 + 69));
    FsRtlpOplockTryPrepForAckTimeout(
      (__int64)Oplock,
      (struct _FILE_OBJECT *)Oplock[1],
      a3,
      (__int64)(Oplock + 21),
      (void **)Oplock + 23);
  }
  v10 = 259;
LABEL_113:
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)Oplock[19]);
  return v10;
}

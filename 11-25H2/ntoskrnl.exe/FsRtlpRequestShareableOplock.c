/*
 * XREFs of FsRtlpRequestShareableOplock
 * Callers:
 *     FsRtlpAcknowledgeOplockBreakByCacheFlags
 *     FsRtlpGrantAnyOplockFromExclusive
 *     FsRtlpOplockFsctrlInternal
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteAgg
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExAcquireFastMutexUnsafe
 *     ExReleaseFastMutexUnsafe
 *     FsRtlpAllocateOplock
 *     FsRtlpCallerIsAtomicRequestor
 *     FsRtlpCancelOplockRHIrp
 *     FsRtlpCancelReadOnlyOplockIrp
 *     FsRtlpClearOwner
 *     FsRtlpComputeShareableOplockState
 *     FsRtlpFreeRHOpContext
 *     FsRtlpOplockDequeueRH
 *     FsRtlpOplockEnqueueRH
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
 *     ObfReferenceObjectWithTag
 */

__int64 __fastcall FsRtlpRequestShareableOplock(
        _QWORD **a1,
        __int64 a2,
        PIRP a3,
        int a4,
        _QWORD **a5,
        char a6,
        char a7,
        int a8)
{
  unsigned int v11; // ebx
  char v12; // r13
  _QWORD *Oplock; // rdi
  int v14; // r11d
  PVOID *v15; // rbx
  PVOID v16; // r10
  _QWORD **v17; // rcx
  PVOID *v18; // rax
  __int64 *i; // r15
  _QWORD *v20; // rcx
  PVOID *v21; // r15
  PVOID v22; // r10
  _QWORD **v23; // rcx
  PVOID *v24; // rax
  NTSTATUS v25; // r10d
  __int64 v26; // r8
  SECTION_OBJECT_POINTERS *v27; // rcx
  ULONG HaveUserWritableReferences; // eax
  struct _IRP *MasterIrp; // rcx
  __int64 v30; // r8
  int v31; // ecx
  int v32; // eax
  int v33; // eax
  __int64 **v34; // rbx
  char v35; // al
  __int64 **v36; // rbx
  char v37; // al
  __int64 **v38; // rbx
  char v39; // al
  _QWORD **v40; // r15
  NTSTATUS v41; // eax
  char v42; // r13
  _QWORD *v43; // rax
  _QWORD *v44; // rcx
  __int64 v45; // rdx
  char v46; // r8
  __int64 v47; // rdx
  int v48; // eax
  int v49; // eax
  int v50; // ecx
  int v51; // eax
  __int64 **v52; // rbx
  __int64 **v53; // rbx
  int v54; // eax
  __int64 **j; // rbx
  __int64 *v56; // rax
  struct _FILE_OBJECT **v57; // rdx
  struct _IRP::$::$2AD798E65616C4F7304824DBFA27E419::$665C8370128C04AB892B069E6FB086E8 *p_ListEntry; // rax
  struct _LIST_ENTRY *v59; // rcx
  struct _LIST_ENTRY *v60; // rdx
  char v62; // [rsp+44h] [rbp-164h]
  char v63; // [rsp+45h] [rbp-163h] BYREF
  __int64 v64; // [rsp+48h] [rbp-160h] BYREF
  char v65; // [rsp+50h] [rbp-158h]
  _QWORD **v66; // [rsp+58h] [rbp-150h] BYREF
  PVOID P; // [rsp+60h] [rbp-148h] BYREF
  int v68; // [rsp+68h] [rbp-140h] BYREF
  _DWORD v69[3]; // [rsp+6Ch] [rbp-13Ch] BYREF
  PFAST_MUTEX FastMutex; // [rsp+78h] [rbp-130h]
  __int64 v71; // [rsp+80h] [rbp-128h] BYREF
  __int64 v72; // [rsp+88h] [rbp-120h] BYREF
  _QWORD *v73; // [rsp+90h] [rbp-118h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+98h] [rbp-110h]
  struct _EVENT_DATA_DESCRIPTOR v75; // [rsp+A0h] [rbp-108h] BYREF
  __int64 *v76; // [rsp+C0h] [rbp-E8h]
  __int64 v77; // [rsp+C8h] [rbp-E0h]
  int *v78; // [rsp+D0h] [rbp-D8h]
  __int64 v79; // [rsp+D8h] [rbp-D0h]
  _DWORD *v80; // [rsp+E0h] [rbp-C8h]
  __int64 v81; // [rsp+E8h] [rbp-C0h]
  __int64 *v82; // [rsp+F0h] [rbp-B8h]
  __int64 v83; // [rsp+F8h] [rbp-B0h]
  struct _EVENT_DATA_DESCRIPTOR v84; // [rsp+100h] [rbp-A8h] BYREF
  _QWORD ***v85; // [rsp+120h] [rbp-88h]
  __int64 v86; // [rsp+128h] [rbp-80h]
  char *v87; // [rsp+130h] [rbp-78h]
  __int64 v88; // [rsp+138h] [rbp-70h]
  _QWORD *v89; // [rsp+140h] [rbp-68h]
  __int64 v90; // [rsp+148h] [rbp-60h]
  __int64 *v91; // [rsp+150h] [rbp-58h]
  __int64 v92; // [rsp+158h] [rbp-50h]

  v64 = a2;
  v69[1] = a4;
  v66 = a5;
  v11 = 0;
  P = 0LL;
  FastMutex = 0LL;
  v62 = 0;
  v12 = 0;
  v63 = 0;
  v65 = 0;
  Oplock = *a1;
  if ( !*a1 )
  {
    Oplock = FsRtlpAllocateOplock();
    *a1 = Oplock;
  }
  if ( !a7 && a4 != 0x10000 )
  {
    FastMutex = (PFAST_MUTEX)Oplock[19];
    ExAcquireFastMutexUnsafe(FastMutex);
    v62 = 1;
  }
  if ( (Oplock[18] & 0x10000) != 0
    && *(_BYTE *)v64 == 13
    && FsRtlpCallerIsAtomicRequestor((__int64)Oplock, *(_QWORD *)(v64 + 48), &P) )
  {
    if ( (v14 & 0x20000) != 0 )
    {
      v15 = (PVOID *)P;
      FsRtlpOplockDequeueRH((__int64)P);
      v17 = (_QWORD **)v15[7];
      v18 = (PVOID *)v15[8];
      if ( v17[1] != v15 + 7 || *v18 != v15 + 7 )
      {
        __fastfail(3u);
      }
      *v18 = v17;
      v17[1] = v18;
      if ( (_QWORD *)Oplock[15] == Oplock + 15 )
      {
        *((_DWORD *)Oplock + 36) &= 0xFFFCFFFF;
      }
      if ( v15[5] != v16 )
      {
        FsRtlpClearOwner((__int64)Oplock, (__int64)v15);
      }
      FsRtlpFreeRHOpContext(v15, 1);
      P = 0LL;
      FsRtlpComputeShareableOplockState((__int64)Oplock);
      goto LABEL_155;
    }
    for ( i = (__int64 *)Oplock[11]; i != Oplock + 11; i = (__int64 *)*i )
    {
      v20 = i;
      if ( !*((_BYTE *)i + 53) || a4 != 12288 )
      {
        i = (__int64 *)i[1];
        FsRtlpRemoveAndCompleteWaitingIrp(v20);
      }
    }
    v21 = (PVOID *)P;
    FsRtlpOplockDequeueRH((__int64)P);
    v23 = (_QWORD **)v21[7];
    v24 = (PVOID *)v21[8];
    if ( v23[1] != v21 + 7 || *v24 != v21 + 7 )
    {
      __fastfail(3u);
    }
    *v24 = v23;
    v23[1] = v24;
    if ( (_QWORD *)Oplock[15] == Oplock + 15 )
    {
      *((_DWORD *)Oplock + 36) &= 0xFFFCFFFF;
    }
    if ( v21[5] != v22 )
    {
      FsRtlpClearOwner((__int64)Oplock, (__int64)v21);
    }
    FsRtlpFreeRHOpContext(v21, 1);
    P = 0LL;
    FsRtlpComputeShareableOplockState((__int64)Oplock);
    v12 = v63;
  }
  if ( !FsRtlpOplockUpperLowerCompatible(a4, a8) )
  {
    goto LABEL_155;
  }
  if ( (a4 & 0x1000) == 0 && a4 != 0x10000 )
  {
    goto LABEL_42;
  }
  v26 = v64;
  v27 = *(SECTION_OBJECT_POINTERS **)(*(_QWORD *)(v64 + 48) + 40LL);
  if ( !v27 )
  {
LABEL_43:
    if ( !a7 && (Oplock[18] & 0x40) != 0 )
    {
      goto LABEL_45;
    }
    switch ( a4 )
    {
      case 0x10:
        v48 = *((_DWORD *)Oplock + 36);
        if ( (v48 & 1) == 0 )
        {
          v49 = v48 & 0x1F0FFDF;
          if ( v49 != 16 && v49 != 4096 && v49 != 4112 )
          {
            goto LABEL_155;
          }
        }
        break;
      case 0x1000:
        break;
      case 0x3000:
      case 0x10000:
        if ( !a7
          && (v31 = *((_DWORD *)Oplock + 36), (v31 & 1) == 0)
          && (v32 = v31 & 0x1F0FFDF, (v31 & 0x1F0FFDF) != 0x1000)
          && v32 != 12288
          && v32 != 45056
          && v32 != 1060864
          && v32 != 8400896
          && (v31 & 0x10000) == 0
          || *(_BYTE *)(*(_QWORD *)(v26 + 48) + 73LL) != (_BYTE)v25 )
        {
LABEL_45:
          if ( a4 == 0x10000 )
          {
            v11 = -1073739511;
            goto LABEL_157;
          }
LABEL_155:
          v11 = -1073741598;
LABEL_156:
          a3->IoStatus.Status = STATUS_OPLOCK_NOT_GRANTED;
          IofCompleteRequest(a3, 1);
          LOBYTE(v25) = 0;
          goto LABEL_157;
        }
        if ( !a7 )
        {
          v33 = Oplock[18] & 0x1F0FFDF;
          if ( v33 == 4096 || v33 == 45056 )
          {
            v34 = (__int64 **)Oplock[5];
            while ( v34 != Oplock + 5 )
            {
              v35 = FsRtlpOplockKeysEqual(*(struct _FILE_OBJECT **)(v26 + 48), (struct _FILE_OBJECT *)v34[2][6], 0);
              LOBYTE(v25) = 0;
              if ( v35 )
              {
                if ( a4 == 0x10000 )
                {
LABEL_67:
                  v11 = -1073741597;
                  goto LABEL_157;
                }
                FsRtlpRemoveAndCompleteReadOnlyIrp((_QWORD *)*v34[1], 533, 0x3000u, (__int64)Oplock);
                v26 = v64;
                break;
              }
              v34 = (__int64 **)*v34;
              v26 = v64;
            }
          }
          if ( (((Oplock[18] & 0x1F0FFDF) - 12288) & 0xFFFF7FFF) == 0 )
          {
            v36 = (__int64 **)Oplock[7];
            while ( v36 != Oplock + 7 )
            {
              v37 = FsRtlpOplockKeysEqual(*(struct _FILE_OBJECT **)(v26 + 48), (struct _FILE_OBJECT *)v36[3], 0);
              LOBYTE(v25) = 0;
              if ( v37 && !v36[7] )
              {
                if ( a4 == 0x10000 )
                {
                  goto LABEL_67;
                }
                FsRtlpRemoveAndCompleteRHIrp((_QWORD *)*v36[1], (__int64)Oplock, 533, 0x3000u, 0, 0, 0, 0);
                break;
              }
              v36 = (__int64 **)*v36;
              v26 = v64;
            }
          }
          v38 = (__int64 **)Oplock[9];
          if ( v38 != Oplock + 9 )
          {
            while ( 1 )
            {
              if ( v38 == Oplock + 9 )
              {
                v26 = v64;
                goto LABEL_86;
              }
              v39 = FsRtlpOplockKeysEqual(*(struct _FILE_OBJECT **)(v64 + 48), (struct _FILE_OBJECT *)v38[3], 0);
              LOBYTE(v25) = 0;
              if ( v39 )
              {
                break;
              }
              v38 = (__int64 **)*v38;
            }
            v11 = -1073741598;
            if ( a4 == 0x10000 )
            {
              goto LABEL_157;
            }
            goto LABEL_156;
          }
          v26 = v64;
        }
LABEL_86:
        v40 = v66;
        (*v66)[4] = KeGetCurrentThread()->ApcState.Process;
        (*v40)[3] = *(_QWORD *)(v26 + 48);
        v41 = FsRtlpOplockEnqueueRH(Oplock + 7, *v40);
        v11 = v41;
        LOBYTE(v25) = 0;
        if ( v41 < 0 )
        {
          if ( a4 == 0x10000 )
          {
            goto LABEL_157;
          }
          a3->IoStatus.Status = v41;
          IofCompleteRequest(a3, 1);
          goto LABEL_89;
        }
        v42 = 0;
        if ( a4 == 0x10000 )
        {
          v43 = *v40 + 7;
          v44 = Oplock + 15;
          v45 = Oplock[15];
          if ( *(_QWORD **)(v45 + 8) != Oplock + 15 )
          {
            __fastfail(3u);
          }
          *v43 = v45;
          v43[1] = v44;
          *(_QWORD *)(v45 + 8) = v43;
          *v44 = v43;
          v11 = 0;
        }
        else
        {
          CurrentThread = KeGetCurrentThread();
          (*v40)[5] = CurrentThread;
          ObfReferenceObjectWithTag((PVOID)(*v40)[5], 'tlfD');
          (*v40)[2] = a3;
          a3->Tail.Overlay.CurrentStackLocation->Control |= 1u;
          v11 = 259;
          a3->IoStatus.Status = 0;
          a3->IoStatus.Information = (ULONG_PTR)Oplock;
          if ( a6 )
          {
            ObfReferenceObjectWithTag((PVOID)(*v40)[3], 'tlfD');
          }
          a3->CancelIrql = KeAcquireQueuedSpinLock(7uLL);
          if ( a3->Cancel )
          {
            if ( !a6 || (v46 = 0, !a7) )
            {
              v46 = 1;
            }
            FsRtlpCancelOplockRHIrp((__int64)a3, 1, v46);
            v40 = v66;
            goto LABEL_103;
          }
          _InterlockedExchange64((volatile __int64 *)&a3->CancelRoutine, (__int64)FsRtlpOplockRHIrpCancelRoutine);
          KeReleaseQueuedSpinLock(7uLL, a3->CancelIrql);
          v11 = 259;
          v40 = v66;
        }
        v42 = 1;
LABEL_103:
        if ( (unsigned int)dword_140E06C50 > 5 )
        {
          LODWORD(v66) = a4;
          v85 = &v66;
          v86 = 4LL;
          v63 = a7;
          v87 = &v63;
          v88 = 1LL;
          v73 = Oplock;
          v89 = &v73;
          v90 = 8LL;
          LODWORD(v64) = *((_DWORD *)Oplock + 36);
          v91 = &v64;
          v92 = 4LL;
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_140E06C50,
            (unsigned __int8 *)word_14004592A,
            0LL,
            0LL,
            6u,
            &v84);
        }
        FsRtlpComputeShareableOplockState((__int64)Oplock);
        v47 = (__int64)*v40;
        LOBYTE(v25) = 0;
        *v40 = 0LL;
        if ( a4 == 0x10000 )
        {
          *((_DWORD *)Oplock + 36) |= 0x10000u;
        }
        if ( !v42 )
        {
          goto LABEL_157;
        }
        FsRtlpOplockTryPrepForAckTimeout(
          (__int64)Oplock,
          *(struct _FILE_OBJECT **)(v47 + 24),
          (__int64)a3,
          v47 + 72,
          (void **)(v47 + 88));
LABEL_89:
        LOBYTE(v25) = 0;
        goto LABEL_157;
      default:
LABEL_154:
        if ( v12 )
        {
          goto LABEL_157;
        }
        goto LABEL_155;
    }
    if ( !a7 )
    {
      v50 = *((_DWORD *)Oplock + 36);
      if ( (v50 & 1) == 0 )
      {
        v51 = v50 & 0x1F0FFDF;
        if ( (v50 & 0x1F0FFDF) != 0x10
          && v51 != 4096
          && v51 != 4112
          && v51 != 12288
          && v51 != 45056
          && v51 != 1060864
          && v51 != 8400896
          && (v50 & 0x10000) == 0 )
        {
          goto LABEL_155;
        }
      }
      v52 = (__int64 **)Oplock[7];
      if ( v52 != Oplock + 7 || (_QWORD *)Oplock[9] != Oplock + 9 )
      {
        while ( v52 != Oplock + 7 )
        {
          if ( FsRtlpOplockKeysEqual(*(struct _FILE_OBJECT **)(v26 + 48), (struct _FILE_OBJECT *)v52[3], 0) )
          {
            goto LABEL_155;
          }
          v52 = (__int64 **)*v52;
          v26 = v64;
        }
        v53 = (__int64 **)Oplock[9];
        while ( v53 != Oplock + 9 )
        {
          if ( FsRtlpOplockKeysEqual(*(struct _FILE_OBJECT **)(v26 + 48), (struct _FILE_OBJECT *)v53[3], 0) )
          {
            goto LABEL_155;
          }
          v53 = (__int64 **)*v53;
          v26 = v64;
        }
        v25 = 0;
      }
      v54 = Oplock[18] & 0x1F0FFDF;
      if ( v54 == 16 || v54 == 4096 || v54 == 4112 || v54 == 45056 )
      {
        for ( j = (__int64 **)Oplock[5]; j != Oplock + 5; j = (__int64 **)*j )
        {
          v56 = j[2];
          v57 = (struct _FILE_OBJECT **)(v56 + 6);
          if ( *((_DWORD *)v56 + 6) == 590400 || *v57 != *(struct _FILE_OBJECT **)(v26 + 48) )
          {
            if ( FsRtlpOplockKeysEqual(*(struct _FILE_OBJECT **)(v26 + 48), *v57, 0) )
            {
              FsRtlpRemoveAndCompleteReadOnlyIrp((_QWORD *)*j[1], 533, a4 & 0x7000, (__int64)Oplock);
              break;
            }
            v26 = v64;
          }
        }
        v25 = 0;
      }
    }
    a3->Tail.Overlay.CurrentStackLocation->Control |= 1u;
    a3->IoStatus.Status = v25;
    p_ListEntry = (struct _IRP::$::$2AD798E65616C4F7304824DBFA27E419::$665C8370128C04AB892B069E6FB086E8 *)&a3->Tail.Overlay.ListEntry;
    v59 = (struct _LIST_ENTRY *)(Oplock + 5);
    v60 = (struct _LIST_ENTRY *)Oplock[5];
    if ( v60->Blink != (struct _LIST_ENTRY *)(Oplock + 5) )
    {
      __fastfail(3u);
    }
    p_ListEntry->ListEntry.Flink = v60;
    a3->Tail.Overlay.ListEntry.Blink = v59;
    v60->Blink = &p_ListEntry->ListEntry;
    v59->Flink = &p_ListEntry->ListEntry;
    a3->IoStatus.Information = (ULONG_PTR)Oplock;
    FsRtlpComputeShareableOplockState((__int64)Oplock);
    if ( a6 )
    {
      ObfReferenceObjectWithTag(*(PVOID *)(v64 + 48), 'tlfD');
    }
    a3->CancelIrql = KeAcquireQueuedSpinLock(7uLL);
    if ( a3->Cancel )
    {
      FsRtlpCancelReadOnlyOplockIrp((__int64)a3, 1);
    }
    else
    {
      _InterlockedExchange64((volatile __int64 *)&a3->CancelRoutine, (__int64)FsRtlpReadOnlyOplockIrpCancelRoutine);
      KeReleaseQueuedSpinLock(7uLL, a3->CancelIrql);
    }
    v12 = 1;
    v11 = 259;
    LOBYTE(v25) = 0;
    goto LABEL_154;
  }
  HaveUserWritableReferences = MmDoesFileHaveUserWritableReferences(v27);
  v25 = 0;
  if ( !HaveUserWritableReferences )
  {
LABEL_42:
    v26 = v64;
    goto LABEL_43;
  }
  if ( a4 != 0x10000 )
  {
    MasterIrp = a3->AssociatedIrp.MasterIrp;
    LODWORD(MasterIrp->MdlAddress) = 0;
    HIDWORD(MasterIrp->MdlAddress) |= 4u;
    if ( (unsigned int)dword_140E06C50 > 5 && tlgKeywordOn((__int64)&dword_140E06C50, 0x400000000000LL) )
    {
      v71 = 1LL;
      v76 = &v71;
      v77 = 8LL;
      v68 = a4;
      v78 = &v68;
      v79 = v30;
      v69[0] = *((_DWORD *)Oplock + 36);
      v80 = v69;
      v81 = v30;
      v72 = 0x1000000LL;
      v82 = &v72;
      v83 = 8LL;
      tlgWriteAgg((__int64)&dword_140E06C50, (unsigned __int8 *)&word_14004555E, v30, v30 + 2, &v75);
    }
    goto LABEL_155;
  }
  v11 = -1073741598;
LABEL_157:
  if ( v62 != (_BYTE)v25 && a4 != 0x10000 )
  {
    ExReleaseFastMutexUnsafe(FastMutex);
  }
  return v11;
}

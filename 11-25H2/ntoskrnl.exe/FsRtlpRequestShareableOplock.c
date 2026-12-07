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
        __int64 a3,
        int a4,
        _QWORD **a5,
        char a6,
        char a7,
        int a8)
{
  unsigned int v11; // ebx
  char v12; // r13
  _QWORD *Oplock; // rdi
  __int64 v14; // rdx
  int v15; // r11d
  PVOID *v16; // rbx
  PVOID v17; // r10
  _QWORD **v18; // rcx
  PVOID *v19; // rax
  __int64 *i; // r15
  _QWORD *v21; // rcx
  PVOID *v22; // r15
  PVOID v23; // r10
  _QWORD **v24; // rcx
  PVOID *v25; // rax
  int v26; // r10d
  __int64 v27; // r8
  SECTION_OBJECT_POINTERS *v28; // rcx
  ULONG HaveUserWritableReferences; // eax
  __int64 v30; // rcx
  __int64 v31; // r8
  int v32; // ecx
  int v33; // eax
  int v34; // eax
  __int64 **v35; // rbx
  char v36; // al
  __int64 **v37; // rbx
  char v38; // al
  __int64 **v39; // rbx
  char v40; // al
  _QWORD **v41; // r15
  int v42; // eax
  char v43; // r13
  _QWORD *v44; // rax
  _QWORD *v45; // rcx
  __int64 v46; // rdx
  char v47; // r8
  __int64 v48; // rdx
  int v49; // eax
  int v50; // eax
  int v51; // ecx
  int v52; // eax
  __int64 **v53; // rbx
  __int64 **v54; // rbx
  int v55; // eax
  __int64 **j; // rbx
  __int64 *v57; // rax
  struct _FILE_OBJECT **v58; // rdx
  _QWORD *v59; // rax
  _QWORD *v60; // rcx
  __int64 v61; // rdx
  char v63; // [rsp+44h] [rbp-164h]
  char v64; // [rsp+45h] [rbp-163h] BYREF
  __int64 v65; // [rsp+48h] [rbp-160h] BYREF
  char v66; // [rsp+50h] [rbp-158h]
  _QWORD **v67; // [rsp+58h] [rbp-150h] BYREF
  PVOID P; // [rsp+60h] [rbp-148h] BYREF
  int v69; // [rsp+68h] [rbp-140h] BYREF
  _DWORD v70[3]; // [rsp+6Ch] [rbp-13Ch] BYREF
  PFAST_MUTEX FastMutex; // [rsp+78h] [rbp-130h]
  __int64 v72; // [rsp+80h] [rbp-128h] BYREF
  __int64 v73; // [rsp+88h] [rbp-120h] BYREF
  _QWORD *v74; // [rsp+90h] [rbp-118h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+98h] [rbp-110h]
  struct _EVENT_DATA_DESCRIPTOR v76; // [rsp+A0h] [rbp-108h] BYREF
  __int64 *v77; // [rsp+C0h] [rbp-E8h]
  __int64 v78; // [rsp+C8h] [rbp-E0h]
  int *v79; // [rsp+D0h] [rbp-D8h]
  __int64 v80; // [rsp+D8h] [rbp-D0h]
  _DWORD *v81; // [rsp+E0h] [rbp-C8h]
  __int64 v82; // [rsp+E8h] [rbp-C0h]
  __int64 *v83; // [rsp+F0h] [rbp-B8h]
  __int64 v84; // [rsp+F8h] [rbp-B0h]
  struct _EVENT_DATA_DESCRIPTOR v85; // [rsp+100h] [rbp-A8h] BYREF
  _QWORD *v86; // [rsp+120h] [rbp-88h]
  __int64 v87; // [rsp+128h] [rbp-80h]
  char *v88; // [rsp+130h] [rbp-78h]
  __int64 v89; // [rsp+138h] [rbp-70h]
  _QWORD *v90; // [rsp+140h] [rbp-68h]
  __int64 v91; // [rsp+148h] [rbp-60h]
  __int64 *v92; // [rsp+150h] [rbp-58h]
  __int64 v93; // [rsp+158h] [rbp-50h]

  v65 = a2;
  v70[1] = a4;
  v67 = a5;
  v11 = 0;
  P = 0LL;
  FastMutex = 0LL;
  v63 = 0;
  v12 = 0;
  v64 = 0;
  v66 = 0;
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
    v63 = 1;
  }
  if ( (Oplock[18] & 0x10000) != 0
    && *(_BYTE *)v65 == 13
    && FsRtlpCallerIsAtomicRequestor((__int64)Oplock, *(_QWORD *)(v65 + 48), &P) )
  {
    if ( (v15 & 0x20000) != 0 )
    {
      v16 = (PVOID *)P;
      FsRtlpOplockDequeueRH((__int64)P, v14);
      v18 = (_QWORD **)v16[7];
      v19 = (PVOID *)v16[8];
      if ( v18[1] != v16 + 7 || *v19 != v16 + 7 )
      {
        __fastfail(3u);
      }
      *v19 = v18;
      v18[1] = v19;
      if ( (_QWORD *)Oplock[15] == Oplock + 15 )
      {
        *((_DWORD *)Oplock + 36) &= 0xFFFCFFFF;
      }
      if ( v16[5] != v17 )
      {
        FsRtlpClearOwner((__int64)Oplock, (__int64)v16);
      }
      FsRtlpFreeRHOpContext(v16, 1);
      P = 0LL;
      FsRtlpComputeShareableOplockState((__int64)Oplock);
      goto LABEL_155;
    }
    for ( i = (__int64 *)Oplock[11]; i != Oplock + 11; i = (__int64 *)*i )
    {
      v21 = i;
      if ( !*((_BYTE *)i + 53) || a4 != 12288 )
      {
        i = (__int64 *)i[1];
        FsRtlpRemoveAndCompleteWaitingIrp(v21);
      }
    }
    v22 = (PVOID *)P;
    FsRtlpOplockDequeueRH((__int64)P, v14);
    v24 = (_QWORD **)v22[7];
    v25 = (PVOID *)v22[8];
    if ( v24[1] != v22 + 7 || *v25 != v22 + 7 )
    {
      __fastfail(3u);
    }
    *v25 = v24;
    v24[1] = v25;
    if ( (_QWORD *)Oplock[15] == Oplock + 15 )
    {
      *((_DWORD *)Oplock + 36) &= 0xFFFCFFFF;
    }
    if ( v22[5] != v23 )
    {
      FsRtlpClearOwner((__int64)Oplock, (__int64)v22);
    }
    FsRtlpFreeRHOpContext(v22, 1);
    P = 0LL;
    FsRtlpComputeShareableOplockState((__int64)Oplock);
    v12 = v64;
  }
  if ( !FsRtlpOplockUpperLowerCompatible(a4, a8) )
  {
    goto LABEL_155;
  }
  if ( (a4 & 0x1000) == 0 && a4 != 0x10000 )
  {
    goto LABEL_42;
  }
  v27 = v65;
  v28 = *(SECTION_OBJECT_POINTERS **)(*(_QWORD *)(v65 + 48) + 40LL);
  if ( !v28 )
  {
LABEL_43:
    if ( !a7 && (Oplock[18] & 0x40) != 0 )
    {
      goto LABEL_45;
    }
    switch ( a4 )
    {
      case 0x10:
        v49 = *((_DWORD *)Oplock + 36);
        if ( (v49 & 1) == 0 )
        {
          v50 = v49 & 0x1F0FFDF;
          if ( v50 != 16 && v50 != 4096 && v50 != 4112 )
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
          && (v32 = *((_DWORD *)Oplock + 36), (v32 & 1) == 0)
          && (v33 = v32 & 0x1F0FFDF, (v32 & 0x1F0FFDF) != 0x1000)
          && v33 != 12288
          && v33 != 45056
          && v33 != 1060864
          && v33 != 8400896
          && (v32 & 0x10000) == 0
          || *(_BYTE *)(*(_QWORD *)(v27 + 48) + 73LL) != (_BYTE)v26 )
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
          *(_DWORD *)(a3 + 48) = -1073741598;
          IofCompleteRequest((PIRP)a3, 1);
          LOBYTE(v26) = 0;
          goto LABEL_157;
        }
        if ( !a7 )
        {
          v34 = Oplock[18] & 0x1F0FFDF;
          if ( v34 == 4096 || v34 == 45056 )
          {
            v35 = (__int64 **)Oplock[5];
            while ( v35 != Oplock + 5 )
            {
              v36 = FsRtlpOplockKeysEqual(*(struct _FILE_OBJECT **)(v27 + 48), (struct _FILE_OBJECT *)v35[2][6], 0);
              LOBYTE(v26) = 0;
              if ( v36 )
              {
                if ( a4 == 0x10000 )
                {
LABEL_67:
                  v11 = -1073741597;
                  goto LABEL_157;
                }
                FsRtlpRemoveAndCompleteReadOnlyIrp((_QWORD *)*v35[1], 533, 0x3000u, (__int64)Oplock);
                v27 = v65;
                break;
              }
              v35 = (__int64 **)*v35;
              v27 = v65;
            }
          }
          if ( (((Oplock[18] & 0x1F0FFDF) - 12288) & 0xFFFF7FFF) == 0 )
          {
            v37 = (__int64 **)Oplock[7];
            while ( v37 != Oplock + 7 )
            {
              v38 = FsRtlpOplockKeysEqual(*(struct _FILE_OBJECT **)(v27 + 48), (struct _FILE_OBJECT *)v37[3], 0);
              LOBYTE(v26) = 0;
              if ( v38 && !v37[7] )
              {
                if ( a4 == 0x10000 )
                {
                  goto LABEL_67;
                }
                FsRtlpRemoveAndCompleteRHIrp((_QWORD *)*v37[1], (__int64)Oplock, 533, 0x3000u, 0, 0, 0, 0);
                break;
              }
              v37 = (__int64 **)*v37;
              v27 = v65;
            }
          }
          v39 = (__int64 **)Oplock[9];
          if ( v39 != Oplock + 9 )
          {
            while ( 1 )
            {
              if ( v39 == Oplock + 9 )
              {
                v27 = v65;
                goto LABEL_86;
              }
              v40 = FsRtlpOplockKeysEqual(*(struct _FILE_OBJECT **)(v65 + 48), (struct _FILE_OBJECT *)v39[3], 0);
              LOBYTE(v26) = 0;
              if ( v40 )
              {
                break;
              }
              v39 = (__int64 **)*v39;
            }
            v11 = -1073741598;
            if ( a4 == 0x10000 )
            {
              goto LABEL_157;
            }
            goto LABEL_156;
          }
          v27 = v65;
        }
LABEL_86:
        v41 = v67;
        (*v67)[4] = KeGetCurrentThread()->ApcState.Process;
        (*v41)[3] = *(_QWORD *)(v27 + 48);
        v42 = FsRtlpOplockEnqueueRH(Oplock + 7, *v41);
        v11 = v42;
        LOBYTE(v26) = 0;
        if ( v42 < 0 )
        {
          if ( a4 == 0x10000 )
          {
            goto LABEL_157;
          }
          *(_DWORD *)(a3 + 48) = v42;
          IofCompleteRequest((PIRP)a3, 1);
          goto LABEL_89;
        }
        v43 = 0;
        if ( a4 == 0x10000 )
        {
          v44 = *v41 + 7;
          v45 = Oplock + 15;
          v46 = Oplock[15];
          if ( *(_QWORD **)(v46 + 8) != Oplock + 15 )
          {
            __fastfail(3u);
          }
          *v44 = v46;
          v44[1] = v45;
          *(_QWORD *)(v46 + 8) = v44;
          *v45 = v44;
          v11 = 0;
        }
        else
        {
          CurrentThread = KeGetCurrentThread();
          (*v41)[5] = CurrentThread;
          ObfReferenceObjectWithTag((PVOID)(*v41)[5], 'tlfD');
          (*v41)[2] = a3;
          *(_BYTE *)(*(_QWORD *)(a3 + 184) + 3LL) |= 1u;
          v11 = 259;
          *(_DWORD *)(a3 + 48) = 0;
          *(_QWORD *)(a3 + 56) = Oplock;
          if ( a6 )
          {
            ObfReferenceObjectWithTag((PVOID)(*v41)[3], 'tlfD');
          }
          *(_BYTE *)(a3 + 69) = KeAcquireQueuedSpinLock(7uLL);
          if ( *(_BYTE *)(a3 + 68) )
          {
            if ( !a6 || (v47 = 0, !a7) )
            {
              v47 = 1;
            }
            FsRtlpCancelOplockRHIrp(a3, 1, v47);
            v41 = v67;
            goto LABEL_103;
          }
          _InterlockedExchange64((volatile __int64 *)(a3 + 104), (__int64)FsRtlpOplockRHIrpCancelRoutine);
          KeReleaseQueuedSpinLock(7uLL, *(_BYTE *)(a3 + 69));
          v11 = 259;
          v41 = v67;
        }
        v43 = 1;
LABEL_103:
        if ( (unsigned int)dword_140E06C50 > 5 )
        {
          LODWORD(v67) = a4;
          v86 = &v67;
          v87 = 4LL;
          v64 = a7;
          v88 = &v64;
          v89 = 1LL;
          v74 = Oplock;
          v90 = &v74;
          v91 = 8LL;
          LODWORD(v65) = *((_DWORD *)Oplock + 36);
          v92 = &v65;
          v93 = 4LL;
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_140E06C50,
            (unsigned __int8 *)word_14004592A,
            0LL,
            0LL,
            6u,
            &v85);
        }
        FsRtlpComputeShareableOplockState((__int64)Oplock);
        v48 = (__int64)*v41;
        LOBYTE(v26) = 0;
        *v41 = 0LL;
        if ( a4 == 0x10000 )
        {
          *((_DWORD *)Oplock + 36) |= 0x10000u;
        }
        if ( !v43 )
        {
          goto LABEL_157;
        }
        FsRtlpOplockTryPrepForAckTimeout(
          (__int64)Oplock,
          *(struct _FILE_OBJECT **)(v48 + 24),
          a3,
          v48 + 72,
          (void **)(v48 + 88));
LABEL_89:
        LOBYTE(v26) = 0;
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
      v51 = *((_DWORD *)Oplock + 36);
      if ( (v51 & 1) == 0 )
      {
        v52 = v51 & 0x1F0FFDF;
        if ( (v51 & 0x1F0FFDF) != 0x10
          && v52 != 4096
          && v52 != 4112
          && v52 != 12288
          && v52 != 45056
          && v52 != 1060864
          && v52 != 8400896
          && (v51 & 0x10000) == 0 )
        {
          goto LABEL_155;
        }
      }
      v53 = (__int64 **)Oplock[7];
      if ( v53 != Oplock + 7 || (_QWORD *)Oplock[9] != Oplock + 9 )
      {
        while ( v53 != Oplock + 7 )
        {
          if ( FsRtlpOplockKeysEqual(*(struct _FILE_OBJECT **)(v27 + 48), (struct _FILE_OBJECT *)v53[3], 0) )
          {
            goto LABEL_155;
          }
          v53 = (__int64 **)*v53;
          v27 = v65;
        }
        v54 = (__int64 **)Oplock[9];
        while ( v54 != Oplock + 9 )
        {
          if ( FsRtlpOplockKeysEqual(*(struct _FILE_OBJECT **)(v27 + 48), (struct _FILE_OBJECT *)v54[3], 0) )
          {
            goto LABEL_155;
          }
          v54 = (__int64 **)*v54;
          v27 = v65;
        }
        v26 = 0;
      }
      v55 = Oplock[18] & 0x1F0FFDF;
      if ( v55 == 16 || v55 == 4096 || v55 == 4112 || v55 == 45056 )
      {
        for ( j = (__int64 **)Oplock[5]; j != Oplock + 5; j = (__int64 **)*j )
        {
          v57 = j[2];
          v58 = (struct _FILE_OBJECT **)(v57 + 6);
          if ( *((_DWORD *)v57 + 6) == 590400 || *v58 != *(struct _FILE_OBJECT **)(v27 + 48) )
          {
            if ( FsRtlpOplockKeysEqual(*(struct _FILE_OBJECT **)(v27 + 48), *v58, 0) )
            {
              FsRtlpRemoveAndCompleteReadOnlyIrp((_QWORD *)*j[1], 533, a4 & 0x7000, (__int64)Oplock);
              break;
            }
            v27 = v65;
          }
        }
        v26 = 0;
      }
    }
    *(_BYTE *)(*(_QWORD *)(a3 + 184) + 3LL) |= 1u;
    *(_DWORD *)(a3 + 48) = v26;
    v59 = (_QWORD *)(a3 + 168);
    v60 = Oplock + 5;
    v61 = Oplock[5];
    if ( *(_QWORD **)(v61 + 8) != Oplock + 5 )
    {
      __fastfail(3u);
    }
    *v59 = v61;
    *(_QWORD *)(a3 + 176) = v60;
    *(_QWORD *)(v61 + 8) = v59;
    *v60 = v59;
    *(_QWORD *)(a3 + 56) = Oplock;
    FsRtlpComputeShareableOplockState((__int64)Oplock);
    if ( a6 )
    {
      ObfReferenceObjectWithTag(*(PVOID *)(v65 + 48), 'tlfD');
    }
    *(_BYTE *)(a3 + 69) = KeAcquireQueuedSpinLock(7uLL);
    if ( *(_BYTE *)(a3 + 68) )
    {
      FsRtlpCancelReadOnlyOplockIrp(a3, 1);
    }
    else
    {
      _InterlockedExchange64((volatile __int64 *)(a3 + 104), (__int64)FsRtlpReadOnlyOplockIrpCancelRoutine);
      KeReleaseQueuedSpinLock(7uLL, *(_BYTE *)(a3 + 69));
    }
    v12 = 1;
    v11 = 259;
    LOBYTE(v26) = 0;
    goto LABEL_154;
  }
  HaveUserWritableReferences = MmDoesFileHaveUserWritableReferences(v28);
  v26 = 0;
  if ( !HaveUserWritableReferences )
  {
LABEL_42:
    v27 = v65;
    goto LABEL_43;
  }
  if ( a4 != 0x10000 )
  {
    v30 = *(_QWORD *)(a3 + 24);
    *(_DWORD *)(v30 + 8) = 0;
    *(_DWORD *)(v30 + 12) |= 4u;
    if ( (unsigned int)dword_140E06C50 > 5 && tlgKeywordOn((__int64)&dword_140E06C50, 0x400000000000LL) )
    {
      v72 = 1LL;
      v77 = &v72;
      v78 = 8LL;
      v69 = a4;
      v79 = &v69;
      v80 = v31;
      v70[0] = *((_DWORD *)Oplock + 36);
      v81 = v70;
      v82 = v31;
      v73 = 0x1000000LL;
      v83 = &v73;
      v84 = 8LL;
      tlgWriteAgg((__int64)&dword_140E06C50, (unsigned __int8 *)&word_14004555E, v31, v31 + 2, &v76);
    }
    goto LABEL_155;
  }
  v11 = -1073741598;
LABEL_157:
  if ( v63 != (_BYTE)v26 && a4 != 0x10000 )
  {
    ExReleaseFastMutexUnsafe(FastMutex);
  }
  return v11;
}

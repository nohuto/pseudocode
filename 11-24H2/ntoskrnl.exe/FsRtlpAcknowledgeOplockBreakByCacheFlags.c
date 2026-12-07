/*
 * XREFs of FsRtlpAcknowledgeOplockBreakByCacheFlags
 * Callers:
 *     FsRtlpOplockFsctrlInternal
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExAcquireFastMutexUnsafe
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseFastMutexUnsafe
 *     FsRtlpCancelExclusiveIrp
 *     FsRtlpClearOwner
 *     FsRtlpComputeShareableOplockState
 *     FsRtlpFreeRHOpContext
 *     FsRtlpGrantAnyOplockFromExclusive
 *     FsRtlpModifyThreadPriorities
 *     FsRtlpOplockDequeueRH
 *     FsRtlpOplockKeysEqual
 *     FsRtlpOplockMoveAckTimeout
 *     FsRtlpOplockPerfMoveData
 *     FsRtlpOplockPerfSendData
 *     FsRtlpOplockUpperLowerCompatible
 *     FsRtlpReleaseIrpsWaitingForRH
 *     FsRtlpRemoveAndCompleteWaitingIrp
 *     FsRtlpRequestShareableOplock
 *     IofCompleteRequest
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 */

__int64 __fastcall FsRtlpAcknowledgeOplockBreakByCacheFlags(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 *a5,
        int a6)
{
  int v8; // eax
  PVOID ***Pool2; // r14
  int v11; // ecx
  int v12; // r12d
  struct _FILE_OBJECT *v13; // rdx
  __int64 v14; // r13
  struct _FILE_OBJECT *v15; // rdx
  struct _FILE_OBJECT *v16; // rcx
  PVOID ***v17; // r9
  __int64 v18; // r9
  __int64 *v19; // r9
  __int64 **v20; // rcx
  __int64 v21; // rax
  __int64 i; // rdi
  struct _FILE_OBJECT *v23; // rcx
  int v24; // eax
  int v25; // r13d
  __int64 v26; // rcx
  char v27; // di
  __int64 v28; // rcx
  PVOID ***v29; // r10
  PVOID ****v30; // rcx
  __int64 v31; // rax
  __int64 *v32; // r9
  __int64 v33; // r9
  struct _KTHREAD *v34; // rcx
  __int64 v35; // r13
  __int64 v36; // r9
  __int64 v37; // r9
  int v38; // eax
  char v39; // cl
  __int64 v40; // r8
  __int64 *v41; // rcx
  __int64 *v42; // [rsp+88h] [rbp-228h] BYREF
  char v43; // [rsp+90h] [rbp-220h]
  unsigned int v44; // [rsp+94h] [rbp-21Ch]
  char v45; // [rsp+98h] [rbp-218h]
  char v46; // [rsp+99h] [rbp-217h]
  char v47; // [rsp+9Ah] [rbp-216h] BYREF
  char v48; // [rsp+9Bh] [rbp-215h] BYREF
  char v49; // [rsp+9Ch] [rbp-214h]
  char v50; // [rsp+9Eh] [rbp-212h]
  int v51; // [rsp+A0h] [rbp-210h] BYREF
  PVOID ***v52; // [rsp+A8h] [rbp-208h] BYREF
  char v53; // [rsp+B0h] [rbp-200h]
  char v54; // [rsp+B1h] [rbp-1FFh]
  unsigned int v55; // [rsp+B4h] [rbp-1FCh] BYREF
  int v56; // [rsp+B8h] [rbp-1F8h] BYREF
  int v57; // [rsp+BCh] [rbp-1F4h] BYREF
  __int64 v58; // [rsp+C0h] [rbp-1F0h]
  __int64 v59; // [rsp+C8h] [rbp-1E8h]
  __int64 *v60; // [rsp+D0h] [rbp-1E0h] BYREF
  unsigned int v61; // [rsp+DCh] [rbp-1D4h] BYREF
  __int64 *v62; // [rsp+E0h] [rbp-1D0h] BYREF
  int v63; // [rsp+E8h] [rbp-1C8h] BYREF
  __int64 *v64; // [rsp+F0h] [rbp-1C0h] BYREF
  PVOID **v65; // [rsp+F8h] [rbp-1B8h] BYREF
  __int64 *v66; // [rsp+100h] [rbp-1B0h] BYREF
  __int64 v67; // [rsp+110h] [rbp-1A0h]
  struct _KTHREAD *CurrentThread; // [rsp+118h] [rbp-198h]
  struct _KTHREAD *v69; // [rsp+120h] [rbp-190h]
  struct _EVENT_DATA_DESCRIPTOR v70; // [rsp+128h] [rbp-188h] BYREF
  unsigned int *v71; // [rsp+148h] [rbp-168h]
  __int64 v72; // [rsp+150h] [rbp-160h]
  __int64 **v73; // [rsp+158h] [rbp-158h]
  __int64 v74; // [rsp+160h] [rbp-150h]
  int *v75; // [rsp+168h] [rbp-148h]
  __int64 v76; // [rsp+170h] [rbp-140h]
  struct _EVENT_DATA_DESCRIPTOR v77[2]; // [rsp+178h] [rbp-138h] BYREF
  unsigned int *v78; // [rsp+198h] [rbp-118h]
  __int64 v79; // [rsp+1A0h] [rbp-110h]
  int *v80; // [rsp+1A8h] [rbp-108h]
  __int64 v81; // [rsp+1B0h] [rbp-100h]
  __int64 **v82; // [rsp+1B8h] [rbp-F8h]
  __int64 v83; // [rsp+1C0h] [rbp-F0h]
  int *v84; // [rsp+1C8h] [rbp-E8h]
  __int64 v85; // [rsp+1D0h] [rbp-E0h]
  struct _EVENT_DATA_DESCRIPTOR v86; // [rsp+1D8h] [rbp-D8h] BYREF
  PVOID ***v87; // [rsp+1F8h] [rbp-B8h]
  __int64 v88; // [rsp+200h] [rbp-B0h]
  __int64 **v89; // [rsp+208h] [rbp-A8h]
  __int64 v90; // [rsp+210h] [rbp-A0h]
  int *v91; // [rsp+218h] [rbp-98h]
  __int64 v92; // [rsp+220h] [rbp-90h]

  v58 = a2;
  v42 = a1;
  v8 = (int)a5;
  v60 = a5;
  v44 = 0;
  Pool2 = 0LL;
  v52 = 0LL;
  v45 = 0;
  LOBYTE(v8) = 0;
  v49 = 0;
  v53 = 0;
  v46 = 0;
  v51 = v8;
  v54 = 0;
  v48 = 0;
  v47 = 0;
  if ( (unsigned int)dword_140E06C50 > 5 )
  {
    v61 = a4;
    v78 = &v61;
    v79 = 4LL;
    v63 = a6;
    v80 = &v63;
    v81 = 4LL;
    v64 = a1;
    v82 = &v64;
    v83 = 8LL;
    v57 = *((_DWORD *)a1 + 36);
    v84 = &v57;
    v85 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E06C50, (unsigned __int8 *)byte_1400452CB, 0LL, 0LL, 6u, v77);
    a1 = v42;
  }
  if ( !a1 )
  {
    *(_DWORD *)(a3 + 48) = -1073741597;
    IofCompleteRequest((PIRP)a3, 1);
    return 3221225699LL;
  }
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)a1[19]);
  v11 = *((_DWORD *)v42 + 36);
  if ( (v11 & 0xF00000) == 0 && (((v11 & 0x1F0FFDF) - 12288) & 0xFFFF7FFF) != 0
    || (((v11 & 0x1F0FFDF) - 12288) & 0xFFFF7FFF) == 0 && (__int64 *)v42[9] == v42 + 9 )
  {
LABEL_9:
    v44 = -1073741597;
    *(_DWORD *)(a3 + 48) = -1073741597;
    IofCompleteRequest((PIRP)a3, 1);
    goto LABEL_109;
  }
  v67 = *(_QWORD *)(a3 + 24);
  v12 = *(_DWORD *)(v67 + 8) & 4;
  v43 = v12 != 0;
  if ( v12 )
  {
    Pool2 = (PVOID ***)ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, 0x30uLL, 'orSF');
    v52 = Pool2;
  }
  v13 = (struct _FILE_OBJECT *)(v42[18] & 0x1F0FFDF);
  if ( (unsigned int)v13 > 0x307040 )
  {
    if ( (_DWORD)v13 != 8400896 )
    {
      if ( (_DWORD)v13 != 5271616 && (_DWORD)v13 != 8409152 && (_DWORD)v13 != 8417344 )
      {
        goto LABEL_9;
      }
      goto LABEL_19;
    }
  }
  else
  {
    if ( (_DWORD)v13 == 3174464 )
    {
      goto LABEL_19;
    }
    if ( (_DWORD)v13 != 12288 && (_DWORD)v13 != 45056 && (_DWORD)v13 != 1060864 )
    {
      if ( (_DWORD)v13 != 1069120 && (_DWORD)v13 != 1077312 )
      {
        goto LABEL_9;
      }
LABEL_19:
      v14 = v58;
      if ( v12 )
      {
        v15 = (struct _FILE_OBJECT *)v42[1];
        v16 = *(struct _FILE_OBJECT **)(v58 + 48);
        if ( v15 == v16 )
        {
          goto LABEL_9;
        }
        v50 = FsRtlpOplockKeysEqual(v16, v15, 0);
        if ( !v50 )
        {
          goto LABEL_9;
        }
        if ( !a4 )
        {
          FsRtlpModifyThreadPriorities((__int64)v42, 0LL, 0);
          FsRtlpClearOwner((__int64)v42, 0LL);
          *((_BYTE *)v42 + 32) = 0;
          *((_DWORD *)v42 + 36) = v42[18] & 0x20 | 1;
          v17 = v52;
          v52[2] = (PVOID **)v42[1];
          FsRtlpOplockPerfMoveData((__int64)(v42 + 21), (__int64)(v17 + 3));
          FsRtlpOplockMoveAckTimeout(v42 + 23, (_QWORD *)(v18 + 40));
          v20 = (__int64 **)(v42 + 13);
          v21 = v42[13];
          if ( *(__int64 **)(v21 + 8) != v42 + 13 )
          {
            goto LABEL_27;
          }
          *v19 = v21;
          v19[1] = (__int64)v20;
          *(_QWORD *)(v21 + 8) = v19;
          *v20 = v19;
          if ( (unsigned int)dword_140E06C50 > 5 )
          {
            v64 = (__int64 *)v19[2];
            v78 = (unsigned int *)&v64;
            v79 = 8LL;
            v60 = v42;
            v80 = (int *)&v60;
            v81 = 8LL;
            v57 = *((_DWORD *)v42 + 36);
            v82 = (__int64 **)&v57;
            v83 = 4LL;
            tlgWriteTransfer_EtwWriteTransfer(
              (__int64)&dword_140E06C50,
              (unsigned __int8 *)&dword_140045034,
              0LL,
              0LL,
              5u,
              v77);
          }
          Pool2 = 0LL;
          v52 = 0LL;
          v42[1] = 0LL;
          *((_DWORD *)v42 + 36) |= 0x1000000u;
          *(_DWORD *)(a3 + 48) = 0;
          IofCompleteRequest((PIRP)a3, 1);
LABEL_104:
          if ( v47 )
          {
            while ( 1 )
            {
              v41 = (__int64 *)v42[11];
              if ( v41 == v42 + 11 )
              {
                break;
              }
              FsRtlpRemoveAndCompleteWaitingIrp(v41);
            }
          }
          if ( v48 )
          {
            ObfDereferenceObjectWithTag((PVOID)v42[1], 'tlfD');
            v42[1] = 0LL;
          }
          goto LABEL_109;
        }
      }
      else if ( v42[1] != *(_QWORD *)(v58 + 48) )
      {
        goto LABEL_9;
      }
      v38 = v42[18] & 0x1F0FFDF;
      if ( (v38 == 1069120 || v38 == 1077312 || v38 == 3174464 || v38 == 5271616 || v38 == 8409152 || v38 == 8417344)
        && (a4 & 0x7000) > (v42[18] & 0x200000 | ((unsigned __int64)(v42[18] & 0x100000 | (*((_DWORD *)v42 + 36) >> 1) & 0x200000) >> 1)) >> 7 )
      {
        v39 = v51;
        if ( (__int64 *)v42[11] != v42 + 11 )
        {
          v39 = 1;
        }
      }
      else
      {
        v39 = v51;
      }
      if ( v39 )
      {
        v40 = *(_QWORD *)(a3 + 24);
        *(_OWORD *)v40 = 0LL;
        *(_QWORD *)(v40 + 16) = 0LL;
        *(_DWORD *)(v40 + 4) = (*((_DWORD *)v42 + 36) >> 12) & 7;
        *(_DWORD *)(v40 + 8) = (v42[18] & 0x200000 | ((unsigned __int64)(v42[18] & 0x100000 | (*((_DWORD *)v42 + 36) >> 1) & 0x200000) >> 1)) >> 19;
        *(_DWORD *)(v40 + 12) |= 1u;
        *(_QWORD *)(a3 + 56) = 24LL;
        *(_DWORD *)(a3 + 48) = -2147483602;
        IofCompleteRequest((PIRP)a3, 1);
        v44 = -2147483602;
        goto LABEL_109;
      }
      FsRtlpModifyThreadPriorities((__int64)v42, 0LL, 0);
      FsRtlpClearOwner((__int64)v42, 0LL);
      *((_BYTE *)v42 + 32) = 0;
      v44 = FsRtlpGrantAnyOplockFromExclusive((PVOID *)v42, a3, v14, a4, (_QWORD **)v60, v43, &v52, &v47, &v48, a6);
      Pool2 = v52;
      goto LABEL_104;
    }
  }
  for ( i = v42[9]; ; i = *(_QWORD *)i )
  {
    v59 = i;
    if ( (__int64 *)i == v42 + 9 )
    {
      v27 = v49;
      goto LABEL_82;
    }
    if ( v12 )
    {
      break;
    }
    if ( *(_QWORD *)(i + 24) == *(_QWORD *)(v58 + 48) )
    {
      goto LABEL_40;
    }
LABEL_80:
    ;
  }
  v13 = *(struct _FILE_OBJECT **)(i + 24);
  v23 = *(struct _FILE_OBJECT **)(v58 + 48);
  if ( v13 == v23 )
  {
    goto LABEL_80;
  }
  v50 = FsRtlpOplockKeysEqual(v23, v13, 0);
  if ( !v50 )
  {
    goto LABEL_80;
  }
LABEL_40:
  v45 = 1;
  v24 = *(_DWORD *)(i + 48) & 0xF00000;
  if ( v24 != 0x800000 )
  {
    if ( v24 == 0x100000 )
    {
      v25 = a6;
      if ( (a4 & 0x7000) > 0x3000 && ((__int64 *)v42[11] != v42 + 11 || !FsRtlpOplockUpperLowerCompatible(a4, a6)) )
      {
        v28 = *(_QWORD *)(a3 + 24);
        *(_OWORD *)v28 = 0LL;
        *(_QWORD *)(v28 + 16) = 0LL;
        *(_DWORD *)(v28 + 4) = 3;
        if ( (__int64 *)v42[11] != v42 + 11 )
        {
          v25 = 1;
        }
        *(_DWORD *)(v28 + 8) = v25;
        *(_DWORD *)(v28 + 12) |= 1u;
        *(_QWORD *)(a3 + 56) = 24LL;
        *(_DWORD *)(a3 + 48) = -2147483602;
        IofCompleteRequest((PIRP)a3, 1);
        v44 = -2147483602;
        goto LABEL_54;
      }
    }
    else
    {
      v25 = a6;
    }
LABEL_56:
    FsRtlpOplockDequeueRH(i, (__int64)v13);
    if ( v12 )
    {
      Pool2[2] = *(PVOID ***)(i + 24);
      FsRtlpOplockPerfMoveData(i + 72, (__int64)(Pool2 + 3));
      FsRtlpOplockMoveAckTimeout((__int64 *)(i + 88), Pool2 + 5);
      v30 = (PVOID ****)(v42 + 13);
      v31 = v42[13];
      if ( *(__int64 **)(v31 + 8) != v42 + 13 )
      {
LABEL_27:
        __fastfail(3u);
      }
      *Pool2 = (PVOID **)v31;
      Pool2[1] = (PVOID **)v30;
      *(_QWORD *)(v31 + 8) = Pool2;
      *v30 = Pool2;
      if ( (unsigned int)dword_140E06C50 > 5 )
      {
        v65 = Pool2[2];
        v87 = &v65;
        v88 = 8LL;
        v66 = v42;
        v89 = &v66;
        v90 = 8LL;
        v51 = *((_DWORD *)v42 + 36);
        v91 = &v51;
        v92 = 4LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140E06C50,
          (unsigned __int8 *)word_1400450BA,
          0LL,
          0LL,
          5u,
          &v86);
        v29 = 0LL;
      }
      Pool2 = v29;
      v52 = v29;
    }
    else
    {
      v46 = 1;
      if ( a4 )
      {
        goto LABEL_65;
      }
      ObfDereferenceObjectWithTag(*(PVOID *)(i + 24), 'tlfD');
    }
    if ( !a4 )
    {
      FsRtlpComputeShareableOplockState((__int64)v42);
      v44 = 0;
      *(_DWORD *)(a3 + 48) = 0;
      IofCompleteRequest((PIRP)a3, 1);
LABEL_76:
      FsRtlpModifyThreadPriorities((__int64)v42, i, 0);
      FsRtlpClearOwner((__int64)v42, i);
      if ( (__int64 *)v42[9] == v42 + 9 )
      {
        *((_BYTE *)v42 + 32) = 0;
      }
      FsRtlpOplockPerfSendData((_QWORD *)(i + 72));
      FsRtlpFreeRHOpContext((PVOID *)i, 1);
      if ( v12 )
      {
        *((_DWORD *)v42 + 36) |= 0x1000000u;
      }
LABEL_54:
      v27 = 1;
      goto LABEL_82;
    }
LABEL_65:
    if ( (a4 & 0x3010) != 0 && (a4 & 0x4040) == 0 )
    {
      v32 = v60;
      if ( v60 )
      {
        FsRtlpOplockPerfMoveData(i + 72, *v60 + 72);
        FsRtlpOplockMoveAckTimeout((__int64 *)(i + 88), (_QWORD *)(*(_QWORD *)v33 + 88LL));
      }
      v44 = FsRtlpRequestShareableOplock(&v42, v58, a3, a4, (_QWORD **)v32, v43, 1, v25);
    }
    else
    {
      *v42 = a3;
      *(_BYTE *)(*(_QWORD *)(a3 + 184) + 3LL) |= 1u;
      v44 = 259;
      *(_QWORD *)(a3 + 56) = v42;
      CurrentThread = KeGetCurrentThread();
      v42[2] = (__int64)CurrentThread->ApcState.Process;
      v34 = KeGetCurrentThread();
      v69 = v34;
      v42[3] = (__int64)v34;
      ObfReferenceObjectWithTag(v34, 'tlfD');
      *((_BYTE *)v42 + 32) = 0;
      if ( v12 )
      {
        v35 = v58;
        ObfReferenceObjectWithTag(*(PVOID *)(v58 + 48), 'tlfD');
        v42[1] = *(_QWORD *)(v35 + 48);
        v36 = v59;
      }
      else
      {
        v36 = v59;
        v42[1] = *(_QWORD *)(v59 + 24);
      }
      FsRtlpOplockPerfMoveData(v36 + 72, (__int64)(v42 + 21));
      FsRtlpOplockMoveAckTimeout((__int64 *)(v37 + 88), v42 + 23);
      *((_DWORD *)v42 + 36) = v42[18] & 0x20 | a4 | 0x40;
      *(_BYTE *)(a3 + 69) = KeAcquireQueuedSpinLock(7uLL);
      if ( *(_BYTE *)(a3 + 68) )
      {
        FsRtlpCancelExclusiveIrp(a3, 1, v43 ^ 1);
      }
      else
      {
        _InterlockedExchange64((volatile __int64 *)(a3 + 104), (__int64)FsRtlpExclusiveIrpCancelRoutine);
        KeReleaseQueuedSpinLock(7uLL, *(_BYTE *)(a3 + 69));
      }
      i = v59;
      Pool2 = v52;
    }
    goto LABEL_76;
  }
  v25 = a6;
  if ( !a4 || (__int64 *)v42[11] == v42 + 11 && FsRtlpOplockUpperLowerCompatible(a4, a6) )
  {
    goto LABEL_56;
  }
  v26 = *(_QWORD *)(a3 + 24);
  *(_OWORD *)v26 = 0LL;
  *(_QWORD *)(v26 + 16) = 0LL;
  *(_DWORD *)(v26 + 4) = 3;
  if ( (__int64 *)v42[11] != v42 + 11 )
  {
    v25 = 0;
  }
  *(_DWORD *)(v26 + 8) = v25;
  *(_DWORD *)(v26 + 12) |= 1u;
  *(_QWORD *)(a3 + 56) = 24LL;
  *(_DWORD *)(a3 + 48) = -2147483602;
  IofCompleteRequest((PIRP)a3, 1);
  v44 = -2147483602;
  v27 = 1;
LABEL_82:
  if ( !v45 )
  {
    goto LABEL_9;
  }
  if ( v46 )
  {
    FsRtlpReleaseIrpsWaitingForRH((__int64)v42);
  }
  if ( !v27 )
  {
    goto LABEL_104;
  }
LABEL_109:
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  if ( (unsigned int)dword_140E06C50 > 5 )
  {
    v55 = v44;
    v71 = &v55;
    v72 = 4LL;
    v62 = v42;
    v73 = &v62;
    v74 = 8LL;
    v56 = *((_DWORD *)v42 + 36);
    v75 = &v56;
    v76 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E06C50, (unsigned __int8 *)&word_14004518E, 0LL, 0LL, 5u, &v70);
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)v42[19]);
  return v44;
}

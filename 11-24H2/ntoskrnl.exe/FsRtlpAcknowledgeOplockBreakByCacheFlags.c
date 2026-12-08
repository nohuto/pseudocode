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
        PIRP a3,
        unsigned int a4,
        __int64 *a5,
        int a6)
{
  int v8; // eax
  PVOID ***Pool2; // r14
  int v11; // ecx
  int v12; // r12d
  unsigned int v13; // edx
  __int64 v14; // r13
  struct _FILE_OBJECT *v15; // rdx
  struct _FILE_OBJECT *v16; // rcx
  PVOID ***v17; // r9
  __int64 v18; // r9
  __int64 *v19; // r9
  __int64 **v20; // rcx
  __int64 v21; // rax
  __int64 i; // rdi
  struct _FILE_OBJECT *v23; // rdx
  struct _FILE_OBJECT *v24; // rcx
  int v25; // eax
  int v26; // r13d
  struct _IRP *v27; // rcx
  char v28; // di
  struct _IRP *v29; // rcx
  PVOID ***v30; // r10
  PVOID ****v31; // rcx
  __int64 v32; // rax
  __int64 *v33; // r9
  __int64 v34; // r9
  struct _KTHREAD *v35; // rcx
  __int64 v36; // r13
  __int64 v37; // r9
  __int64 v38; // r9
  int v39; // eax
  char v40; // cl
  struct _IRP *v41; // r8
  __int64 *v42; // rcx
  __int64 *v43; // [rsp+88h] [rbp-228h] BYREF
  char v44; // [rsp+90h] [rbp-220h]
  unsigned int v45; // [rsp+94h] [rbp-21Ch]
  char v46; // [rsp+98h] [rbp-218h]
  char v47; // [rsp+99h] [rbp-217h]
  char v48; // [rsp+9Ah] [rbp-216h] BYREF
  char v49; // [rsp+9Bh] [rbp-215h] BYREF
  char v50; // [rsp+9Ch] [rbp-214h]
  char v51; // [rsp+9Eh] [rbp-212h]
  int v52; // [rsp+A0h] [rbp-210h] BYREF
  PVOID ***v53; // [rsp+A8h] [rbp-208h] BYREF
  char v54; // [rsp+B0h] [rbp-200h]
  char v55; // [rsp+B1h] [rbp-1FFh]
  unsigned int v56; // [rsp+B4h] [rbp-1FCh] BYREF
  int v57; // [rsp+B8h] [rbp-1F8h] BYREF
  int v58; // [rsp+BCh] [rbp-1F4h] BYREF
  __int64 v59; // [rsp+C0h] [rbp-1F0h]
  __int64 v60; // [rsp+C8h] [rbp-1E8h]
  __int64 *v61; // [rsp+D0h] [rbp-1E0h] BYREF
  unsigned int v62; // [rsp+DCh] [rbp-1D4h] BYREF
  __int64 *v63; // [rsp+E0h] [rbp-1D0h] BYREF
  int v64; // [rsp+E8h] [rbp-1C8h] BYREF
  __int64 *v65; // [rsp+F0h] [rbp-1C0h] BYREF
  PVOID **v66; // [rsp+F8h] [rbp-1B8h] BYREF
  __int64 *v67; // [rsp+100h] [rbp-1B0h] BYREF
  struct _IRP *MasterIrp; // [rsp+110h] [rbp-1A0h]
  struct _KTHREAD *CurrentThread; // [rsp+118h] [rbp-198h]
  struct _KTHREAD *v70; // [rsp+120h] [rbp-190h]
  struct _EVENT_DATA_DESCRIPTOR v71; // [rsp+128h] [rbp-188h] BYREF
  unsigned int *v72; // [rsp+148h] [rbp-168h]
  __int64 v73; // [rsp+150h] [rbp-160h]
  __int64 **v74; // [rsp+158h] [rbp-158h]
  __int64 v75; // [rsp+160h] [rbp-150h]
  int *v76; // [rsp+168h] [rbp-148h]
  __int64 v77; // [rsp+170h] [rbp-140h]
  struct _EVENT_DATA_DESCRIPTOR v78[2]; // [rsp+178h] [rbp-138h] BYREF
  __int64 **v79; // [rsp+198h] [rbp-118h]
  __int64 v80; // [rsp+1A0h] [rbp-110h]
  int *v81; // [rsp+1A8h] [rbp-108h]
  __int64 v82; // [rsp+1B0h] [rbp-100h]
  __int64 **v83; // [rsp+1B8h] [rbp-F8h]
  __int64 v84; // [rsp+1C0h] [rbp-F0h]
  int *v85; // [rsp+1C8h] [rbp-E8h]
  __int64 v86; // [rsp+1D0h] [rbp-E0h]
  struct _EVENT_DATA_DESCRIPTOR v87; // [rsp+1D8h] [rbp-D8h] BYREF
  PVOID ***v88; // [rsp+1F8h] [rbp-B8h]
  __int64 v89; // [rsp+200h] [rbp-B0h]
  __int64 **v90; // [rsp+208h] [rbp-A8h]
  __int64 v91; // [rsp+210h] [rbp-A0h]
  int *v92; // [rsp+218h] [rbp-98h]
  __int64 v93; // [rsp+220h] [rbp-90h]

  v59 = a2;
  v43 = a1;
  v8 = (int)a5;
  v61 = a5;
  v45 = 0;
  Pool2 = 0LL;
  v53 = 0LL;
  v46 = 0;
  LOBYTE(v8) = 0;
  v50 = 0;
  v54 = 0;
  v47 = 0;
  v52 = v8;
  v55 = 0;
  v49 = 0;
  v48 = 0;
  if ( (unsigned int)dword_140E06C50 > 5 )
  {
    v62 = a4;
    v79 = (__int64 **)&v62;
    v80 = 4LL;
    v64 = a6;
    v81 = &v64;
    v82 = 4LL;
    v65 = a1;
    v83 = &v65;
    v84 = 8LL;
    v58 = *((_DWORD *)a1 + 36);
    v85 = &v58;
    v86 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E06C50, (unsigned __int8 *)byte_1400452CB, 0LL, 0LL, 6u, v78);
    a1 = v43;
  }
  if ( !a1 )
  {
    a3->IoStatus.Status = STATUS_INVALID_OPLOCK_PROTOCOL;
    IofCompleteRequest(a3, 1);
    return 3221225699LL;
  }
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)a1[19]);
  v11 = *((_DWORD *)v43 + 36);
  if ( (v11 & 0xF00000) == 0 && (((v11 & 0x1F0FFDF) - 12288) & 0xFFFF7FFF) != 0
    || (((v11 & 0x1F0FFDF) - 12288) & 0xFFFF7FFF) == 0 && (__int64 *)v43[9] == v43 + 9 )
  {
LABEL_9:
    v45 = -1073741597;
    a3->IoStatus.Status = STATUS_INVALID_OPLOCK_PROTOCOL;
    IofCompleteRequest(a3, 1);
    goto LABEL_109;
  }
  MasterIrp = a3->AssociatedIrp.MasterIrp;
  v12 = (__int64)MasterIrp->MdlAddress & 4;
  v44 = v12 != 0;
  if ( v12 )
  {
    Pool2 = (PVOID ***)ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, 0x30uLL, 'orSF');
    v53 = Pool2;
  }
  v13 = v43[18] & 0x1F0FFDF;
  if ( v13 > 0x307040 )
  {
    if ( v13 != 8400896 )
    {
      if ( v13 != 5271616 && v13 != 8409152 && v13 != 8417344 )
      {
        goto LABEL_9;
      }
      goto LABEL_19;
    }
  }
  else
  {
    if ( v13 == 3174464 )
    {
      goto LABEL_19;
    }
    if ( v13 != 12288 && v13 != 45056 && v13 != 1060864 )
    {
      if ( v13 != 1069120 && v13 != 1077312 )
      {
        goto LABEL_9;
      }
LABEL_19:
      v14 = v59;
      if ( v12 )
      {
        v15 = (struct _FILE_OBJECT *)v43[1];
        v16 = *(struct _FILE_OBJECT **)(v59 + 48);
        if ( v15 == v16 )
        {
          goto LABEL_9;
        }
        v51 = FsRtlpOplockKeysEqual(v16, v15, 0);
        if ( !v51 )
        {
          goto LABEL_9;
        }
        if ( !a4 )
        {
          FsRtlpModifyThreadPriorities((__int64)v43, 0LL, 0);
          FsRtlpClearOwner((__int64)v43, 0LL);
          *((_BYTE *)v43 + 32) = 0;
          *((_DWORD *)v43 + 36) = v43[18] & 0x20 | 1;
          v17 = v53;
          v53[2] = (PVOID **)v43[1];
          FsRtlpOplockPerfMoveData((__int64)(v43 + 21), (__int64)(v17 + 3));
          FsRtlpOplockMoveAckTimeout(v43 + 23, (_QWORD *)(v18 + 40));
          v20 = (__int64 **)(v43 + 13);
          v21 = v43[13];
          if ( *(__int64 **)(v21 + 8) != v43 + 13 )
          {
            goto LABEL_27;
          }
          *v19 = v21;
          v19[1] = (__int64)v20;
          *(_QWORD *)(v21 + 8) = v19;
          *v20 = v19;
          if ( (unsigned int)dword_140E06C50 > 5 )
          {
            v65 = (__int64 *)v19[2];
            v79 = &v65;
            v80 = 8LL;
            v61 = v43;
            v81 = (int *)&v61;
            v82 = 8LL;
            v58 = *((_DWORD *)v43 + 36);
            v83 = (__int64 **)&v58;
            v84 = 4LL;
            tlgWriteTransfer_EtwWriteTransfer(
              (__int64)&dword_140E06C50,
              (unsigned __int8 *)&dword_140045034,
              0LL,
              0LL,
              5u,
              v78);
          }
          Pool2 = 0LL;
          v53 = 0LL;
          v43[1] = 0LL;
          *((_DWORD *)v43 + 36) |= 0x1000000u;
          a3->IoStatus.Status = 0;
          IofCompleteRequest(a3, 1);
LABEL_104:
          if ( v48 )
          {
            while ( 1 )
            {
              v42 = (__int64 *)v43[11];
              if ( v42 == v43 + 11 )
              {
                break;
              }
              FsRtlpRemoveAndCompleteWaitingIrp(v42);
            }
          }
          if ( v49 )
          {
            ObfDereferenceObjectWithTag((PVOID)v43[1], 'tlfD');
            v43[1] = 0LL;
          }
          goto LABEL_109;
        }
      }
      else if ( v43[1] != *(_QWORD *)(v59 + 48) )
      {
        goto LABEL_9;
      }
      v39 = v43[18] & 0x1F0FFDF;
      if ( (v39 == 1069120 || v39 == 1077312 || v39 == 3174464 || v39 == 5271616 || v39 == 8409152 || v39 == 8417344)
        && (a4 & 0x7000) > (v43[18] & 0x200000 | ((unsigned __int64)(v43[18] & 0x100000 | (*((_DWORD *)v43 + 36) >> 1) & 0x200000) >> 1)) >> 7 )
      {
        v40 = v52;
        if ( (__int64 *)v43[11] != v43 + 11 )
        {
          v40 = 1;
        }
      }
      else
      {
        v40 = v52;
      }
      if ( v40 )
      {
        v41 = a3->AssociatedIrp.MasterIrp;
        *(_OWORD *)&v41->Type = 0LL;
        *(_QWORD *)&v41->Flags = 0LL;
        *(_DWORD *)(&v41->Size + 1) = (*((_DWORD *)v43 + 36) >> 12) & 7;
        LODWORD(v41->MdlAddress) = (v43[18] & 0x200000 | ((unsigned __int64)(v43[18] & 0x100000 | (*((_DWORD *)v43 + 36) >> 1) & 0x200000) >> 1)) >> 19;
        HIDWORD(v41->MdlAddress) |= 1u;
        a3->IoStatus.Information = 24LL;
        a3->IoStatus.Status = STATUS_CANNOT_GRANT_REQUESTED_OPLOCK;
        IofCompleteRequest(a3, 1);
        v45 = -2147483602;
        goto LABEL_109;
      }
      FsRtlpModifyThreadPriorities((__int64)v43, 0LL, 0);
      FsRtlpClearOwner((__int64)v43, 0LL);
      *((_BYTE *)v43 + 32) = 0;
      v45 = FsRtlpGrantAnyOplockFromExclusive(
              (PVOID *)v43,
              (__int64)a3,
              v14,
              a4,
              (_QWORD **)v61,
              v44,
              &v53,
              &v48,
              &v49,
              a6);
      Pool2 = v53;
      goto LABEL_104;
    }
  }
  for ( i = v43[9]; ; i = *(_QWORD *)i )
  {
    v60 = i;
    if ( (__int64 *)i == v43 + 9 )
    {
      v28 = v50;
      goto LABEL_82;
    }
    if ( v12 )
    {
      break;
    }
    if ( *(_QWORD *)(i + 24) == *(_QWORD *)(v59 + 48) )
    {
      goto LABEL_40;
    }
LABEL_80:
    ;
  }
  v23 = *(struct _FILE_OBJECT **)(i + 24);
  v24 = *(struct _FILE_OBJECT **)(v59 + 48);
  if ( v23 == v24 )
  {
    goto LABEL_80;
  }
  v51 = FsRtlpOplockKeysEqual(v24, v23, 0);
  if ( !v51 )
  {
    goto LABEL_80;
  }
LABEL_40:
  v46 = 1;
  v25 = *(_DWORD *)(i + 48) & 0xF00000;
  if ( v25 != 0x800000 )
  {
    if ( v25 == 0x100000 )
    {
      v26 = a6;
      if ( (a4 & 0x7000) > 0x3000 && ((__int64 *)v43[11] != v43 + 11 || !FsRtlpOplockUpperLowerCompatible(a4, a6)) )
      {
        v29 = a3->AssociatedIrp.MasterIrp;
        *(_OWORD *)&v29->Type = 0LL;
        *(_QWORD *)&v29->Flags = 0LL;
        *(_DWORD *)(&v29->Size + 1) = 3;
        if ( (__int64 *)v43[11] != v43 + 11 )
        {
          v26 = 1;
        }
        LODWORD(v29->MdlAddress) = v26;
        HIDWORD(v29->MdlAddress) |= 1u;
        a3->IoStatus.Information = 24LL;
        a3->IoStatus.Status = STATUS_CANNOT_GRANT_REQUESTED_OPLOCK;
        IofCompleteRequest(a3, 1);
        v45 = -2147483602;
        goto LABEL_54;
      }
    }
    else
    {
      v26 = a6;
    }
LABEL_56:
    FsRtlpOplockDequeueRH(i);
    if ( v12 )
    {
      Pool2[2] = *(PVOID ***)(i + 24);
      FsRtlpOplockPerfMoveData(i + 72, (__int64)(Pool2 + 3));
      FsRtlpOplockMoveAckTimeout((__int64 *)(i + 88), Pool2 + 5);
      v31 = (PVOID ****)(v43 + 13);
      v32 = v43[13];
      if ( *(__int64 **)(v32 + 8) != v43 + 13 )
      {
LABEL_27:
        __fastfail(3u);
      }
      *Pool2 = (PVOID **)v32;
      Pool2[1] = (PVOID **)v31;
      *(_QWORD *)(v32 + 8) = Pool2;
      *v31 = Pool2;
      if ( (unsigned int)dword_140E06C50 > 5 )
      {
        v66 = Pool2[2];
        v88 = &v66;
        v89 = 8LL;
        v67 = v43;
        v90 = &v67;
        v91 = 8LL;
        v52 = *((_DWORD *)v43 + 36);
        v92 = &v52;
        v93 = 4LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140E06C50,
          (unsigned __int8 *)word_1400450BA,
          0LL,
          0LL,
          5u,
          &v87);
        v30 = 0LL;
      }
      Pool2 = v30;
      v53 = v30;
    }
    else
    {
      v47 = 1;
      if ( a4 )
      {
        goto LABEL_65;
      }
      ObfDereferenceObjectWithTag(*(PVOID *)(i + 24), 'tlfD');
    }
    if ( !a4 )
    {
      FsRtlpComputeShareableOplockState((__int64)v43);
      v45 = 0;
      a3->IoStatus.Status = 0;
      IofCompleteRequest(a3, 1);
LABEL_76:
      FsRtlpModifyThreadPriorities((__int64)v43, i, 0);
      FsRtlpClearOwner((__int64)v43, i);
      if ( (__int64 *)v43[9] == v43 + 9 )
      {
        *((_BYTE *)v43 + 32) = 0;
      }
      FsRtlpOplockPerfSendData((_QWORD *)(i + 72));
      FsRtlpFreeRHOpContext((PVOID *)i, 1);
      if ( v12 )
      {
        *((_DWORD *)v43 + 36) |= 0x1000000u;
      }
LABEL_54:
      v28 = 1;
      goto LABEL_82;
    }
LABEL_65:
    if ( (a4 & 0x3010) != 0 && (a4 & 0x4040) == 0 )
    {
      v33 = v61;
      if ( v61 )
      {
        FsRtlpOplockPerfMoveData(i + 72, *v61 + 72);
        FsRtlpOplockMoveAckTimeout((__int64 *)(i + 88), (_QWORD *)(*(_QWORD *)v34 + 88LL));
      }
      v45 = FsRtlpRequestShareableOplock(&v43, v59, a3, a4, (_QWORD **)v33, v44, 1, v26);
    }
    else
    {
      *v43 = (__int64)a3;
      a3->Tail.Overlay.CurrentStackLocation->Control |= 1u;
      v45 = 259;
      a3->IoStatus.Information = (ULONG_PTR)v43;
      CurrentThread = KeGetCurrentThread();
      v43[2] = (__int64)CurrentThread->ApcState.Process;
      v35 = KeGetCurrentThread();
      v70 = v35;
      v43[3] = (__int64)v35;
      ObfReferenceObjectWithTag(v35, 'tlfD');
      *((_BYTE *)v43 + 32) = 0;
      if ( v12 )
      {
        v36 = v59;
        ObfReferenceObjectWithTag(*(PVOID *)(v59 + 48), 'tlfD');
        v43[1] = *(_QWORD *)(v36 + 48);
        v37 = v60;
      }
      else
      {
        v37 = v60;
        v43[1] = *(_QWORD *)(v60 + 24);
      }
      FsRtlpOplockPerfMoveData(v37 + 72, (__int64)(v43 + 21));
      FsRtlpOplockMoveAckTimeout((__int64 *)(v38 + 88), v43 + 23);
      *((_DWORD *)v43 + 36) = v43[18] & 0x20 | a4 | 0x40;
      a3->CancelIrql = KeAcquireQueuedSpinLock(7uLL);
      if ( a3->Cancel )
      {
        FsRtlpCancelExclusiveIrp((__int64)a3, 1, v44 ^ 1);
      }
      else
      {
        _InterlockedExchange64((volatile __int64 *)&a3->CancelRoutine, (__int64)FsRtlpExclusiveIrpCancelRoutine);
        KeReleaseQueuedSpinLock(7uLL, a3->CancelIrql);
      }
      i = v60;
      Pool2 = v53;
    }
    goto LABEL_76;
  }
  v26 = a6;
  if ( !a4 || (__int64 *)v43[11] == v43 + 11 && FsRtlpOplockUpperLowerCompatible(a4, a6) )
  {
    goto LABEL_56;
  }
  v27 = a3->AssociatedIrp.MasterIrp;
  *(_OWORD *)&v27->Type = 0LL;
  *(_QWORD *)&v27->Flags = 0LL;
  *(_DWORD *)(&v27->Size + 1) = 3;
  if ( (__int64 *)v43[11] != v43 + 11 )
  {
    v26 = 0;
  }
  LODWORD(v27->MdlAddress) = v26;
  HIDWORD(v27->MdlAddress) |= 1u;
  a3->IoStatus.Information = 24LL;
  a3->IoStatus.Status = STATUS_CANNOT_GRANT_REQUESTED_OPLOCK;
  IofCompleteRequest(a3, 1);
  v45 = -2147483602;
  v28 = 1;
LABEL_82:
  if ( !v46 )
  {
    goto LABEL_9;
  }
  if ( v47 )
  {
    FsRtlpReleaseIrpsWaitingForRH((__int64)v43);
  }
  if ( !v28 )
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
    v56 = v45;
    v72 = &v56;
    v73 = 4LL;
    v63 = v43;
    v74 = &v63;
    v75 = 8LL;
    v57 = *((_DWORD *)v43 + 36);
    v76 = &v57;
    v77 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E06C50, (unsigned __int8 *)&word_14004518E, 0LL, 0LL, 5u, &v71);
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)v43[19]);
  return v45;
}

/*
 * XREFs of FsRtlpOplockCleanup
 * Callers:
 *     FsRtlCheckOplockEx2
 *     FsRtlpOplockAckTimeoutWorker
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExFreePoolWithTag
 *     FsRtlpClearOwner
 *     FsRtlpComputeShareableOplockState
 *     FsRtlpModifyThreadPriorities
 *     FsRtlpOplockDequeueRH
 *     FsRtlpOplockPerfSendData
 *     FsRtlpReleaseIrpsWaitingForRH
 *     FsRtlpRemoveAndCompleteReadOnlyIrp
 *     FsRtlpRemoveAndCompleteRHIrp
 *     FsRtlpRemoveAndCompleteWaitingIrp
 *     FsRtlpSyncWithAckTimeout
 *     IofCompleteRequest
 *     IoGetOplockFullFoExt
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 *     ObfDereferenceObjectWithTag
 */

char __fastcall FsRtlpOplockCleanup(__int64 a1, __int64 a2, char a3)
{
  __int64 v4; // r14
  char v6; // r15
  __int64 v7; // rax
  char v8; // r9
  __int64 OplockFullFoExt; // r13
  __int64 *v10; // rbx
  int v11; // r12d
  char v12; // si
  __int64 v13; // rbx
  char v14; // r13
  char v15; // r14
  __int64 v16; // rcx
  int v17; // edx
  _QWORD *v18; // r9
  __int64 v19; // r10
  __int64 v20; // rcx
  _QWORD *v21; // rax
  char *v22; // rsi
  char *i; // rbx
  _QWORD *v24; // rcx
  _QWORD *v25; // rcx
  __int64 v26; // rdx
  _QWORD *v27; // rax
  PVOID *v28; // rcx
  PVOID *v29; // rcx
  __int64 v30; // rsi
  __int64 v31; // rbx
  __int64 v32; // rcx
  _QWORD *v33; // rcx
  PVOID *v34; // rcx
  char v37; // [rsp+41h] [rbp-177h]
  __int64 v38; // [rsp+48h] [rbp-170h] BYREF
  int v39; // [rsp+50h] [rbp-168h] BYREF
  int v40; // [rsp+54h] [rbp-164h] BYREF
  __int64 v41; // [rsp+58h] [rbp-160h] BYREF
  __int64 v42; // [rsp+60h] [rbp-158h] BYREF
  __int64 v43; // [rsp+68h] [rbp-150h] BYREF
  __int64 v44; // [rsp+70h] [rbp-148h] BYREF
  __int64 v45; // [rsp+78h] [rbp-140h] BYREF
  _QWORD v46[2]; // [rsp+80h] [rbp-138h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v47; // [rsp+90h] [rbp-128h] BYREF
  __int64 *v48; // [rsp+B0h] [rbp-108h]
  __int64 v49; // [rsp+B8h] [rbp-100h]
  __int64 *v50; // [rsp+C0h] [rbp-F8h]
  __int64 v51; // [rsp+C8h] [rbp-F0h]
  _QWORD *v52; // [rsp+D0h] [rbp-E8h]
  __int64 v53; // [rsp+D8h] [rbp-E0h]
  __int64 *v54; // [rsp+E0h] [rbp-D8h]
  __int64 v55; // [rsp+E8h] [rbp-D0h]
  struct _EVENT_DATA_DESCRIPTOR v56; // [rsp+F0h] [rbp-C8h] BYREF
  __int64 *v57; // [rsp+110h] [rbp-A8h]
  __int64 v58; // [rsp+118h] [rbp-A0h]
  __int64 *v59; // [rsp+120h] [rbp-98h]
  __int64 v60; // [rsp+128h] [rbp-90h]
  int *v61; // [rsp+130h] [rbp-88h]
  __int64 v62; // [rsp+138h] [rbp-80h]
  struct _EVENT_DATA_DESCRIPTOR v63; // [rsp+140h] [rbp-78h] BYREF
  __int64 *v64; // [rsp+160h] [rbp-58h]
  __int64 v65; // [rsp+168h] [rbp-50h]
  int *v66; // [rsp+170h] [rbp-48h]
  __int64 v67; // [rsp+178h] [rbp-40h]

  v4 = a2;
  v38 = a2;
  v46[1] = a1;
  v6 = 0;
  v37 = 0;
  LODWORD(v7) = *(_DWORD *)(a1 + 144);
  if ( (_DWORD)v7 == 1 )
  {
    goto LABEL_77;
  }
  if ( (unsigned int)dword_140E06C50 > 5 )
  {
    v42 = a1;
    v64 = &v42;
    v65 = 8LL;
    v39 = v7;
    v66 = &v39;
    v67 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140E06C50,
      (unsigned __int8 *)&dword_1400455EC,
      0LL,
      0LL,
      4u,
      &v63);
  }
  OplockFullFoExt = IoGetOplockFullFoExt(*(_QWORD *)(v4 + 48));
  v41 = OplockFullFoExt;
  if ( (*(_DWORD *)(a1 + 144) & 0x1000000) != 0 )
  {
    v22 = (char *)(a1 + 104);
    for ( i = *(char **)(a1 + 104); ; i = *(char **)i )
    {
      if ( i == v22 )
      {
        goto LABEL_48;
      }
      if ( *(_QWORD *)(v4 + 48) == *((_QWORD *)i + 2) )
      {
        break;
      }
    }
    if ( (unsigned int)dword_140E06C50 > 5 )
    {
      v43 = *((_QWORD *)i + 2);
      v57 = &v43;
      v58 = 8LL;
      v44 = a1;
      v59 = &v44;
      v60 = 8LL;
      v40 = *(_DWORD *)(a1 + 144);
      v61 = &v40;
      v62 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E06C50,
        (unsigned __int8 *)&word_140045576,
        0LL,
        0LL,
        5u,
        &v56);
    }
    while ( 1 )
    {
      v24 = *(_QWORD **)(a1 + 88);
      if ( v24 == (_QWORD *)(a1 + 88) )
      {
        break;
      }
      FsRtlpRemoveAndCompleteWaitingIrp(v24);
    }
    v25 = (_QWORD *)**((_QWORD **)i + 1);
    v26 = *v25;
    v27 = (_QWORD *)v25[1];
    if ( *(_QWORD **)(*v25 + 8LL) != v25 || (_QWORD *)*v27 != v25 )
    {
LABEL_29:
      __fastfail(3u);
    }
    *v27 = v26;
    *(_QWORD *)(v26 + 8) = v27;
    FsRtlpOplockPerfSendData((_QWORD *)i + 3);
    v28 = (PVOID *)(i + 40);
    if ( a3 )
    {
      *v28 = 0LL;
    }
    else
    {
      FsRtlpSyncWithAckTimeout(v28);
    }
    ObfDereferenceObjectWithTag(*((PVOID *)i + 2), 'tlfD');
    ExFreePoolWithTag(i, 0);
    v8 = 1;
LABEL_48:
    *(_DWORD *)(a1 + 144) &= ~0x1000000u;
    if ( *(char **)v22 != v22 )
    {
      v6 = v8;
    }
    v37 = v6;
  }
  v10 = *(__int64 **)(a1 + 40);
  v11 = 534;
  if ( v10 != (__int64 *)(a1 + 40) )
  {
    v15 = 0;
    while ( v10 != (__int64 *)(a1 + 40) )
    {
      v16 = v10[2];
      if ( *(_QWORD *)(v38 + 48) == *(_QWORD *)(v16 + 48) )
      {
        v10 = (__int64 *)v10[1];
        if ( *(_DWORD *)(v16 + 24) == 590400 )
        {
          v15 = v8;
        }
        v17 = 534;
        if ( *(_DWORD *)(v16 + 24) != 590400 )
        {
          v17 = 0;
        }
        FsRtlpRemoveAndCompleteReadOnlyIrp((_QWORD *)*v10, v17, 0, a1);
        if ( v15 )
        {
          break;
        }
        v8 = 1;
      }
      v10 = (__int64 *)*v10;
    }
    FsRtlpComputeShareableOplockState(a1);
    v4 = v38;
  }
  v12 = 0;
  if ( OplockFullFoExt )
  {
    v13 = *(_QWORD *)(OplockFullFoExt + 40);
    if ( v13 )
    {
      if ( (*(_DWORD *)(v13 + 48) & 0xF00000) != 0 )
      {
        FsRtlpOplockDequeueRH(*(_QWORD *)(OplockFullFoExt + 40));
        FsRtlpModifyThreadPriorities(a1, v13, 0);
        FsRtlpClearOwner(a1, v13);
        if ( *(_QWORD *)(a1 + 72) == a1 + 72 )
        {
          *(_BYTE *)(a1 + 32) = 0;
        }
        ObfDereferenceObjectWithTag(*(PVOID *)(v13 + 24), 'tlfD');
        FsRtlpOplockPerfSendData((_QWORD *)(v13 + 72));
        v29 = (PVOID *)(v13 + 88);
        v14 = a3;
        if ( a3 )
        {
          *v29 = 0LL;
        }
        else
        {
          FsRtlpSyncWithAckTimeout(v29);
        }
        ExFreePoolWithTag((PVOID)v13, 0);
      }
      else
      {
        if ( (*(_DWORD *)(a1 + 144) & 0x10000) == 0 || !*(_QWORD *)(v13 + 56) )
        {
          v14 = a3;
          FsRtlpRemoveAndCompleteRHIrp((_QWORD *)v13, a1, 534, 0, 0, 0, 0, a3);
          goto LABEL_11;
        }
        FsRtlpOplockDequeueRH(*(_QWORD *)(OplockFullFoExt + 40));
        v20 = *v18;
        v21 = (_QWORD *)v18[1];
        if ( *(_QWORD **)(*v18 + 8LL) != v18 || (_QWORD *)*v21 != v18 )
        {
          goto LABEL_29;
        }
        *v21 = v20;
        *(_QWORD *)(v20 + 8) = v21;
        if ( *(_QWORD *)(a1 + 120) == a1 + 120 )
        {
          *(_DWORD *)(a1 + 144) &= 0xFFFCFFFF;
        }
        if ( *(_QWORD *)(v13 + 40) != v19 )
        {
          FsRtlpClearOwner(a1, v13);
        }
        FsRtlpSyncWithAckTimeout((PVOID *)(v13 + 88));
        ExFreePoolWithTag((PVOID)v13, 0);
        v14 = a3;
      }
      v12 = 1;
LABEL_11:
      FsRtlpComputeShareableOplockState(a1);
      if ( v12 )
      {
        FsRtlpReleaseIrpsWaitingForRH(a1);
      }
      goto LABEL_13;
    }
  }
  v14 = a3;
LABEL_13:
  v7 = *(_QWORD *)(a1 + 8);
  if ( *(_QWORD *)(v4 + 48) == v7 )
  {
    if ( (*(_DWORD *)(a1 + 144) & 0x1F00F80) == 0 )
    {
      v30 = *(_QWORD *)a1;
      v31 = *(_QWORD *)(*(_QWORD *)a1 + 184LL);
      *(_BYTE *)(v30 + 69) = KeAcquireQueuedSpinLock(7uLL);
      _InterlockedExchange64((volatile __int64 *)(v30 + 104), 0LL);
      KeReleaseQueuedSpinLock(7uLL, *(_BYTE *)(v30 + 69));
      if ( *(_DWORD *)(v31 + 24) == 590400 )
      {
        v32 = *(_QWORD *)(v30 + 24);
        *(_OWORD *)v32 = 0LL;
        *(_QWORD *)(v32 + 16) = 0LL;
        *(_DWORD *)v32 = 1572865;
        *(_DWORD *)(v32 + 4) = (*(_DWORD *)(a1 + 144) >> 12) & 7;
        *(_QWORD *)(v30 + 56) = 24LL;
      }
      else
      {
        *(_QWORD *)(v30 + 56) = 8LL;
        v11 = 0;
      }
      *(_DWORD *)(*(_QWORD *)a1 + 48LL) = v11;
      IofCompleteRequest(*(PIRP *)a1, 1);
    }
    if ( (*(_DWORD *)(a1 + 144) & 0x80u) == 0 )
    {
      ObfDereferenceObjectWithTag(*(PVOID *)(a1 + 8), 'tlfD');
    }
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)a1 = 0LL;
    if ( *(_QWORD *)(a1 + 24) )
    {
      FsRtlpModifyThreadPriorities(a1, 0LL, 0);
      FsRtlpClearOwner(a1, 0LL);
      *(_BYTE *)(a1 + 32) = 0;
    }
    *(_DWORD *)(a1 + 144) = *(_DWORD *)(a1 + 144) & 0x20 | 1;
    while ( 1 )
    {
      v33 = *(_QWORD **)(a1 + 88);
      if ( v33 == (_QWORD *)(a1 + 88) )
      {
        break;
      }
      FsRtlpRemoveAndCompleteWaitingIrp(v33);
    }
    v34 = (PVOID *)(a1 + 184);
    if ( v14 )
    {
      *v34 = 0LL;
    }
    else
    {
      FsRtlpSyncWithAckTimeout(v34);
    }
    LOBYTE(v7) = FsRtlpOplockPerfSendData((_QWORD *)(a1 + 168));
    v6 = v37;
  }
  if ( (unsigned int)dword_140E06C50 > 5 )
  {
    v45 = a1;
    v48 = &v45;
    v49 = 8LL;
    LODWORD(v38) = *(_DWORD *)(a1 + 144);
    v50 = &v38;
    v51 = 4LL;
    v46[0] = *(_QWORD *)(a1 + 88);
    v52 = v46;
    v53 = 8LL;
    v41 = *(_QWORD *)(a1 + 96);
    v54 = &v41;
    v55 = 8LL;
    LOBYTE(v7) = tlgWriteTransfer_EtwWriteTransfer(
                   (__int64)&dword_140E06C50,
                   (unsigned __int8 *)&byte_14004562F,
                   0LL,
                   0LL,
                   6u,
                   &v47);
  }
LABEL_77:
  if ( v6 )
  {
    *(_DWORD *)(a1 + 144) |= 0x1000000u;
  }
  return v7;
}

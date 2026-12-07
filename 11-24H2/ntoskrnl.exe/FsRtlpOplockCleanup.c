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

char __fastcall FsRtlpOplockCleanup(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // r12
  __int64 v4; // r14
  char v6; // r15
  __int64 v7; // rax
  __int64 v8; // rdx
  char v9; // r9
  __int64 OplockFullFoExt; // r13
  __int64 *v11; // rbx
  int v12; // r12d
  char v13; // si
  __int64 v14; // rbx
  char v15; // r13
  char v16; // r14
  __int64 v17; // rcx
  int v18; // edx
  _QWORD *v19; // r9
  __int64 v20; // r10
  __int64 v21; // rcx
  _QWORD *v22; // rax
  char *v23; // rsi
  char *i; // rbx
  _QWORD *v25; // rcx
  _QWORD *v26; // rcx
  __int64 v27; // rdx
  _QWORD *v28; // rax
  PVOID *v29; // rcx
  PVOID *v30; // rcx
  __int64 v31; // rsi
  __int64 v32; // rbx
  __int64 v33; // rcx
  _QWORD *v34; // rcx
  PVOID *v35; // rcx
  char v37; // [rsp+40h] [rbp-178h]
  char v38; // [rsp+41h] [rbp-177h]
  __int64 v39; // [rsp+48h] [rbp-170h] BYREF
  int v40; // [rsp+50h] [rbp-168h] BYREF
  int v41; // [rsp+54h] [rbp-164h] BYREF
  __int64 v42; // [rsp+58h] [rbp-160h] BYREF
  __int64 v43; // [rsp+60h] [rbp-158h] BYREF
  __int64 v44; // [rsp+68h] [rbp-150h] BYREF
  __int64 v45; // [rsp+70h] [rbp-148h] BYREF
  __int64 v46; // [rsp+78h] [rbp-140h] BYREF
  _QWORD v47[2]; // [rsp+80h] [rbp-138h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v48; // [rsp+90h] [rbp-128h] BYREF
  __int64 *v49; // [rsp+B0h] [rbp-108h]
  __int64 v50; // [rsp+B8h] [rbp-100h]
  __int64 *v51; // [rsp+C0h] [rbp-F8h]
  __int64 v52; // [rsp+C8h] [rbp-F0h]
  _QWORD *v53; // [rsp+D0h] [rbp-E8h]
  __int64 v54; // [rsp+D8h] [rbp-E0h]
  __int64 *v55; // [rsp+E0h] [rbp-D8h]
  __int64 v56; // [rsp+E8h] [rbp-D0h]
  struct _EVENT_DATA_DESCRIPTOR v57; // [rsp+F0h] [rbp-C8h] BYREF
  __int64 *v58; // [rsp+110h] [rbp-A8h]
  __int64 v59; // [rsp+118h] [rbp-A0h]
  __int64 *v60; // [rsp+120h] [rbp-98h]
  __int64 v61; // [rsp+128h] [rbp-90h]
  int *v62; // [rsp+130h] [rbp-88h]
  __int64 v63; // [rsp+138h] [rbp-80h]
  struct _EVENT_DATA_DESCRIPTOR v64; // [rsp+140h] [rbp-78h] BYREF
  __int64 *v65; // [rsp+160h] [rbp-58h]
  __int64 v66; // [rsp+168h] [rbp-50h]
  int *v67; // [rsp+170h] [rbp-48h]
  __int64 v68; // [rsp+178h] [rbp-40h]

  v3 = a3;
  v37 = a3;
  v4 = a2;
  v39 = a2;
  v47[1] = a1;
  v6 = 0;
  v38 = 0;
  LODWORD(v7) = *(_DWORD *)(a1 + 144);
  if ( (_DWORD)v7 == 1 )
  {
    goto LABEL_77;
  }
  if ( (unsigned int)dword_140E06C50 > 5 )
  {
    v43 = a1;
    v65 = &v43;
    v66 = 8LL;
    v40 = v7;
    v67 = &v40;
    v68 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140E06C50,
      (unsigned __int8 *)&dword_1400455EC,
      0LL,
      0LL,
      4u,
      &v64);
  }
  OplockFullFoExt = IoGetOplockFullFoExt(*(_QWORD *)(v4 + 48), a2, a3);
  v42 = OplockFullFoExt;
  if ( (*(_DWORD *)(a1 + 144) & 0x1000000) != 0 )
  {
    v23 = (char *)(a1 + 104);
    for ( i = *(char **)(a1 + 104); ; i = *(char **)i )
    {
      if ( i == v23 )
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
      v44 = *((_QWORD *)i + 2);
      v58 = &v44;
      v59 = 8LL;
      v45 = a1;
      v60 = &v45;
      v61 = 8LL;
      v41 = *(_DWORD *)(a1 + 144);
      v62 = &v41;
      v63 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E06C50,
        (unsigned __int8 *)&word_140045576,
        0LL,
        0LL,
        5u,
        &v57);
    }
    while ( 1 )
    {
      v25 = *(_QWORD **)(a1 + 88);
      if ( v25 == (_QWORD *)(a1 + 88) )
      {
        break;
      }
      FsRtlpRemoveAndCompleteWaitingIrp(v25);
    }
    v26 = (_QWORD *)**((_QWORD **)i + 1);
    v27 = *v26;
    v28 = (_QWORD *)v26[1];
    if ( *(_QWORD **)(*v26 + 8LL) != v26 || (_QWORD *)*v28 != v26 )
    {
LABEL_29:
      __fastfail(3u);
    }
    *v28 = v27;
    *(_QWORD *)(v27 + 8) = v28;
    FsRtlpOplockPerfSendData((_QWORD *)i + 3);
    v29 = (PVOID *)(i + 40);
    if ( v3 )
    {
      *v29 = 0LL;
    }
    else
    {
      FsRtlpSyncWithAckTimeout(v29);
    }
    ObfDereferenceObjectWithTag(*((PVOID *)i + 2), 'tlfD');
    ExFreePoolWithTag(i, 0);
    v9 = 1;
LABEL_48:
    *(_DWORD *)(a1 + 144) &= ~0x1000000u;
    if ( *(char **)v23 != v23 )
    {
      v6 = v9;
    }
    v38 = v6;
  }
  v11 = *(__int64 **)(a1 + 40);
  v12 = 534;
  if ( v11 != (__int64 *)(a1 + 40) )
  {
    v16 = 0;
    while ( v11 != (__int64 *)(a1 + 40) )
    {
      v17 = v11[2];
      if ( *(_QWORD *)(v39 + 48) == *(_QWORD *)(v17 + 48) )
      {
        v11 = (__int64 *)v11[1];
        if ( *(_DWORD *)(v17 + 24) == 590400 )
        {
          v16 = v9;
        }
        v18 = 534;
        if ( *(_DWORD *)(v17 + 24) != 590400 )
        {
          v18 = 0;
        }
        FsRtlpRemoveAndCompleteReadOnlyIrp((_QWORD *)*v11, v18, 0, a1);
        if ( v16 )
        {
          break;
        }
        v9 = 1;
      }
      v11 = (__int64 *)*v11;
    }
    FsRtlpComputeShareableOplockState(a1);
    v4 = v39;
  }
  v13 = 0;
  if ( OplockFullFoExt )
  {
    v14 = *(_QWORD *)(OplockFullFoExt + 40);
    if ( v14 )
    {
      if ( (*(_DWORD *)(v14 + 48) & 0xF00000) != 0 )
      {
        FsRtlpOplockDequeueRH(*(_QWORD *)(OplockFullFoExt + 40), v8);
        FsRtlpModifyThreadPriorities(a1, v14, 0);
        FsRtlpClearOwner(a1, v14);
        if ( *(_QWORD *)(a1 + 72) == a1 + 72 )
        {
          *(_BYTE *)(a1 + 32) = 0;
        }
        ObfDereferenceObjectWithTag(*(PVOID *)(v14 + 24), 'tlfD');
        FsRtlpOplockPerfSendData((_QWORD *)(v14 + 72));
        v30 = (PVOID *)(v14 + 88);
        v15 = v37;
        if ( v37 )
        {
          *v30 = 0LL;
        }
        else
        {
          FsRtlpSyncWithAckTimeout(v30);
        }
        ExFreePoolWithTag((PVOID)v14, 0);
      }
      else
      {
        if ( (*(_DWORD *)(a1 + 144) & 0x10000) == 0 || !*(_QWORD *)(v14 + 56) )
        {
          v15 = v37;
          FsRtlpRemoveAndCompleteRHIrp((_QWORD *)v14, a1, 534, 0, 0, 0, 0, v37);
          goto LABEL_11;
        }
        FsRtlpOplockDequeueRH(*(_QWORD *)(OplockFullFoExt + 40), v8);
        v21 = *v19;
        v22 = (_QWORD *)v19[1];
        if ( *(_QWORD **)(*v19 + 8LL) != v19 || (_QWORD *)*v22 != v19 )
        {
          goto LABEL_29;
        }
        *v22 = v21;
        *(_QWORD *)(v21 + 8) = v22;
        if ( *(_QWORD *)(a1 + 120) == a1 + 120 )
        {
          *(_DWORD *)(a1 + 144) &= 0xFFFCFFFF;
        }
        if ( *(_QWORD *)(v14 + 40) != v20 )
        {
          FsRtlpClearOwner(a1, v14);
        }
        FsRtlpSyncWithAckTimeout((PVOID *)(v14 + 88));
        ExFreePoolWithTag((PVOID)v14, 0);
        v15 = v37;
      }
      v13 = 1;
LABEL_11:
      FsRtlpComputeShareableOplockState(a1);
      if ( v13 )
      {
        FsRtlpReleaseIrpsWaitingForRH(a1);
      }
      goto LABEL_13;
    }
  }
  v15 = v37;
LABEL_13:
  v7 = *(_QWORD *)(a1 + 8);
  if ( *(_QWORD *)(v4 + 48) == v7 )
  {
    if ( (*(_DWORD *)(a1 + 144) & 0x1F00F80) == 0 )
    {
      v31 = *(_QWORD *)a1;
      v32 = *(_QWORD *)(*(_QWORD *)a1 + 184LL);
      *(_BYTE *)(v31 + 69) = KeAcquireQueuedSpinLock(7uLL);
      _InterlockedExchange64((volatile __int64 *)(v31 + 104), 0LL);
      KeReleaseQueuedSpinLock(7uLL, *(_BYTE *)(v31 + 69));
      if ( *(_DWORD *)(v32 + 24) == 590400 )
      {
        v33 = *(_QWORD *)(v31 + 24);
        *(_OWORD *)v33 = 0LL;
        *(_QWORD *)(v33 + 16) = 0LL;
        *(_DWORD *)v33 = 1572865;
        *(_DWORD *)(v33 + 4) = (*(_DWORD *)(a1 + 144) >> 12) & 7;
        *(_QWORD *)(v31 + 56) = 24LL;
      }
      else
      {
        *(_QWORD *)(v31 + 56) = 8LL;
        v12 = 0;
      }
      *(_DWORD *)(*(_QWORD *)a1 + 48LL) = v12;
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
      v34 = *(_QWORD **)(a1 + 88);
      if ( v34 == (_QWORD *)(a1 + 88) )
      {
        break;
      }
      FsRtlpRemoveAndCompleteWaitingIrp(v34);
    }
    v35 = (PVOID *)(a1 + 184);
    if ( v15 )
    {
      *v35 = 0LL;
    }
    else
    {
      FsRtlpSyncWithAckTimeout(v35);
    }
    LOBYTE(v7) = FsRtlpOplockPerfSendData((_QWORD *)(a1 + 168));
    v6 = v38;
  }
  if ( (unsigned int)dword_140E06C50 > 5 )
  {
    v46 = a1;
    v49 = &v46;
    v50 = 8LL;
    LODWORD(v39) = *(_DWORD *)(a1 + 144);
    v51 = &v39;
    v52 = 4LL;
    v47[0] = *(_QWORD *)(a1 + 88);
    v53 = v47;
    v54 = 8LL;
    v42 = *(_QWORD *)(a1 + 96);
    v55 = &v42;
    v56 = 8LL;
    LOBYTE(v7) = tlgWriteTransfer_EtwWriteTransfer(
                   (__int64)&dword_140E06C50,
                   (unsigned __int8 *)&byte_14004562F,
                   0LL,
                   0LL,
                   6u,
                   &v48);
  }
LABEL_77:
  if ( v6 )
  {
    *(_DWORD *)(a1 + 144) |= 0x1000000u;
  }
  return v7;
}

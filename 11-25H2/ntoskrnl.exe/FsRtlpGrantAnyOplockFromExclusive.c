/*
 * XREFs of FsRtlpGrantAnyOplockFromExclusive
 * Callers:
 *     FsRtlpAcknowledgeOplockBreakByCacheFlags
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     FsRtlpCancelExclusiveIrp
 *     FsRtlpOplockMoveAckTimeout
 *     FsRtlpOplockPerfMoveData
 *     FsRtlpOplockPerfSendData
 *     FsRtlpRequestShareableOplock
 *     FsRtlpSyncWithAckTimeout
 *     IofCompleteRequest
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 *     ObfReferenceObjectWithTag
 */

__int64 __fastcall FsRtlpGrantAnyOplockFromExclusive(
        PVOID *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        _QWORD **a5,
        char a6,
        PVOID ****a7,
        _BYTE *a8,
        _BYTE *a9,
        int a10)
{
  PVOID *v12; // r8
  __int64 v14; // rdx
  unsigned int v15; // ecx
  PVOID ***v17; // rcx
  PVOID ****v18; // rax
  PVOID **v19; // rdx
  PVOID **v20; // rcx
  int v21; // eax
  unsigned int v22; // ecx
  unsigned int v23; // eax
  unsigned int v24; // r14d
  struct _KTHREAD *CurrentThread; // rcx
  KIRQL v26; // al
  bool v27; // zf
  PVOID *v28; // [rsp+40h] [rbp-79h] BYREF
  int v29; // [rsp+48h] [rbp-71h] BYREF
  PVOID **v30; // [rsp+50h] [rbp-69h] BYREF
  PVOID *v31; // [rsp+58h] [rbp-61h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v32; // [rsp+60h] [rbp-59h] BYREF
  PVOID ***v33; // [rsp+80h] [rbp-39h]
  int v34; // [rsp+88h] [rbp-31h]
  int v35; // [rsp+8Ch] [rbp-2Dh]
  PVOID **v36; // [rsp+90h] [rbp-29h]
  int v37; // [rsp+98h] [rbp-21h]
  int v38; // [rsp+9Ch] [rbp-1Dh]
  int *v39; // [rsp+A0h] [rbp-19h]
  int v40; // [rsp+A8h] [rbp-11h]
  int v41; // [rsp+ACh] [rbp-Dh]

  v12 = a1;
  v28 = a1;
  if ( *(_BYTE *)(*(_QWORD *)(a3 + 48) + 73LL) && (a4 & 0x2000) != 0 )
  {
    v14 = *(_QWORD *)(a2 + 24);
    *(_OWORD *)v14 = 0LL;
    *(_QWORD *)(v14 + 16) = 0LL;
    v15 = *((_DWORD *)v28 + 36);
    *(_DWORD *)(v14 + 12) |= 1u;
    *(_DWORD *)(v14 + 8) = (a4 >> 12) & 5;
    *(_DWORD *)(v14 + 4) = (v15 >> 12) & 7;
    *(_QWORD *)(a2 + 56) = 24LL;
    *(_DWORD *)(a2 + 48) = -2147483602;
    IofCompleteRequest((PIRP)a2, 1);
    return 2147483694LL;
  }
  if ( a6 )
  {
    (*a7)[2] = (PVOID **)a1[1];
    FsRtlpOplockPerfMoveData((__int64)(v28 + 21), (__int64)(*a7 + 3));
    FsRtlpOplockMoveAckTimeout((__int64 *)v28 + 23, *a7 + 5);
    v17 = *a7;
    v18 = (PVOID ****)(v28 + 13);
    v19 = (PVOID **)v28[13];
    if ( v19[1] != v28 + 13 )
    {
      __fastfail(3u);
    }
    *v17 = v19;
    v17[1] = (PVOID **)v18;
    v19[1] = (PVOID *)v17;
    *v18 = v17;
    if ( (unsigned int)dword_140E06C50 > 5 )
    {
      v20 = (*a7)[2];
      v35 = 0;
      v38 = 0;
      v33 = &v30;
      v30 = v20;
      v31 = v28;
      v34 = 8;
      v36 = &v31;
      v37 = 8;
      v21 = *((_DWORD *)v28 + 36);
      v41 = 0;
      v29 = v21;
      v39 = &v29;
      v40 = 4;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E06C50,
        (unsigned __int8 *)word_140045992,
        0LL,
        0LL,
        5u,
        &v32);
    }
    *a7 = 0LL;
    v28[1] = 0LL;
    v12 = v28;
    v22 = a4 & 0x3010;
  }
  else
  {
    *a8 = 1;
    if ( !a4 )
    {
      *a9 = 1;
      goto LABEL_11;
    }
    v23 = a4 & 0x3010;
    v22 = v23;
    if ( (a4 & 0x3010) != 0 && (a4 & 0x4040) == 0 )
    {
      v12[1] = 0LL;
      v12 = v28;
LABEL_17:
      if ( (a4 & 0x4040) == 0 && v23 != 0 )
      {
        if ( a5 )
        {
          FsRtlpOplockPerfMoveData((__int64)(v12 + 21), (__int64)(*a5 + 9));
          FsRtlpOplockMoveAckTimeout((__int64 *)v28 + 23, *a5 + 11);
        }
        else
        {
          FsRtlpSyncWithAckTimeout(v12 + 23);
          FsRtlpOplockPerfSendData(v28 + 21);
        }
        v24 = FsRtlpRequestShareableOplock(&v28, a3, (PIRP)a2, a4, a5, a6, 1, a10);
      }
      else
      {
        *v12 = (PVOID)a2;
        v24 = 259;
        *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
        *(_QWORD *)(a2 + 56) = v28;
        v28[2] = KeGetCurrentThread()->ApcState.Process;
        CurrentThread = KeGetCurrentThread();
        v28[3] = CurrentThread;
        ObfReferenceObjectWithTag(CurrentThread, 'tlfD');
        *((_BYTE *)v28 + 32) = 0;
        if ( a6 )
        {
          ObfReferenceObjectWithTag(*(PVOID *)(a3 + 48), 'tlfD');
          v28[1] = *(PVOID *)(a3 + 48);
        }
        *((_DWORD *)v28 + 36) = a4 | (_DWORD)v28[18] & 0x20 | 0x40;
        v26 = KeAcquireQueuedSpinLock(7uLL);
        v27 = *(_BYTE *)(a2 + 68) == 0;
        *(_BYTE *)(a2 + 69) = v26;
        if ( v27 )
        {
          _InterlockedExchange64((volatile __int64 *)(a2 + 104), (__int64)FsRtlpExclusiveIrpCancelRoutine);
          KeReleaseQueuedSpinLock(7uLL, *(_BYTE *)(a2 + 69));
        }
        else
        {
          FsRtlpCancelExclusiveIrp(a2, 1, a6 == 0);
        }
      }
      goto LABEL_27;
    }
  }
  v23 = v22;
  if ( a4 )
  {
    goto LABEL_17;
  }
LABEL_11:
  v24 = 0;
  *((_DWORD *)v28 + 36) = (_DWORD)v12[18] & 0x20 | 1;
  *(_DWORD *)(a2 + 48) = 0;
  IofCompleteRequest((PIRP)a2, 1);
  FsRtlpSyncWithAckTimeout(v28 + 23);
  FsRtlpOplockPerfSendData(v28 + 21);
LABEL_27:
  if ( a6 )
  {
    *((_DWORD *)v28 + 36) |= 0x1000000u;
  }
  return v24;
}

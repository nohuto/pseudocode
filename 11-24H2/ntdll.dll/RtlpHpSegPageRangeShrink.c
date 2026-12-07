/*
 * XREFs of RtlpHpSegPageRangeShrink
 * Callers:
 *     RtlpHpFreeHeap
 *     RtlpHpReallocMove
 *     RtlpHpSegAlloc
 *     RtlpHpSegFreeInternal
 *     RtlpHpSegReAlloc
 *     RtlpHpTagFreeHeap
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 *     NtSetInformationThread
 *     RtlCSparseBitmapBitsClear
 *     RtlGetCurrentServiceSessionId
 *     RtlpAcquireSRWLockExclusiveContended
 *     RtlpHeapLogRangeRelease
 *     RtlpHpSegMgrRelease
 *     RtlpHpSegPageRangeCoalesce
 *     RtlpHpSegPageRangeComputeLargePageCost
 *     RtlRbInsertNodeEx
 *     ZwAlertThreadByThreadIdEx
 */

int __fastcall RtlpHpSegPageRangeShrink(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v4; // r14d
  __int64 v6; // rdi
  char *v8; // rcx
  __int64 v9; // rdx
  char v10; // al
  volatile signed __int32 *v11; // rdx
  char *SchedulerSharedDataSlot; // r9
  unsigned int i; // r8d
  volatile signed __int32 **v14; // rcx
  unsigned int v15; // edx
  unsigned int v16; // eax
  __int16 v17; // dx
  int v18; // esi
  __int64 v19; // rsi
  char v20; // al
  char v21; // al
  __int64 v22; // rdx
  BOOLEAN v23; // cl
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 *v27; // rcx
  _QWORD *v28; // rdi
  volatile signed __int64 *v29; // rsi
  signed __int64 v30; // rax
  struct _PEB *v31; // rax
  unsigned __int64 HeapSegmentReserve; // rcx
  unsigned int v33; // edx
  __int64 v34; // rsi
  unsigned __int64 v35; // r14
  unsigned __int64 v36; // r14
  unsigned int v37; // esi
  __int64 v38; // rax
  unsigned __int64 v39; // rdx
  int v40; // eax
  _BYTE *v41; // rcx
  __int64 v42; // rcx
  _QWORD *v43; // rax
  __int64 v44; // rcx
  signed __int64 v45; // rdx
  signed __int64 v46; // rtt
  _RTL_SRWLOCK *v47; // r15
  _QWORD *v48; // r9
  __int64 v49; // r8
  __int64 v50; // rax
  bool v51; // zf
  signed __int64 v52; // rax
  __int64 v53; // r14
  void *v54; // rcx
  signed __int64 v55; // rax
  _QWORD *v56; // rax
  char v58[8]; // [rsp+30h] [rbp-99h] BYREF
  __int64 v59; // [rsp+38h] [rbp-91h] BYREF
  __int64 v60; // [rsp+40h] [rbp-89h] BYREF
  __int64 v61; // [rsp+48h] [rbp-81h] BYREF
  __int64 v62; // [rsp+50h] [rbp-79h] BYREF
  __int64 v63; // [rsp+58h] [rbp-71h] BYREF
  _QWORD ThreadInformation[2]; // [rsp+60h] [rbp-69h] BYREF
  _EVENT_DATA_DESCRIPTOR v65; // [rsp+70h] [rbp-59h] BYREF
  __int64 *v66; // [rsp+90h] [rbp-39h]
  __int64 v67; // [rsp+98h] [rbp-31h]
  __int64 *v68; // [rsp+A0h] [rbp-29h]
  __int64 v69; // [rsp+A8h] [rbp-21h]
  __int64 *v70; // [rsp+B0h] [rbp-19h]
  __int64 v71; // [rsp+B8h] [rbp-11h]
  __int64 *v72; // [rsp+C0h] [rbp-9h]
  __int64 v73; // [rsp+C8h] [rbp-1h]
  __int64 *v74; // [rsp+D0h] [rbp+7h]
  __int64 v75; // [rsp+D8h] [rbp+Fh]

  v4 = *(unsigned __int8 *)(a2 + 31) - a3;
  v6 = a2 + 32LL * a3;
  v58[0] = 0;
  if ( v4 - 1 > 1 )
  {
    v8 = (char *)(v6 + 56);
    v9 = v4 - 2;
    do
    {
      v10 = *v8;
      v8 += 32;
      *(v8 - 32) = v10 & 0xFE;
      --v9;
    }
    while ( v9 );
  }
  v11 = (volatile signed __int32 *)(a1 + 64);
  SchedulerSharedDataSlot = (char *)NtCurrentTeb()->SchedulerSharedDataSlot;
  if ( SchedulerSharedDataSlot )
  {
    for ( i = 0; i < 8; ++i )
    {
      v14 = (volatile signed __int32 **)&SchedulerSharedDataSlot[8 * i];
      if ( !*v14 )
      {
        if ( v14 )
        {
          *v14 = v11;
        }
        break;
      }
    }
  }
  if ( _interlockedbittestandset64(v11, 0LL) )
  {
    RtlpAcquireSRWLockExclusiveContended((volatile signed __int64 *)(a1 + 64), (__int64)v11);
  }
  v15 = *(_DWORD *)(a2 + 28);
  v16 = HIBYTE(v15);
  v17 = ~(_WORD)v15;
  v58[0] = -1;
  if ( v16 == v4 )
  {
    LOWORD(v18) = 0;
  }
  else
  {
    *(_BYTE *)(a2 + 31) = a3;
    v18 = a3 << *(_BYTE *)(a1 + 9);
    *(_WORD *)(a2 + 28) = ~(_WORD)v18;
  }
  *(_BYTE *)(v6 + 24) |= 2u;
  *(_BYTE *)(32LL * (v4 - 1) + v6 + 26) = v4 - 1;
  *(_WORD *)(v6 + 28) = ~(v17 - v18);
  *(_BYTE *)(v6 + 31) = v4;
  *(_DWORD *)v6 = -857879331;
  *(_BYTE *)(v6 + 24) &= 0xF3u;
  v19 = RtlpHpSegPageRangeCoalesce(a1, v6, 0, v58);
  v20 = *(_BYTE *)(a1 + 13);
  if ( (v20 & 0x10) != 0 && *(unsigned __int8 *)(v19 + 31) == 256 - *(unsigned __int8 *)(a1 + 10) )
  {
    v28 = (_QWORD *)(*(_QWORD *)a1 & v19);
    *(_DWORD *)v19 = -857879297;
    if ( v28 )
    {
      v42 = *v28;
      if ( *(_QWORD **)(*v28 + 8LL) != v28 || (v43 = (_QWORD *)v28[1], (_QWORD *)*v43 != v28) )
      {
        __fastfail(3u);
      }
      *v43 = v42;
      *(_QWORD *)(v42 + 8) = v43;
      --*(_QWORD *)(a1 + 88);
    }
  }
  else
  {
    if ( (v20 & 7) != 0 )
    {
      v21 = RtlpHpSegPageRangeComputeLargePageCost(
              (_QWORD *)a1,
              (*(_QWORD *)a1 & v19) + ((v19 - (*(_QWORD *)a1 & v19)) >> 5 << *(_BYTE *)(a1 + 8)),
              *(unsigned __int8 *)(v19 + 31) << *(_BYTE *)(a1 + 8));
    }
    else
    {
      v21 = 4;
    }
    *(_BYTE *)(v19 + 30) = v21;
    v22 = *(_QWORD *)(a1 + 96);
    if ( (*(_QWORD *)(a1 + 104) & 1) != 0 )
    {
      if ( !v22 )
      {
LABEL_67:
        v23 = 0;
        goto LABEL_23;
      }
      v22 ^= a1 + 96;
    }
    v23 = 0;
    if ( v22 )
    {
      while ( 1 )
      {
        if ( *(_DWORD *)(v19 + 28) < *(_DWORD *)(v22 + 28) )
        {
          v24 = *(_QWORD *)v22;
          if ( (*(_QWORD *)(a1 + 104) & 1) != 0 )
          {
            if ( !v24 )
            {
              goto LABEL_67;
            }
            v24 ^= v22;
          }
          if ( !v24 )
          {
            goto LABEL_67;
          }
        }
        else
        {
          v24 = *(_QWORD *)(v22 + 8);
          if ( (*(_QWORD *)(a1 + 104) & 1) != 0 )
          {
            if ( !v24 )
            {
LABEL_22:
              v23 = 1;
              break;
            }
            v24 ^= v22;
          }
          if ( !v24 )
          {
            goto LABEL_22;
          }
        }
        v22 = v24;
      }
    }
LABEL_23:
    RtlRbInsertNodeEx((PRTL_RB_TREE)(a1 + 96), (PRTL_BALANCED_NODE)v22, v23, (PRTL_BALANCED_NODE)v19);
    _InterlockedAdd64(
      (volatile signed __int64 *)(*(__int16 *)(a1 + 22) + a1 + 16),
      (unsigned __int16)~*(_WORD *)(v19 + 28));
    if ( (RtlpHpHeapFeatures & 8) != 0 )
    {
      v27 = (__int64 *)(a1 + *(__int16 *)(a1 + 22));
      if ( (unsigned int)dword_1801D1670 > 5 )
      {
        v59 = *(_QWORD *)(a1 + 56);
        v67 = 8LL;
        v66 = &v59;
        v60 = *v27;
        v68 = &v60;
        v61 = v27[1];
        v70 = &v61;
        v62 = v27[2];
        v72 = &v62;
        v63 = v27[3];
        v74 = &v63;
        v69 = 8LL;
        v71 = 8LL;
        v73 = 8LL;
        v75 = 8LL;
        tlgWriteTransfer_EtwEventWriteTransfer(
          (__int64)&dword_1801D1670,
          (unsigned __int8 *)dword_1801A762D,
          v25,
          v26,
          7u,
          &v65);
      }
    }
    v28 = 0LL;
  }
  v29 = (volatile signed __int64 *)(a1 + 64);
  v30 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 64), 0LL, 1LL);
  if ( v30 != 1 )
  {
    do
    {
      if ( (v30 & 4) != 0 || (v44 = 3LL, (v30 & 2) == 0) )
      {
        v44 = -1LL;
      }
      v45 = v44 + v30;
      v46 = v30;
      v30 = _InterlockedCompareExchange64(v29, v44 + v30, v30);
    }
    while ( v46 != v30 );
    if ( v44 == 3 )
    {
      v47 = (_RTL_SRWLOCK *)(a1 + 64);
      while ( 1 )
      {
        while ( (v45 & 1) != 0 )
        {
          v55 = _InterlockedCompareExchange64(v29, v45 - 4, v45);
          v51 = v45 == v55;
          v45 = v55;
          if ( v51 )
          {
            goto LABEL_28;
          }
        }
        v48 = (_QWORD *)(v45 & 0xFFFFFFFFFFFFFFF0uLL);
        v49 = *(_QWORD *)((v45 & 0xFFFFFFFFFFFFFFF0uLL) + 8);
        if ( !v49 )
        {
          do
          {
            v56 = v48;
            v48 = (_QWORD *)*v48;
            v48[2] = v56;
            v49 = v48[1];
          }
          while ( !v49 );
          if ( v48 != (_QWORD *)(v45 & 0xFFFFFFFFFFFFFFF0uLL) )
          {
            *(_QWORD *)((v45 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v49;
          }
        }
        if ( (*(_DWORD *)(v49 + 36) & 1) != 0 )
        {
          v50 = *(_QWORD *)(v49 + 16);
          if ( v50 )
          {
            break;
          }
        }
        v47 = 0LL;
        v52 = _InterlockedCompareExchange64(v29, 0LL, v45);
        v51 = v45 == v52;
        v45 = v52;
        if ( v51 )
        {
          goto LABEL_69;
        }
      }
      *(_QWORD *)((v45 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v50;
      *(_QWORD *)(v49 + 16) = 0LL;
      _InterlockedAnd64(v29, 0xFFFFFFFFFFFFFFFBuLL);
      do
      {
LABEL_69:
        v53 = *(_QWORD *)(v49 + 16);
        v54 = *(void **)(v49 + 24);
        _interlockedbittestandset((volatile signed __int32 *)(v49 + 36), 2u);
        if ( !_interlockedbittestandreset((volatile signed __int32 *)(v49 + 36), 1u) )
        {
          ZwAlertThreadByThreadIdEx(v54, v47);
        }
        v49 = v53;
      }
      while ( v53 );
    }
  }
LABEL_28:
  v31 = (struct _PEB *)NtCurrentTeb();
  HeapSegmentReserve = v31[3].HeapSegmentReserve;
  if ( HeapSegmentReserve )
  {
    v33 = 0;
    v34 = (unsigned __int64)v29 & 0x7FFFFFFFFFFFFFFCLL;
    while ( v33 < 8 )
    {
      v35 = HeapSegmentReserve + 8LL * v33;
      v31 = (struct _PEB *)(*(_QWORD *)v35 & 0x7FFFFFFFFFFFFFFCLL);
      if ( v31 == (struct _PEB *)v34 )
      {
        if ( v35 )
        {
          *(_BYTE *)v35 |= 2u;
          if ( *(char *)(v35 + 7) < 0 )
          {
            ThreadInformation[1] = 0LL;
            ThreadInformation[0] = (__int64)(v35 - (unsigned __int64)NtCurrentTeb()->SchedulerSharedDataSlot) >> 3;
            LODWORD(v31) = NtSetInformationThread(
                             (HANDLE)0xFFFFFFFFFFFFFFFELL,
                             ThreadUpdateLockOwnership,
                             ThreadInformation,
                             0x10u);
          }
          *(_QWORD *)v35 = 0LL;
        }
        break;
      }
      ++v33;
    }
  }
  if ( v28 )
  {
    v36 = (unsigned int)-*(_DWORD *)a1;
    RtlCSparseBitmapBitsClear(
      (__int64)&unk_1801D3950,
      2 * (((unsigned __int64)v28 - qword_1801D3948) >> 20),
      2 * (v36 >> 20));
    v37 = 2;
    v38 = 4LL * *(unsigned __int8 *)(a1 + 10);
    v39 = (unsigned __int64)&v28[v38];
    if ( &v28[v38] < v28 + 1024 )
    {
      do
      {
        v40 = (unsigned __int16)~*(_WORD *)(v39 + 28);
        v39 += 32 * ((unsigned __int64)*(unsigned int *)(v39 + 28) >> 24);
        v37 += v40;
      }
      while ( v39 < (unsigned __int64)(v28 + 1024) );
    }
    RtlpHpSegMgrRelease(a1, (unsigned __int64)v28, v37);
    _InterlockedAdd64((volatile signed __int64 *)(*(__int16 *)(a1 + 22) + a1 + 8), -(__int64)v37);
    _InterlockedAdd64(
      (volatile signed __int64 *)(*(__int16 *)(a1 + 22) + a1),
      -(__int64)((unsigned __int64)(unsigned int)-*(_DWORD *)a1 >> 12));
    LODWORD(v31) = RtlGetCurrentServiceSessionId();
    if ( (_DWORD)v31 )
    {
      v31 = NtCurrentPeb();
      v41 = (char *)v31->SharedData + 558;
    }
    else
    {
      v41 = (_BYTE *)(&SharedUserData + 904);
    }
    if ( *v41 )
    {
      LODWORD(v31) = RtlpHeapLogRangeRelease(a1, (__int64)v28, v36);
    }
  }
  return (int)v31;
}

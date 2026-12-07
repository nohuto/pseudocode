/*
 * XREFs of CcLazyWriteScanVolume
 * Callers:
 *     CcQuickLazyWriteScanForVolume
 *     CcWorkerThread
 * Callees:
 *     CcAdjustThrottleForVolume
 *     CcAllocateWorkQueueEntry
 *     CcCalculatePagesToWriteForVolume
 *     CcComputeNextScanTime
 *     CcGetNodeForLazyWrite
 *     CcIncrementWriteBehindPriority
 *     CcIsCacheMapACursorInPrivateVCM
 *     CcIsDirtyCachemapListEmptyForVolume
 *     CcPerfLogLazyWriteScan
 *     CcPerfLogLoggedStreamsStats
 *     CcPostDeferredWrites
 *     CcPostWorkQueue
 *     CcPostWorkQueueAsyncLazywrite
 *     CcRescheduleLazyWriteScanOnVolume
 *     CcScanLogHandleList
 *     CcSetLazyWriteScanQueuedInternal
 *     CcShouldLazyWriteCacheMap
 *     CcUpdateTimeOnLogHandles
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 */

void __fastcall CcLazyWriteScanVolume(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // r15
  int v9; // r13d
  unsigned __int64 v10; // r9
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rtt
  unsigned __int64 v13; // r11
  __int64 v14; // r8
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 ****v18; // rcx
  __int64 ***v19; // rax
  unsigned int v20; // ebx
  __int64 v21; // rcx
  unsigned int v22; // r12d
  __int64 v23; // r14
  __int64 v24; // rbx
  __int64 i; // rcx
  __int64 v26; // rsi
  __int64 v27; // rax
  int v28; // ecx
  __int64 v29; // r13
  int v30; // eax
  unsigned int v31; // edx
  int WorkQueueEntry; // eax
  KSPIN_LOCK *v33; // rcx
  __int64 v34; // rsi
  int v35; // ecx
  bool v36; // zf
  __int64 *v37; // rcx
  __int64 v38; // rdx
  unsigned int v39; // eax
  __int64 *v40; // rcx
  char v41; // bl
  __int64 **v42; // rdx
  _QWORD *v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // rcx
  _QWORD *v47; // rax
  __int64 *v48; // rax
  _BYTE *v49; // rcx
  __int64 v50; // r9
  unsigned int v51; // r8d
  unsigned int v52; // eax
  __int64 v53; // rax
  _QWORD *v54; // rcx
  __int64 v55; // rax
  __int64 v56; // rax
  __int64 v57; // rdx
  __int64 v58; // [rsp+28h] [rbp-71h]
  char v59; // [rsp+60h] [rbp-39h]
  char v60; // [rsp+61h] [rbp-38h]
  char v61; // [rsp+62h] [rbp-37h]
  unsigned int v62; // [rsp+64h] [rbp-35h] BYREF
  __int64 *v63; // [rsp+68h] [rbp-31h] BYREF
  __int64 **v64; // [rsp+70h] [rbp-29h]
  __int64 v65; // [rsp+78h] [rbp-21h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-19h] BYREF
  __int64 v67; // [rsp+98h] [rbp-1h] BYREF
  __int64 v68; // [rsp+A0h] [rbp+7h]
  __int64 v69; // [rsp+A8h] [rbp+Fh] BYREF
  __int64 v70; // [rsp+B0h] [rbp+17h]
  char v71; // [rsp+100h] [rbp+67h]

  v4 = *(_QWORD *)(a1 + 32);
  v59 = 0;
  v71 = 0;
  v69 = 0x7FFFFFFFFFFFFFFFLL;
  v62 = 0;
  v61 = 0;
  v9 = 0;
  v60 = 0;
  v65 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v4 == *((_QWORD *)PspSystemPartition + 1) )
  {
    CcScanLogHandleList(v4, &v62, a4, &v69);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 768), &LockHandle);
  CcSetLazyWriteScanQueuedInternal((_BYTE *)(a1 + 920), a4, 0);
  v10 = *(unsigned int *)(a1 + 1064);
  v11 = *(_QWORD *)(a1 + 1048) / v10;
  *(_QWORD *)(a1 + 1080) = v11;
  v12 = *(_QWORD *)(a1 + 1056);
  *(_QWORD *)(a1 + 1088) = v12 / v10;
  v13 = v12 / v10;
  v14 = **(_QWORD **)(v4 + 8);
  if ( (unsigned int)v10 <= 1 )
  {
    v17 = *(_QWORD *)(a1 + 992);
    v15 = *(_QWORD *)(v14 + 18688);
    v16 = v17;
  }
  else
  {
    v15 = *(_QWORD *)(v14 + 18688) + v11 * (unsigned int)(v10 - 1);
    v16 = *(_QWORD *)(a1 + 992);
    v17 = v16 + v13 * (unsigned int)(v10 - 1);
  }
  *(_QWORD *)(a1 + 1048) = v15;
  *(_QWORD *)(a1 + 1056) = v17;
  if ( !v16 && CcIsDirtyCachemapListEmptyForVolume(a1) && !*(_BYTE *)(a1 + 986) )
  {
    if ( *(_QWORD *)(a1 + 1104) == a1 + 1104 )
    {
      *(_BYTE *)(a1 + 985) = 0;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      return;
    }
    CcRescheduleLazyWriteScanOnVolume(v49, 0LL);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_52:
    CcPostDeferredWrites(v4, a1);
    return;
  }
  v18 = (__int64 ****)(a1 + 784);
  *(_QWORD *)(a1 + 1600) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  v64 = &v63;
  v63 = (__int64 *)&v63;
  while ( 1 )
  {
    v19 = *v18;
    if ( *v18 == (__int64 ***)v18 )
    {
      break;
    }
    if ( v19[1] != (__int64 **)v18
      || (v42 = *v19, (*v19)[1] != (__int64 *)v19)
      || (*v18 = (__int64 ***)v42, v42[1] = (__int64 *)v18, v43 = v64, *v64 != (__int64 *)&v63) )
    {
LABEL_56:
      __fastfail(3u);
    }
    v19[1] = v64;
    *v19 = &v63;
    *v43 = v19;
    v64 = (__int64 **)v19;
  }
  *(_BYTE *)(a1 + 986) = 0;
  v62 = CcCalculatePagesToWriteForVolume(a1, a4);
  v20 = v62;
  CcAdjustThrottleForVolume(a1);
  *(_QWORD *)(a1 + 1000) = *(_QWORD *)(a1 + 992);
  v21 = *(_QWORD *)(a1 + 1072);
  *(_DWORD *)(a1 + 1008) = v20;
  *(_DWORD *)(a1 + 912) = v20;
  *(_DWORD *)(v21 + 8LL * *(unsigned int *)(a2 + 152)) = v20;
  *(_QWORD *)(a2 + 216) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  if ( (xmmword_140FC7B10 & 0x20000) != 0 )
  {
    CcPerfLogLazyWriteScan(
      a3,
      a4,
      *(_DWORD *)(a1 + 912),
      *(_QWORD *)(a1 + 992),
      *(_QWORD *)(**(_QWORD **)(v4 + 8) + 18688LL),
      *(_QWORD *)(a1 + 1016),
      (unsigned int)CcNumberOfMappedVacbs,
      *(_QWORD *)(a1 + 1024),
      *(_QWORD *)(a1 + 1032),
      *(_QWORD *)(a1 + 1080),
      *(_QWORD *)(a1 + 1088),
      *(unsigned int *)(a1 + 704));
  }
  v22 = v62;
  v23 = a1 + 664;
  v24 = *(_QWORD *)(a1 + 664) - 568LL;
  for ( i = 0LL; v24 != i; i = v68 )
  {
    v26 = v24 + 568;
    v70 = v24 + 568;
    if ( v24 + 568 == v23 )
    {
      break;
    }
    v27 = v24;
    if ( i )
    {
      v27 = i;
    }
    v68 = v27;
    if ( !CcIsCacheMapACursorInPrivateVCM(a1, v24) )
    {
      LODWORD(v58) = a4;
      if ( CcShouldLazyWriteCacheMap(v24, 0LL, a1, v22, *(_QWORD *)(v24 + 96) & 0xFFFFFFFFFFFFFFF0uLL, v58) )
      {
        v67 = 0LL;
        v29 = CcGetNodeForLazyWrite(v24);
        if ( _bittest((const signed __int32 *)(v24 + 152), 0x18u) )
        {
          v61 = 1;
          *(_DWORD *)(*(_QWORD *)(v24 + 248) + 144LL) |= 1u;
          v44 = *(_QWORD *)(v24 + 264);
          v45 = *(_QWORD *)(v24 + 248);
          if ( v44 > *(_QWORD *)(v45 + 112) )
          {
            *(_QWORD *)(v45 + 112) = v44;
            if ( (xmmword_140FC7B10 & 0x20000) != 0 )
            {
              *(_QWORD *)(*(_QWORD *)(v24 + 248) + 128LL) = *(_QWORD *)((*(_QWORD *)(v24 + 96) & 0xFFFFFFFFFFFFFFF0uLL)
                                                                      + 0x18);
            }
          }
          v22 = v62;
        }
        v30 = *(_DWORD *)(v24 + 152);
        v31 = *(_DWORD *)(v24 + 112);
        *(_DWORD *)(v24 + 200) = v31;
        if ( (v30 & 0x200) != 0 && v31 >= 0x40 )
        {
          if ( (v30 & 0x1000000) != 0 && (v50 = *(_QWORD *)(v24 + 248), (v51 = *(_DWORD *)(v50 + 104)) != 0) )
          {
            v52 = 0;
            if ( v31 <= v51 )
            {
              v52 = v51 - v31;
            }
            *(_DWORD *)(v50 + 104) = v52;
            ++CcDbgSkippedReductions;
          }
          else
          {
            *(_DWORD *)(v24 + 200) = v31 >> 3;
          }
        }
        if ( !v59 )
        {
          v39 = *(_DWORD *)(v24 + 200);
          if ( v39 >= v22 )
          {
            if ( (*(_DWORD *)(v24 + 152) & 0x200) != 0 || v68 == v24 && (*(_DWORD *)(v24 + 276) & 0xF) == 0 )
            {
              v71 = 1;
            }
            else
            {
              v46 = *(_QWORD *)v23;
              if ( *(_QWORD *)(*(_QWORD *)v23 + 8LL) != v23 )
              {
                goto LABEL_56;
              }
              v47 = *(_QWORD **)(a1 + 672);
              if ( *v47 != v23 )
              {
                goto LABEL_56;
              }
              *v47 = v46;
              *(_QWORD *)(v46 + 8) = v47;
              v48 = *(__int64 **)(v24 + 576);
              if ( *v48 != v26 )
              {
                goto LABEL_56;
              }
              *(_QWORD *)v23 = v26;
              *(_QWORD *)(a1 + 672) = v48;
              *v48 = v23;
              *(_QWORD *)(v24 + 576) = v23;
            }
            v22 = 0;
            v59 = 1;
          }
          else
          {
            v22 -= v39;
          }
          v62 = v22;
        }
        *(_DWORD *)(v24 + 152) |= 0x20u;
        ++*(_DWORD *)(v24 + 112);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        WorkQueueEntry = CcAllocateWorkQueueEntry(v4, a1, v29, (PSLIST_ENTRY *)&v67);
        v33 = (KSPIN_LOCK *)(v4 + 768);
        if ( WorkQueueEntry < 0 )
        {
          KeAcquireInStackQueuedSpinLock(v33, &LockHandle);
          *(_DWORD *)(v24 + 152) &= ~0x20u;
          --*(_DWORD *)(v24 + 112);
          break;
        }
        v34 = v67;
        *(_DWORD *)(v67 + 128) = 2;
        *(_QWORD *)(v34 + 16) = v24;
        KeAcquireInStackQueuedSpinLock(v33, &LockHandle);
        v35 = *(_DWORD *)(v24 + 112) - 1;
        v36 = (*(_DWORD *)(v24 + 152) & 0x10000) == 0;
        *(_DWORD *)(v24 + 112) = v35;
        if ( !v36 )
        {
          v38 = v29 + 72;
          *(_QWORD *)(v24 + 504) = v34 | 1;
          goto LABEL_30;
        }
        if ( *(_DWORD *)(v24 + 4) || v35 )
        {
          *(_QWORD *)(v24 + 504) = v34;
          v37 = (__int64 *)v34;
          if ( (*(_DWORD *)(a1 + 1616) & 1) == 0 )
          {
            v38 = v29 + 104;
            goto LABEL_31;
          }
          *(_DWORD *)(v34 + 128) = 7;
          *(_QWORD *)(v34 + 24) = v24;
          *(_QWORD *)(v34 + 16) = 0LL;
          CcPostWorkQueueAsyncLazywrite(v34, v29 + 312);
        }
        else
        {
          *(_QWORD *)(v24 + 504) = v34;
          v38 = v29 + 120;
LABEL_30:
          v37 = (__int64 *)v34;
LABEL_31:
          CcPostWorkQueue(v37, v38);
        }
        v26 = v70;
        v9 = 0;
        v60 = 1;
        goto LABEL_19;
      }
      v28 = *(_DWORD *)(v24 + 152);
      if ( (v28 & 0x10020) == 0x10020 )
      {
        CcIncrementWriteBehindPriority(v24);
      }
      else if ( (unsigned int)++v9 >= 0x14 && (v28 & 0x20) == 0 )
      {
        ++*(_DWORD *)(v24 + 112);
        *(_DWORD *)(v24 + 152) = v28 | 0x20;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v9 = 0;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 768), &LockHandle);
        *(_DWORD *)(v24 + 152) &= ~0x20u;
        --*(_DWORD *)(v24 + 112);
      }
    }
LABEL_19:
    v24 = *(_QWORD *)v26 - 568LL;
    if ( v71 )
    {
      v53 = *(_QWORD *)v23;
      if ( *(_QWORD *)(*(_QWORD *)v23 + 8LL) != v23 )
      {
        goto LABEL_56;
      }
      v54 = *(_QWORD **)(a1 + 672);
      if ( *v54 != v23 )
      {
        goto LABEL_56;
      }
      *v54 = v53;
      *(_QWORD *)(v53 + 8) = v54;
      v55 = *(_QWORD *)v26;
      if ( *(_QWORD *)(*(_QWORD *)v26 + 8LL) != v26 )
      {
        goto LABEL_56;
      }
      *(_QWORD *)v23 = v55;
      *(_QWORD *)(a1 + 672) = v26;
      *(_QWORD *)(v55 + 8) = v23;
      v71 = 0;
      *(_QWORD *)v26 = v23;
    }
  }
  v40 = v63;
  v41 = v60;
  if ( v63 != (__int64 *)&v63 )
  {
    v41 = 1;
  }
  while ( v40 != (__int64 *)&v63 )
  {
    if ( (__int64 **)v40[1] != &v63 )
    {
      goto LABEL_56;
    }
    v56 = *v40;
    if ( *(__int64 **)(*v40 + 8) != v40 )
    {
      goto LABEL_56;
    }
    v63 = (__int64 *)*v40;
    *(_QWORD *)(v56 + 8) = &v63;
    v57 = v40[19];
    if ( (*(_DWORD *)(a1 + 1616) & 2) != 0 )
    {
      CcPostWorkQueueAsyncLazywrite((__int64)v40, v57 + 312);
    }
    else
    {
      CcPostWorkQueue(v40, v57 + 104);
    }
    v40 = v63;
  }
  if ( !(_BYTE)dword_140FC621C && !v41 && *(_QWORD *)(a1 + 1104) == a1 + 1104 )
  {
    CcComputeNextScanTime(v4, a1, &v69, &v65);
  }
  if ( v65 == 0x7FFFFFFFFFFFFFFFLL )
  {
    *(_BYTE *)(a1 + 708) = 1;
    *(_BYTE *)(v4 + 1049) = 0;
  }
  else
  {
    CcRescheduleLazyWriteScanOnVolume((_BYTE *)a1, &v65);
    if ( *(_BYTE *)(a1 + 708) )
    {
      *(_BYTE *)(a1 + 708) = 0;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v61 )
  {
    CcUpdateTimeOnLogHandles(v4);
  }
  if ( (xmmword_140FC7B10 & 0x20000) != 0 )
  {
    CcPerfLogLoggedStreamsStats(a4, *(_DWORD *)(v4 + 976));
  }
  if ( *(_QWORD *)(a1 + 1104) != a1 + 1104 )
  {
    goto LABEL_52;
  }
}

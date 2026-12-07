/*
 * XREFs of MmUnmapViewInSystemCache
 * Callers:
 *     CcUnmapVacb
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     HvlNotifyLongSpinWait
 *     KeBugCheckEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     memset_0
 *     MI_READ_PTE_LOCK_FREE
 *     MI_WSLE_LOG_ACCESS
 *     MiAddPageToInsertList
 *     MiCheckControlArea
 *     MiCheckLinearProtectedPteAccessedBit
 *     MiDecreaseUsedPtesInPfn
 *     MiGetContainingPageTable
 *     MiGetPfnPriority
 *     MiGetProcessorFlushList
 *     MiGetSystemCacheReverseMap
 *     MiInitializeTbFlushStamps
 *     MiInsertPagesInList
 *     MiLockSetPfnPriority
 *     MiLockWorkingSetOptimal
 *     MiManageSubsectionView
 *     MiPteInShadowRange
 *     MiReleaseProcessorFlushList
 *     MiReleaseSystemCacheView
 *     MiRemoveViewsFromSection
 *     MiRemoveWsleList
 *     MiReturnCrossPartitionSectionCharges
 *     MiSectionControlArea
 *     MiUnlockWorkingSetOptimal
 *     MiUnlockWsle
 *     MiWritePteShadow
 */

void __fastcall MmUnmapViewInSystemCache(ULONG_PTR BugCheckParameter3, ULONG_PTR BugCheckParameter4, char a3)
{
  unsigned __int64 v5; // rdi
  volatile __int64 *v6; // r14
  int v7; // esi
  int v8; // ebx
  unsigned __int64 v9; // r15
  __int64 v10; // rdx
  __int64 v11; // r8
  ULONG_PTR SystemCacheReverseMap; // r10
  __int64 *v13; // rdx
  int v14; // eax
  __int64 *v15; // rax
  unsigned int v16; // r12d
  __int64 *ProcessorFlushList; // rax
  unsigned __int64 v18; // rdx
  __int64 v19; // rbp
  signed __int64 v20; // r15
  __int64 v21; // r13
  _QWORD *v22; // r14
  __int64 v23; // rdi
  ULONG_PTR v24; // rsi
  __int64 v25; // rbx
  unsigned __int64 v26; // r8
  KIRQL v27; // bl
  _QWORD *v28; // rdx
  __int64 *v29; // r14
  ULONG_PTR v30; // rbp
  unsigned __int64 v31; // rdi
  __int64 v32; // rax
  unsigned __int64 v33; // rcx
  __int64 v34; // rcx
  unsigned __int64 v35; // r13
  ULONG *v36; // rax
  unsigned __int64 v37; // rax
  char v38; // bl
  unsigned __int64 v39; // rcx
  unsigned __int64 v40; // rdx
  __int64 v41; // rcx
  ULONG_PTR v42; // rsi
  ULONG_PTR v43; // rdi
  unsigned int v44; // ebx
  volatile unsigned __int64 *v45; // rbx
  unsigned __int64 v46; // rax
  char v47; // r8
  __int64 v48; // [rsp+30h] [rbp-138h] BYREF
  unsigned __int64 v49; // [rsp+38h] [rbp-130h]
  __int64 v50; // [rsp+40h] [rbp-128h]
  volatile unsigned __int64 v51; // [rsp+48h] [rbp-120h] BYREF
  unsigned __int64 v52; // [rsp+50h] [rbp-118h]
  int v53; // [rsp+58h] [rbp-110h]
  int v54; // [rsp+5Ch] [rbp-10Ch]
  __int64 v55; // [rsp+60h] [rbp-108h]
  volatile __int64 *v56; // [rsp+68h] [rbp-100h]
  ULONG_PTR v57; // [rsp+70h] [rbp-F8h]
  ULONG_PTR BugCheckParameter2; // [rsp+78h] [rbp-F0h]
  unsigned __int64 v59; // [rsp+80h] [rbp-E8h]
  __int64 *v60; // [rsp+88h] [rbp-E0h]
  unsigned __int64 v61; // [rsp+90h] [rbp-D8h]
  __int64 v62; // [rsp+98h] [rbp-D0h]
  volatile __int64 *v63; // [rsp+A0h] [rbp-C8h]
  unsigned __int64 v64[4]; // [rsp+B0h] [rbp-B8h] BYREF
  int v65; // [rsp+D0h] [rbp-98h]
  __int64 v66; // [rsp+108h] [rbp-60h]
  int v67; // [rsp+110h] [rbp-58h]
  char v71; // [rsp+188h] [rbp+20h] BYREF

  v71 = 0;
  v5 = BugCheckParameter3;
  memset_0(v64, 0, 0x68uLL);
  LOBYTE(v48) = 0;
  v53 = a3 & 1;
  v6 = (volatile __int64 *)(((v5 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  v63 = v6;
  v56 = v6 + 64;
  v61 = MiSectionControlArea(BugCheckParameter4);
  v7 = 0;
  HIDWORD(v48) = 0;
  v8 = 0;
  v9 = 0LL;
  v10 = *(_WORD *)(v61 + 60) & 0x3FF;
  v52 = *(_QWORD *)(v61 + 64) & 0xFFFFFFFFFFFFFFF0uLL;
  v62 = *((_QWORD *)qword_140E30108 + v10);
  v55 = 0LL;
  v50 = v62 + 18816;
  SystemCacheReverseMap = MiGetSystemCacheReverseMap(v5);
  v57 = SystemCacheReverseMap;
  v13 = *(__int64 **)(SystemCacheReverseMap + 24);
  v14 = 4;
  if ( ((unsigned __int8)v13 & 1) == 0 )
  {
    v14 = 2;
  }
  v54 = v14;
  v15 = (__int64 *)((unsigned __int64)v13 & 0xFFFFFFFFFFFFFFFEuLL);
  if ( ((unsigned __int8)v13 & 1) == 0 )
  {
    v15 = v13;
  }
  v60 = v15;
  if ( *v15 != v11 )
  {
    KeBugCheckEx(0x1Au, 0x782uLL, SystemCacheReverseMap, v5, BugCheckParameter4);
  }
  v16 = 0;
  v59 = MiLockWorkingSetOptimal(v62 + 18816, (unsigned __int64)v6, (unsigned __int8 *)&v71);
  BugCheckParameter2 = 48 * MiGetContainingPageTable((unsigned __int64)v6) - 0x220000000000LL;
  ProcessorFlushList = MiGetProcessorFlushList();
  v18 = v52;
  v19 = (__int64)ProcessorFlushList;
  v49 = v5;
  ProcessorFlushList[2060] = v5;
  do
  {
    v51 = *v6;
    *(_QWORD *)(v19 + 8LL * (unsigned int)(*(_DWORD *)(v19 + 12376))++ + 12384) = v51;
    if ( (v51 & 1) != 0 )
    {
      v34 = v50;
      v35 = 48 * ((v51 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
      if ( (*(_DWORD *)(v50 + 184) & 0xF) == 1 )
      {
        v36 = &MiSystemPartition;
      }
      else
      {
        v36 = (ULONG *)*((_QWORD *)qword_140E30108 + *(unsigned __int16 *)(v50 + 174));
        v34 = v50;
      }
      if ( v36[4363] )
      {
        MI_WSLE_LOG_ACCESS(v34, (unsigned __int64)v6);
      }
      if ( v53
        && (*(_QWORD *)(v35 + 24) & 0x3FFFFFFFFFFFFFFFLL) == 1
        && (unsigned int)MiGetPfnPriority(v35) > 2
        && (unsigned int)MiGetPfnPriority(v35) <= 5 )
      {
        MiLockSetPfnPriority(v35, 2);
      }
      v37 = MI_READ_PTE_LOCK_FREE(((v5 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
      v38 = HIBYTE(v37) & 0xF | (16 * ((v37 >> 60) & 7));
      if ( (HIBYTE(v37) & 0xF) == 8 )
      {
        MiUnlockWsle(v50, v5, v35, 1u);
      }
      else
      {
        v39 = *v6;
        v40 = ((unsigned __int64)MiFlags >> 26) & 3;
        if ( v40 <= 1 )
        {
          if ( v40 )
          {
            if ( (unsigned __int64)v6 >= 0xFFFFF6FB40000000uLL
              && (unsigned __int64)v6 <= 0xFFFFF6FB7FFFFFFFuLL
              && (v39 & 0x80u) == 0LL )
            {
              LOBYTE(v39) = v39 | 0x20;
            }
          }
          else
          {
            LOBYTE(v39) = v39 | 0x20;
          }
        }
        else if ( (MiFlags & 0x2000000) != 0 )
        {
          _mm_lfence();
        }
        if ( (v39 & 0x20) != 0 )
        {
          *v6 = CLFS_LSN_NULL_EXT;
        }
        else
        {
          if ( (MiFlags & 0x2000000) != 0 )
          {
            _mm_lfence();
          }
          if ( _bittest64(&MiFlags, 0x24u)
            && (CLFS_LSN_NULL_EXT & 0x21) == 1
            && (unsigned __int64)v6 >= 0xFFFFF6C000000000uLL )
          {
            MiCheckLinearProtectedPteAccessedBit((ULONG_PTR)v6, CLFS_LSN_NULL_EXT, 128);
          }
          v42 = _InterlockedExchange64(v6, CLFS_LSN_NULL_EXT);
          if ( MiPteInShadowRange((unsigned __int64)v6) )
          {
            MiWritePteShadow((__int64)v6, CLFS_LSN_NULL_EXT);
          }
          if ( (v42 & 0x20) != 0 || !_bittest64(&MiFlags, 0x24u) || (unsigned __int64)v6 < 0xFFFFF6C000000000uLL )
          {
            v7 = HIDWORD(v48);
          }
          else
          {
            MiCheckLinearProtectedPteAccessedBit((ULONG_PTR)v6, v42, 2);
            v7 = HIDWORD(v48);
          }
        }
        v5 = v49;
      }
      v41 = v19 + 8LL * *(unsigned int *)(v19 + 16488);
      *(_DWORD *)(v41 + 16496) = 0;
      *(_BYTE *)(v41 + 16497) |= 1u;
      *(_BYTE *)(v41 + 16496) = v38;
      *(_WORD *)(v41 + 16498) = ((unsigned int)v6 >> 3) & 0x1FF;
      ++*(_DWORD *)(v19 + 16488);
      if ( v52 )
      {
        v9 = *(_QWORD *)(v35 + 8) | 0x8000000000000000uLL;
      }
      ++v55;
      v18 = v52;
      v8 = ++v7;
    }
    else
    {
      if ( (v51 & 0x400) == 0 )
      {
        break;
      }
      if ( v18 )
      {
        v20 = v51;
        if ( qword_140E2DD00 && (v51 & 0x10) == 0 )
        {
          v20 = v51 & ~qword_140E2DD00;
        }
        v9 = v20 >> 16;
      }
      ++v7;
      *v6 = CLFS_LSN_NULL_EXT;
    }
    v5 += 4096LL;
    HIDWORD(v48) = v7;
    v49 = v5;
    ++v16;
    ++v6;
  }
  while ( v6 < v56 );
  v21 = v50;
  if ( v8 )
  {
    MiRemoveWsleList(v50, v19);
  }
  v22 = (_QWORD *)v57;
  *(_QWORD *)(v57 + 32) = *(_QWORD *)(v57 + 32) & 0x3FFFFFFFFFFFFFFFLL | 0x8000000000000000uLL;
  if ( v16 )
  {
    v43 = BugCheckParameter2;
    v44 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter2 + 24), 0x3FuLL) )
    {
      do
      {
        if ( (++v44 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v44);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(BugCheckParameter2 + 24) < 0 );
    }
    MiDecreaseUsedPtesInPfn(BugCheckParameter2, v16);
    if ( v55 )
    {
      *(_QWORD *)(BugCheckParameter2 + 24) = (*(_QWORD *)(BugCheckParameter2 + 24) - v55) ^ ((*(_QWORD *)(BugCheckParameter2 + 24)
                                                                                            - v55) ^ *(_QWORD *)(BugCheckParameter2 + 24)) & 0xC000000000000000uLL;
    }
    _InterlockedAnd64((volatile signed __int64 *)(v43 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  v23 = SHIDWORD(v48);
  v24 = v19 + 12384;
  v64[2] = 0x3FFFFFFFFFLL;
  v64[3] = 0x3FFFFFFFFFLL;
  v65 = 0;
  v67 = 0;
  v66 = 0LL;
  if ( SHIDWORD(v48) > 0 )
  {
    v25 = 0LL;
    do
    {
      v26 = *(_QWORD *)(v24 + 8 * v25);
      if ( (v26 & 1) != 0 )
      {
        LOBYTE(v48) = (v26 & 0x42) != 0;
        MiAddPageToInsertList((__int64)v64, &v48, (v26 >> 12) & 0xFFFFFFFFFFLL);
      }
      ++v25;
    }
    while ( v25 < v23 );
  }
  *(_DWORD *)(v19 + 12376) = 0;
  *(_DWORD *)(v19 + 16488) = 0;
  MiReleaseProcessorFlushList();
  MiInsertPagesInList(v64, 0);
  v27 = v71;
  MiUnlockWorkingSetOptimal(v21, v59, v71);
  v28 = v22;
  v29 = v60;
  MiManageSubsectionView(v60, v28, v54);
  v30 = v61;
  v31 = 0LL;
  if ( !v52 )
  {
    v29 = 0LL;
  }
  ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v61 + 72));
  if ( v29 )
  {
    while ( 1 )
    {
      v32 = MiRemoveViewsFromSection(v29, *((unsigned int *)v29 + 11), 4);
      v33 = v29[1];
      v31 += v32;
      if ( v9 >= v33 && v9 < v33 + 8LL * *((unsigned int *)v29 + 11) )
      {
        break;
      }
      v29 = (__int64 *)v29[2];
      if ( !v29 )
      {
        KeBugCheckEx(0x1Au, 0x783uLL, v24, BugCheckParameter3, BugCheckParameter4);
      }
    }
  }
  --*(_QWORD *)(v30 + 40);
  --*(_DWORD *)(v30 + 88);
  MiCheckControlArea(v30, v27);
  if ( v31 )
  {
    MiReturnCrossPartitionSectionCharges(v62, 1, v31);
  }
  if ( (a3 & 2) != 0 )
  {
    v51 = 0LL;
    MiInitializeTbFlushStamps((unsigned __int64 *)&v51);
    v45 = (volatile unsigned __int64 *)v63;
    v46 = MiLockWorkingSetOptimal(v21, (unsigned __int64)v63, (unsigned __int8 *)&v71);
    v47 = v71;
    *v45 = v51;
    MiUnlockWorkingSetOptimal(v21, v46, v47);
  }
  else
  {
    MiReleaseSystemCacheView(0LL, BugCheckParameter3);
  }
}

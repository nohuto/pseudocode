/*
 * XREFs of MiSharePages
 * Callers:
 *     MiProcessCrcList
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     HvlNotifyLongSpinWait
 *     KeBugCheckEx
 *     KeForceDetachProcess
 *     KeShouldYieldProcessor
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLeaveCriticalRegionUnsafe
 *     KiStackAttachProcess
 *     MI_READ_PTE_LOCK_FREE
 *     MiAllocateCombineBlock
 *     MiAttachThreadDone
 *     MiCheckProcessCombineSequence
 *     MiCombineCandidate
 *     MiConfirmPageIsZero
 *     MiConvertPrivateToProto
 *     MiConvertStandbyToProto
 *     MiCrcStillIntact
 *     MiFlushSingleTbEntry
 *     MiFlushTbList
 *     MiFreeCombineBlock
 *     MiFreeDeferredCrcPages
 *     MiFreeWsleList
 *     MiGetCombineDomain
 *     MiGetProcessorFlushList
 *     MiGetUltraMapping
 *     MiGetWsleContents
 *     MiInitializePageColorBase
 *     MiInitializeTbFlushList
 *     MiInsertTbFlushEntry
 *     MiInvalidPteConforms
 *     MiLocateAddress
 *     MiLockLowestValidPageTableEx
 *     MiLockSpecialPurposeMemoryCachedPage
 *     MiLockVadTree
 *     MiLockWorkingSetShared
 *     MiMakeCombineCandidateClean
 *     MiPageMightBeZero
 *     MiPageTableLockIsContended
 *     MiPageToNode
 *     MiPrepareAttachThread
 *     MiProcessSuitableForCombining
 *     MiReleaseFreshPage
 *     MiReleaseProcessorFlushList
 *     MiReleaseSpinLockExclusive
 *     MiReplenishCombineResources
 *     MiReplenishSlabAllocator
 *     MiUnlockPageTable
 *     MiUnlockWorkingSetShared
 *     MiVadSupportsPrivateCommit
 *     MiWorkingSetIsContended
 */

_QWORD *__fastcall MiSharePages(__int64 a1, _QWORD *a2, int a3)
{
  __int64 v3; // r15
  __int64 *v6; // r14
  unsigned __int64 *v7; // r12
  int v8; // ebp
  __int64 v9; // r13
  _KPROCESS *v10; // rdi
  unsigned __int8 v11; // r9
  unsigned __int64 v12; // rcx
  bool v13; // bl
  unsigned __int8 v14; // al
  __int64 v15; // rdx
  unsigned __int8 v16; // r8
  int v17; // eax
  char v18; // di
  unsigned __int64 v19; // r15
  __int64 v20; // rbx
  int v21; // eax
  unsigned __int64 v22; // rdi
  ULONG_PTR v23; // r14
  __int64 v24; // rbp
  unsigned int v25; // ebx
  int v26; // r13d
  char v27; // r12
  struct _LIST_ENTRY *Address; // r14
  __int64 v29; // rbx
  unsigned __int64 v30; // rdx
  char v31; // r14
  unsigned __int64 *v32; // rbx
  unsigned __int64 *v33; // rdi
  unsigned __int64 *v34; // rbx
  unsigned __int64 *v35; // rdi
  unsigned __int64 valid; // rax
  unsigned int v37; // ebx
  BOOL IsZero; // eax
  __int64 *v39; // r14
  int v40; // edi
  BOOL v41; // ecx
  unsigned __int64 *v42; // rcx
  unsigned __int64 *v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // rax
  _QWORD *result; // rax
  unsigned __int64 v47; // r15
  __int64 v48; // rdi
  unsigned int v49; // eax
  signed __int32 v50; // ecx
  int v51; // eax
  __int64 *ProcessorFlushList; // r8
  BOOL v53; // ecx
  __int64 *v54; // rax
  bool v55; // zf
  __int64 v56; // rax
  ULONG_PTR v57; // rbx
  unsigned __int64 v58; // rcx
  unsigned __int64 v59; // rcx
  __int64 v60; // r14
  unsigned int v61; // ebp
  unsigned __int64 *v62; // rcx
  unsigned __int64 v63; // r9
  int v64; // [rsp+30h] [rbp-1F8h]
  char v65; // [rsp+34h] [rbp-1F4h]
  unsigned __int64 v66; // [rsp+38h] [rbp-1F0h]
  unsigned __int64 *v68; // [rsp+48h] [rbp-1E0h]
  unsigned __int8 v69; // [rsp+50h] [rbp-1D8h]
  __int64 *v70; // [rsp+58h] [rbp-1D0h]
  unsigned int v71; // [rsp+60h] [rbp-1C8h]
  __int64 *v72; // [rsp+68h] [rbp-1C0h]
  __int64 v73; // [rsp+70h] [rbp-1B8h]
  __int64 v74; // [rsp+78h] [rbp-1B0h]
  int v75; // [rsp+80h] [rbp-1A8h]
  __int64 v76; // [rsp+88h] [rbp-1A0h]
  unsigned __int64 v77; // [rsp+90h] [rbp-198h]
  unsigned __int64 *v78; // [rsp+98h] [rbp-190h]
  int v79; // [rsp+A0h] [rbp-188h]
  _QWORD *v80; // [rsp+A8h] [rbp-180h]
  __int64 v81; // [rsp+B0h] [rbp-178h]
  unsigned __int64 v82; // [rsp+B8h] [rbp-170h]
  _QWORD *v83; // [rsp+C0h] [rbp-168h]
  unsigned __int64 v84; // [rsp+C8h] [rbp-160h]
  struct _KTHREAD *CurrentThread; // [rsp+D0h] [rbp-158h]
  ULONG_PTR v86; // [rsp+D8h] [rbp-150h] BYREF
  _KAFFINITY_EX v87; // [rsp+E0h] [rbp-148h] BYREF

  v3 = a2[4];
  v83 = *(_QWORD **)a1;
  v79 = *(_DWORD *)(a1 + 140);
  v6 = (__int64 *)a1;
  v80 = *(_QWORD **)(a1 + 104);
  v71 = 0;
  memset(&v87, 0, 48);
  v81 = 0LL;
  v74 = v3;
  MiInitializePageColorBase(v3, 3, a3 + 1, a1 + 320);
  v7 = (unsigned __int64 *)a2[6];
  v8 = 0;
  v75 = 0;
  v9 = 0LL;
  v70 = 0LL;
  v72 = 0LL;
  v10 = (_KPROCESS *)a2[5];
  v76 = (__int64)v10;
  if ( v10 && v10 != KeGetCurrentThread()->ApcState.Process )
  {
    ExAcquireSpinLockExclusive(&dword_140E37540);
    v75 = MiPrepareAttachThread((__int64)v10, (__int64)&v10[2].ReadyListHead.Blink);
    MiReleaseSpinLockExclusive(&dword_140E37540, v11);
    if ( !v75 )
    {
      goto LABEL_101;
    }
    memset(&v87.StaticBitmap[5], 0, 48);
    KiStackAttachProcess(v10, 1, (__int64)&v87);
  }
  v6[39] = 0LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
LABEL_6:
  v12 = v6[39];
  v87.StaticBitmap[11] = 0LL;
  v87.StaticBitmap[16] = 0LL;
  v87.StaticBitmap[21] = 0LL;
  v87.StaticBitmap[26] = 0LL;
  if ( v12 > 1 )
  {
    v6[39] = (unsigned int)MiReplenishSlabAllocator(v12, 0x10uLL, 0) == 0;
  }
  if ( !v6[37] )
  {
    v6[37] = MiAllocateCombineBlock((__int64)v83);
  }
  v13 = 0;
  v66 = 0LL;
  v65 = 0;
  v14 = MiLockWorkingSetShared(v3);
  v16 = v14;
  v69 = v14;
  if ( v6[37] && (!v10 || MiProcessSuitableForCombining((__int64)v10, v15, v14)) )
  {
    while ( 1 )
    {
      v17 = v8 + 1;
      v78 = v7;
      v8 = 0;
      v18 = 0;
      if ( !v13 )
      {
        v8 = v17;
      }
      v64 = v8;
      if ( !v6[37] || (unsigned __int64)v6[39] > 1 )
      {
        goto LABEL_20;
      }
      if ( v65 )
      {
        break;
      }
      if ( (v8 & 7) == 0
        && ((unsigned int)MiWorkingSetIsContended(v3, 0) || v63 && (unsigned int)MiPageTableLockIsContended(v3, v63))
        || KeShouldYieldProcessor() )
      {
        goto LABEL_20;
      }
LABEL_21:
      if ( !v7 )
      {
        ++v71;
LABEL_50:
        v32 = (unsigned __int64 *)v87.StaticBitmap[21];
        if ( v87.StaticBitmap[21] )
        {
          do
          {
            v33 = (unsigned __int64 *)*v32;
            if ( (unsigned int)MiCrcStillIntact((__int64)v6, v9, (__int64)v32, 2) )
            {
              *v32 = (unsigned __int64)v7;
              v7 = v32;
            }
            v32 = v33;
          }
          while ( v33 );
        }
        v34 = (unsigned __int64 *)v87.StaticBitmap[26];
        v87.StaticBitmap[21] = 0LL;
        if ( v87.StaticBitmap[26] )
        {
          do
          {
            v35 = (unsigned __int64 *)*v34;
            if ( (unsigned int)MiCrcStillIntact((__int64)v6, v9, (__int64)v34, 3) )
            {
              *v34 = (unsigned __int64)v7;
              v7 = v34;
            }
            v34 = v35;
          }
          while ( v35 );
        }
        v87.StaticBitmap[26] = 0LL;
        if ( v9 )
        {
          *(_DWORD *)(v9 + 20) &= ~0x80u;
          MiFlushTbList(v9);
          MiReleaseProcessorFlushList();
          v9 = 0LL;
          v70 = 0LL;
          v72 = 0LL;
        }
        if ( v66 )
        {
          MiUnlockPageTable(v3, v66);
        }
        MiUnlockWorkingSetShared(v3, v69);
        MiFreeDeferredCrcPages(&v87.StaticBitmap[11]);
        if ( !v7 )
        {
          KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
          v10 = (_KPROCESS *)v76;
          goto LABEL_99;
        }
        v10 = (_KPROCESS *)v76;
        goto LABEL_6;
      }
      if ( v18 )
      {
        goto LABEL_50;
      }
      v68 = (unsigned __int64 *)*v7;
      v77 = v7[2];
      v84 = v7[1];
      v19 = ((v77 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v20 = ((v19 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      if ( v66 == v20 )
      {
        goto LABEL_24;
      }
      if ( v66 )
      {
        v3 = v74;
        v65 = 1;
        v13 = 0;
      }
      else
      {
        valid = MiLockLowestValidPageTableEx(v74, v19, &v86, 0);
        v66 = valid;
        if ( valid == v20 )
        {
LABEL_24:
          v21 = MiReplenishCombineResources(v6);
          if ( v21 < 0 )
          {
            v62 = v68;
            v3 = v74;
            if ( v21 == -1073741267 )
            {
              v62 = v7;
            }
            v7 = v62;
            v13 = 0;
          }
          else
          {
            v22 = *(_QWORD *)v19;
            if ( (*(_QWORD *)v19 & 1) == 0 )
            {
              v13 = 0;
              if ( (*(_QWORD *)v19 & 0xC00LL) != 0x800 )
              {
                goto LABEL_85;
              }
              while ( 1 )
              {
                v56 = MI_READ_PTE_LOCK_FREE(v19);
                v57 = v56;
                if ( (v56 & 0x800) == 0 )
                {
                  break;
                }
                if ( MiInvalidPteConforms(v56) )
                {
                  if ( qword_140E2DD00 )
                  {
                    if ( (v57 & 0x10) != 0 )
                    {
                      v58 &= ~0x10uLL;
                    }
                    else
                    {
                      v58 = v57 & ~qword_140E2DD00;
                    }
                  }
                  v59 = (v58 >> 12) & 0xFFFFFFFFFFLL;
                  v60 = 48 * v59 - 0x220000000000LL;
                  if ( v59 <= qword_140E2DD60 && ((*(_QWORD *)(48 * v59 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
                  {
                    v61 = 0;
                    while ( _interlockedbittestandset64((volatile signed __int32 *)(v60 + 24), 0x3FuLL) )
                    {
                      do
                      {
                        if ( (++v61 & HvlLongSpinCountMask) == 0
                          && (HvlEnlightenments & 0x40) != 0
                          && KiCheckVpBackingLongSpinWaitHypercall() )
                        {
                          HvlNotifyLongSpinWait(v61);
                        }
                        else
                        {
                          _mm_pause();
                        }
                      }
                      while ( *(__int64 *)(v60 + 24) < 0 );
                    }
                    if ( MI_READ_PTE_LOCK_FREE(v19) == v57 )
                    {
                      if ( (*(_DWORD *)(*((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v60 + 40) >> 43) & 0x3FFLL)) + 4LL) & 0x80u) != 0 )
                      {
                        v60 = MiLockSpecialPurposeMemoryCachedPage(v60, 0);
                        if ( !v60 )
                        {
                          break;
                        }
                      }
                      if ( (*(_QWORD *)(v60 + 8) | 0x8000000000000000uLL) != v19
                        && (*(_QWORD *)(v60 + 40) & 0x10000000000LL) == 0 )
                      {
                        KeBugCheckEx(0x1Au, 0x411uLL, v19, v57, *(_QWORD *)(v60 + 8));
                      }
                      v13 = 0;
                      v24 = v60;
                      if ( v60 )
                      {
                        v23 = 0xAAAAAAAAAAAAAAABuLL * ((v60 + 0x220000000000LL) >> 4);
                        goto LABEL_30;
                      }
                      goto LABEL_97;
                    }
                    _InterlockedAnd64((volatile signed __int64 *)(v60 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                  }
                }
              }
LABEL_96:
              v13 = 0;
LABEL_97:
              v6 = (__int64 *)a1;
              goto LABEL_84;
            }
            v23 = (v22 >> 12) & 0xFFFFFFFFFFLL;
            if ( v23 > qword_140E2DD60 )
            {
              v13 = 0;
LABEL_199:
              v6 = (__int64 *)a1;
              v7 = v68;
              v3 = v74;
            }
            else
            {
              v13 = 0;
              if ( ((*(_QWORD *)(48 * v23 - 0x21FFFFFFFFD8LL) >> 54) & 1) == 0 )
              {
                goto LABEL_199;
              }
              v24 = 48 * v23 - 0x220000000000LL;
              v25 = 0;
              while ( _interlockedbittestandset64((volatile signed __int32 *)(v24 + 24), 0x3FuLL) )
              {
                do
                {
                  if ( (++v25 & HvlLongSpinCountMask) == 0
                    && (HvlEnlightenments & 0x40) != 0
                    && KiCheckVpBackingLongSpinWaitHypercall() )
                  {
                    HvlNotifyLongSpinWait(v25);
                  }
                  else
                  {
                    _mm_pause();
                  }
                }
                while ( *(__int64 *)(v24 + 24) < 0 );
              }
LABEL_30:
              v26 = MiCombineCandidate(v83, v79, (_QWORD *)v24);
              if ( !v26
                || (*(_QWORD *)(a1 + 144) = v23,
                    *(_DWORD *)(a1 + 152) = v26,
                    v73 = *(_QWORD *)(v24 + 16) >> 5,
                    v82 = v7[3],
                    *((_DWORD *)v7 + 8) ^= ((unsigned __int8)v73 ^ (unsigned __int8)*((_DWORD *)v7 + 8)) & 0x1F,
                    (unsigned int)MiPageToNode(v23) != a3) )
              {
                _InterlockedAnd64((volatile signed __int64 *)(v24 + 24), 0x7FFFFFFFFFFFFFFFuLL);
LABEL_81:
                v13 = 0;
LABEL_82:
                v6 = (__int64 *)a1;
LABEL_83:
                v9 = (__int64)v70;
LABEL_84:
                v8 = v64;
LABEL_85:
                v42 = v68;
                goto LABEL_86;
              }
              v13 = 0;
              v27 = *(_BYTE *)(v24 + 34) & 7;
              if ( v27 != 6 )
              {
                v31 = v73;
                v48 = a1;
                v47 = v82;
                goto LABEL_114;
              }
              _InterlockedAnd64((volatile signed __int64 *)(v24 + 24), 0x7FFFFFFFFFFFFFFFuLL);
              if ( v19 != (*(_QWORD *)(v24 + 8) | 0x8000000000000000uLL) )
              {
                goto LABEL_82;
              }
              if ( *(__int64 *)(v24 + 40) < 0 )
              {
                goto LABEL_82;
              }
              if ( (*(_QWORD *)(v24 + 40) & 0x10000000000LL) != 0 )
              {
                goto LABEL_82;
              }
              if ( (*(_DWORD *)(v24 + 32) & 0x8000000) != 0 )
              {
                goto LABEL_82;
              }
              if ( (*(_QWORD *)(v24 + 40) & 0xFFFFFFFFFFLL) == 0x3FFFFFFFFELL )
              {
                goto LABEL_82;
              }
              if ( (MiGetWsleContents(0x3FFFFFFFFELL, (__int64)(v19 << 25) >> 16) & 0xF) == 8 )
              {
                goto LABEL_82;
              }
              if ( (unsigned __int16)*(_DWORD *)(v24 + 32) != 1 )
              {
                goto LABEL_82;
              }
              Address = 0LL;
              if ( v26 == 1 )
              {
                MiLockVadTree(1);
                Address = MiLocateAddress(v77);
                ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[3].StaticBitmap[25] + 1);
                if ( !Address
                  || MiVadPageSizes[(LODWORD(Address[3].Flink) >> 19) & 3] == 16
                  || !(unsigned int)MiVadSupportsPrivateCommit((__int64)Address) )
                {
                  goto LABEL_82;
                }
              }
              v29 = 4LL;
              if ( (v22 & 0x42) != 0 )
              {
                if ( v71 >= 8 )
                {
                  MiMakeCombineCandidateClean(v19, (__int64)Address);
                  MiFlushSingleTbEntry(v77, v26 != 1, 10);
                }
                else
                {
                  v29 = 2LL;
                }
                if ( v29 != 4 )
                {
                  goto LABEL_94;
                }
                v31 = v73;
                v30 = v84;
              }
              else
              {
                v30 = v84;
                v31 = v73;
                if ( v84 != qword_140E374E8 )
                {
                  goto LABEL_106;
                }
                if ( (v73 & 0x18) == 0 && (v22 & 0x20) != 0 && v71 < 3 )
                {
                  v29 = 3LL;
LABEL_94:
                  v9 = (__int64)v70;
                  if ( !v70 )
                  {
                    ProcessorFlushList = v72;
                    if ( !v72 )
                    {
                      ProcessorFlushList = MiGetProcessorFlushList();
                      v72 = ProcessorFlushList;
                    }
                    *((_DWORD *)ProcessorFlushList + 4) = 0;
                    v9 = (__int64)ProcessorFlushList;
                    *((_DWORD *)ProcessorFlushList + 5) = 128;
                    *ProcessorFlushList = v74;
                    v70 = ProcessorFlushList;
                    *((_BYTE *)ProcessorFlushList + 24) = (*(_DWORD *)(v74 + 184) & 0x800) != 0;
                    if ( (*(_DWORD *)(v74 + 184) & 0xF) != 0
                      || (struct _LIST_ENTRY **)v74 == &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink )
                    {
                      v53 = (*(_DWORD *)(v74 + 184) & 0xF) == 0;
                    }
                    else
                    {
                      *((_DWORD *)ProcessorFlushList + 4) |= 9u;
                      v53 = 0;
                    }
                    *((_DWORD *)ProcessorFlushList + 4) &= 0xFFFFFFDB;
                    *((_DWORD *)ProcessorFlushList + 2) = v53;
                    *(_WORD *)((char *)ProcessorFlushList + 25) = 0;
                    *((_DWORD *)ProcessorFlushList + 7) = 0;
                    ProcessorFlushList[4] = 0LL;
                    ProcessorFlushList[5] = 0LL;
                  }
                  MiInsertTbFlushEntry(v9, v77, 1LL, 0);
                  v43 = &v87.StaticBitmap[5 * v29 + 11];
                  *v78 = *v43;
                  *v43 = (unsigned __int64)v78;
                  goto LABEL_96;
                }
              }
              if ( v30 == qword_140E374E8 && (unsigned int)MiPageMightBeZero(v74, v24, v19) )
              {
                v37 = 0;
                while ( _interlockedbittestandset64((volatile signed __int32 *)(v24 + 24), 0x3FuLL) )
                {
                  do
                  {
                    if ( (++v37 & HvlLongSpinCountMask) == 0
                      && (HvlEnlightenments & 0x40) != 0
                      && KiCheckVpBackingLongSpinWaitHypercall() )
                    {
                      HvlNotifyLongSpinWait(v37);
                    }
                    else
                    {
                      _mm_pause();
                    }
                  }
                  while ( *(__int64 *)(v24 + 24) < 0 );
                }
                IsZero = MiConfirmPageIsZero(v24);
                _InterlockedAnd64((volatile signed __int64 *)(v24 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                if ( IsZero )
                {
                  v39 = v72;
                  if ( v72 )
                  {
                    v40 = 0;
                  }
                  else
                  {
                    v72 = MiGetProcessorFlushList();
                    v40 = 1;
                    v39 = v72;
                  }
                  *((_DWORD *)v39 + 1038) = 2;
                  *((_DWORD *)v39 + 1039) = 1;
                  v39[517] = v74;
                  *((_BYTE *)v39 + 4160) = (*(_DWORD *)(v74 + 184) & 0x800) != 0;
                  if ( (*(_DWORD *)(v74 + 184) & 0xF) != 0
                    || (struct _LIST_ENTRY **)v74 == &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink )
                  {
                    v41 = (*(_DWORD *)(v74 + 184) & 0xF) == 0;
                  }
                  else
                  {
                    *((_DWORD *)v39 + 1038) |= 9u;
                    v41 = 0;
                  }
                  *((_DWORD *)v39 + 1038) &= 0xFFFFFFDB;
                  *((_DWORD *)v39 + 1036) = v41;
                  *(_WORD *)((char *)v39 + 4161) = 0;
                  *((_DWORD *)v39 + 1041) = 0;
                  v39[521] = 0LL;
                  v39[522] = 0LL;
                  MiInsertTbFlushEntry((__int64)(v39 + 517), v77, 1LL, 0);
                  MiFreeWsleList(v74, (ULONG_PTR)(v39 + 517), 0);
                  if ( v40 )
                  {
                    MiReleaseProcessorFlushList();
                    v72 = 0LL;
                  }
                  ++v81;
                  ++v80[1];
                  goto LABEL_81;
                }
              }
LABEL_106:
              v47 = v82;
              if ( v82 == qword_140E2FF90 || v26 != 1 )
              {
                v48 = a1;
              }
              else
              {
                if ( v82 != *(_QWORD *)(v74 + 864) )
                {
                  goto LABEL_81;
                }
                if ( (*(_DWORD *)(v76 + 1876) & 0x1000) != 0 )
                {
                  goto LABEL_81;
                }
                v48 = a1;
                v49 = *(_DWORD *)(v76 + 1956);
                v50 = *(_DWORD *)(a1 + 288);
                if ( v49 != 1
                  && v49 != v50
                  && (v49 >= 2 || _InterlockedCompareExchange((volatile signed __int32 *)(v76 + 1956), v50, 0)) )
                {
                  goto LABEL_81;
                }
              }
              v13 = 0;
              if ( (v31 & 0x18) != 0 )
              {
                v6 = (__int64 *)a1;
                v13 = 1;
                *(_QWORD *)(a1 + 96) = MiGetUltraMapping(a1 + 256, 3, 2LL, 4);
                goto LABEL_116;
              }
LABEL_114:
              *(_QWORD *)(v48 + 96) = MiGetUltraMapping(v48 + 256, 3, 2LL, 4);
              if ( v27 != 6 )
              {
                _InterlockedAnd64((volatile signed __int64 *)(v24 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                if ( v47 != qword_140E2FF90
                  && v26 == 1
                  && (v47 != MiGetCombineDomain(1, v74)
                   || (*(_DWORD *)(v76 + 1876) & 0x1000) != 0
                   || !MiCheckProcessCombineSequence(v76, *(_DWORD *)(v48 + 288))) )
                {
                  v6 = (__int64 *)a1;
                  *(_QWORD *)(a1 + 96) = 0LL;
                  goto LABEL_83;
                }
                v55 = (v31 & 0x18) == 0;
                v6 = (__int64 *)a1;
                v13 = !v55;
                v51 = MiConvertStandbyToProto(a1, (ULONG_PTR)v78);
                v9 = (__int64)v70;
                goto LABEL_138;
              }
              v6 = (__int64 *)a1;
LABEL_116:
              v9 = (__int64)v70;
              if ( !v70 )
              {
                v54 = v72;
                if ( !v72 )
                {
                  v54 = MiGetProcessorFlushList();
                  v72 = v54;
                }
                v9 = (__int64)v54;
                v70 = v54;
                MiInitializeTbFlushList((__int64)v54, v74, *((_DWORD *)v54 + 3), 0, 128);
              }
              v51 = MiConvertPrivateToProto(v6, (ULONG_PTR)v78, v9);
              if ( v51 >= 0 )
              {
                *v78 = v87.StaticBitmap[11];
                v6[12] = 0LL;
                v87.StaticBitmap[11] = (unsigned __int64)v78;
                goto LABEL_119;
              }
LABEL_138:
              v6[12] = 0LL;
              if ( v51 < 0 )
              {
                goto LABEL_84;
              }
LABEL_119:
              v42 = v68;
              v8 = v64;
              ++v80[1];
              if ( v76 )
              {
                _InterlockedDecrement64((volatile signed __int64 *)(v76 + 648));
                v7 = v68;
                v3 = v74;
              }
              else
              {
LABEL_86:
                v3 = v74;
                v7 = v42;
              }
            }
          }
        }
        else
        {
          MiUnlockPageTable(v74, valid);
          v66 = 0LL;
          v13 = 0;
          v7 = v68;
          v3 = v74;
        }
      }
    }
    v65 = 0;
LABEL_20:
    v18 = 1;
    goto LABEL_21;
  }
  MiUnlockWorkingSetShared(v3, v16);
  KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
LABEL_99:
  if ( v75 )
  {
    KeForceDetachProcess(&v87, 0);
    MiAttachThreadDone((__int64)&v10[2].ReadyListHead.Blink);
  }
LABEL_101:
  v44 = v6[38];
  if ( v44 )
  {
    MiReleaseFreshPage(v44);
    v6[38] = 0LL;
  }
  v45 = v6[37];
  if ( v45 )
  {
    *(_QWORD *)(v45 + 24) = 0LL;
    MiFreeCombineBlock(v6[37], 0);
    v6[37] = 0LL;
  }
  result = v80;
  *v80 += v81;
  return result;
}

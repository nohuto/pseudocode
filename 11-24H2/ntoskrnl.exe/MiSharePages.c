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
  _KPROCESS *v3; // r15
  __int64 *v6; // r14
  unsigned __int64 *v7; // r12
  int v8; // ebp
  __int64 v9; // r13
  _KPROCESS *v10; // rdi
  unsigned __int8 v11; // r9
  unsigned __int64 v12; // rcx
  bool v13; // bl
  unsigned __int8 v14; // r8
  int v15; // eax
  char v16; // di
  unsigned __int64 v17; // r15
  __int64 v18; // rbx
  int v19; // eax
  unsigned __int64 v20; // rdi
  ULONG_PTR v21; // r14
  __int64 v22; // rbp
  unsigned int v23; // ebx
  int v24; // r13d
  char v25; // r12
  struct _LIST_ENTRY *Address; // r14
  __int64 v27; // rbx
  unsigned __int64 v28; // rdx
  char v29; // r14
  unsigned __int64 *v30; // rbx
  unsigned __int64 *v31; // rdi
  unsigned __int64 *v32; // rbx
  unsigned __int64 *v33; // rdi
  unsigned __int64 valid; // rax
  unsigned int v35; // ebx
  BOOL IsZero; // eax
  __int64 *v37; // r14
  int v38; // edi
  BOOL v39; // ecx
  unsigned __int64 *v40; // rcx
  unsigned __int64 *v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rax
  _QWORD *result; // rax
  unsigned __int64 v45; // r15
  __int64 v46; // rdi
  unsigned int v47; // eax
  signed __int32 v48; // ecx
  int v49; // eax
  __int64 *ProcessorFlushList; // r8
  BOOL v51; // ecx
  __int64 *v52; // rax
  bool v53; // zf
  __int64 v54; // rax
  ULONG_PTR v55; // rbx
  unsigned __int64 v56; // rcx
  unsigned __int64 v57; // rcx
  __int64 v58; // r14
  unsigned int v59; // ebp
  unsigned __int64 *v60; // rcx
  unsigned __int64 v61; // r9
  int v62; // [rsp+30h] [rbp-1F8h]
  char v63; // [rsp+34h] [rbp-1F4h]
  unsigned __int64 v64; // [rsp+38h] [rbp-1F0h]
  unsigned __int64 *v66; // [rsp+48h] [rbp-1E0h]
  unsigned __int8 v67; // [rsp+50h] [rbp-1D8h]
  __int64 *v68; // [rsp+58h] [rbp-1D0h]
  unsigned int v69; // [rsp+60h] [rbp-1C8h]
  __int64 *v70; // [rsp+68h] [rbp-1C0h]
  __int64 v71; // [rsp+70h] [rbp-1B8h]
  __int64 v72; // [rsp+78h] [rbp-1B0h]
  int v73; // [rsp+80h] [rbp-1A8h]
  __int64 v74; // [rsp+88h] [rbp-1A0h]
  unsigned __int64 v75; // [rsp+90h] [rbp-198h]
  unsigned __int64 *v76; // [rsp+98h] [rbp-190h]
  int v77; // [rsp+A0h] [rbp-188h]
  _QWORD *v78; // [rsp+A8h] [rbp-180h]
  __int64 v79; // [rsp+B0h] [rbp-178h]
  unsigned __int64 v80; // [rsp+B8h] [rbp-170h]
  _QWORD *v81; // [rsp+C0h] [rbp-168h]
  unsigned __int64 v82; // [rsp+C8h] [rbp-160h]
  struct _KTHREAD *CurrentThread; // [rsp+D0h] [rbp-158h]
  ULONG_PTR v84; // [rsp+D8h] [rbp-150h] BYREF
  _KAFFINITY_EX v85; // [rsp+E0h] [rbp-148h] BYREF

  v3 = (_KPROCESS *)a2[4];
  v81 = *(_QWORD **)a1;
  v77 = *(_DWORD *)(a1 + 140);
  v6 = (__int64 *)a1;
  v78 = *(_QWORD **)(a1 + 104);
  v69 = 0;
  memset(&v85, 0, 48);
  v79 = 0LL;
  v72 = (__int64)v3;
  MiInitializePageColorBase((__int64)v3, 3, a3 + 1, a1 + 320);
  v7 = (unsigned __int64 *)a2[6];
  v8 = 0;
  v73 = 0;
  v9 = 0LL;
  v68 = 0LL;
  v70 = 0LL;
  v10 = (_KPROCESS *)a2[5];
  v74 = (__int64)v10;
  if ( v10 && v10 != KeGetCurrentThread()->ApcState.Process )
  {
    ExAcquireSpinLockExclusive(&dword_140E37540);
    v73 = MiPrepareAttachThread((__int64)v10, (__int64)&v10[2].ReadyListHead.Blink);
    MiReleaseSpinLockExclusive(&dword_140E37540, v11);
    if ( !v73 )
    {
      goto LABEL_101;
    }
    memset(&v85.StaticBitmap[5], 0, 48);
    KiStackAttachProcess(v10, 1, (__int64)&v85);
  }
  v6[39] = 0LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
LABEL_6:
  v12 = v6[39];
  v85.StaticBitmap[11] = 0LL;
  v85.StaticBitmap[16] = 0LL;
  v85.StaticBitmap[21] = 0LL;
  v85.StaticBitmap[26] = 0LL;
  if ( v12 > 1 )
  {
    v6[39] = (unsigned int)MiReplenishSlabAllocator(v12, 0x10uLL, 0) == 0;
  }
  if ( !v6[37] )
  {
    v6[37] = MiAllocateCombineBlock((__int64)v81);
  }
  v13 = 0;
  v64 = 0LL;
  v63 = 0;
  v14 = MiLockWorkingSetShared(v3);
  v67 = v14;
  if ( v6[37] && (!v10 || MiProcessSuitableForCombining((__int64)v10)) )
  {
    while ( 1 )
    {
      v15 = v8 + 1;
      v76 = v7;
      v8 = 0;
      v16 = 0;
      if ( !v13 )
      {
        v8 = v15;
      }
      v62 = v8;
      if ( !v6[37] || (unsigned __int64)v6[39] > 1 )
      {
        goto LABEL_20;
      }
      if ( v63 )
      {
        break;
      }
      if ( (v8 & 7) == 0
        && ((unsigned int)MiWorkingSetIsContended((__int64)v3, 0)
         || v61 && (unsigned int)MiPageTableLockIsContended((__int64)v3, v61))
        || KeShouldYieldProcessor() )
      {
        goto LABEL_20;
      }
LABEL_21:
      if ( !v7 )
      {
        ++v69;
LABEL_50:
        v30 = (unsigned __int64 *)v85.StaticBitmap[21];
        if ( v85.StaticBitmap[21] )
        {
          do
          {
            v31 = (unsigned __int64 *)*v30;
            if ( (unsigned int)MiCrcStillIntact((__int64)v6, v9, (__int64)v30, 2) )
            {
              *v30 = (unsigned __int64)v7;
              v7 = v30;
            }
            v30 = v31;
          }
          while ( v31 );
        }
        v32 = (unsigned __int64 *)v85.StaticBitmap[26];
        v85.StaticBitmap[21] = 0LL;
        if ( v85.StaticBitmap[26] )
        {
          do
          {
            v33 = (unsigned __int64 *)*v32;
            if ( (unsigned int)MiCrcStillIntact((__int64)v6, v9, (__int64)v32, 3) )
            {
              *v32 = (unsigned __int64)v7;
              v7 = v32;
            }
            v32 = v33;
          }
          while ( v33 );
        }
        v85.StaticBitmap[26] = 0LL;
        if ( v9 )
        {
          *(_DWORD *)(v9 + 20) &= ~0x80u;
          MiFlushTbList(v9);
          MiReleaseProcessorFlushList();
          v9 = 0LL;
          v68 = 0LL;
          v70 = 0LL;
        }
        if ( v64 )
        {
          MiUnlockPageTable((__int64)v3, v64);
        }
        MiUnlockWorkingSetShared((__int64)v3, v67);
        MiFreeDeferredCrcPages(&v85.StaticBitmap[11]);
        if ( !v7 )
        {
          KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
          v10 = (_KPROCESS *)v74;
          goto LABEL_99;
        }
        v10 = (_KPROCESS *)v74;
        goto LABEL_6;
      }
      if ( v16 )
      {
        goto LABEL_50;
      }
      v66 = (unsigned __int64 *)*v7;
      v75 = v7[2];
      v82 = v7[1];
      v17 = ((v75 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v18 = ((v17 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      if ( v64 == v18 )
      {
        goto LABEL_24;
      }
      if ( v64 )
      {
        v3 = (_KPROCESS *)v72;
        v63 = 1;
        v13 = 0;
      }
      else
      {
        valid = MiLockLowestValidPageTableEx(v72, v17, &v84, 0);
        v64 = valid;
        if ( valid == v18 )
        {
LABEL_24:
          v19 = MiReplenishCombineResources(v6);
          if ( v19 < 0 )
          {
            v60 = v66;
            v3 = (_KPROCESS *)v72;
            if ( v19 == -1073741267 )
            {
              v60 = v7;
            }
            v7 = v60;
            v13 = 0;
          }
          else
          {
            v20 = *(_QWORD *)v17;
            if ( (*(_QWORD *)v17 & 1) == 0 )
            {
              v13 = 0;
              if ( (*(_QWORD *)v17 & 0xC00LL) != 0x800 )
              {
                goto LABEL_85;
              }
              while ( 1 )
              {
                v54 = MI_READ_PTE_LOCK_FREE(v17);
                v55 = v54;
                if ( (v54 & 0x800) == 0 )
                {
                  break;
                }
                if ( MiInvalidPteConforms(v54) )
                {
                  if ( qword_140E2DD00 )
                  {
                    if ( (v55 & 0x10) != 0 )
                    {
                      v56 &= ~0x10uLL;
                    }
                    else
                    {
                      v56 = v55 & ~qword_140E2DD00;
                    }
                  }
                  v57 = (v56 >> 12) & 0xFFFFFFFFFFLL;
                  v58 = 48 * v57 - 0x220000000000LL;
                  if ( v57 <= qword_140E2DD60 && ((*(_QWORD *)(48 * v57 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
                  {
                    v59 = 0;
                    while ( _interlockedbittestandset64((volatile signed __int32 *)(v58 + 24), 0x3FuLL) )
                    {
                      do
                      {
                        if ( (++v59 & HvlLongSpinCountMask) == 0
                          && (HvlEnlightenments & 0x40) != 0
                          && KiCheckVpBackingLongSpinWaitHypercall() )
                        {
                          HvlNotifyLongSpinWait(v59);
                        }
                        else
                        {
                          _mm_pause();
                        }
                      }
                      while ( *(__int64 *)(v58 + 24) < 0 );
                    }
                    if ( MI_READ_PTE_LOCK_FREE(v17) == v55 )
                    {
                      if ( (*(_DWORD *)(*((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v58 + 40) >> 43) & 0x3FFLL)) + 4LL) & 0x80u) != 0 )
                      {
                        v58 = MiLockSpecialPurposeMemoryCachedPage(v58, 0);
                        if ( !v58 )
                        {
                          break;
                        }
                      }
                      if ( (*(_QWORD *)(v58 + 8) | 0x8000000000000000uLL) != v17
                        && (*(_QWORD *)(v58 + 40) & 0x10000000000LL) == 0 )
                      {
                        KeBugCheckEx(0x1Au, 0x411uLL, v17, v55, *(_QWORD *)(v58 + 8));
                      }
                      v13 = 0;
                      v22 = v58;
                      if ( v58 )
                      {
                        v21 = 0xAAAAAAAAAAAAAAABuLL * ((v58 + 0x220000000000LL) >> 4);
                        goto LABEL_30;
                      }
                      goto LABEL_97;
                    }
                    _InterlockedAnd64((volatile signed __int64 *)(v58 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                  }
                }
              }
LABEL_96:
              v13 = 0;
LABEL_97:
              v6 = (__int64 *)a1;
              goto LABEL_84;
            }
            v21 = (v20 >> 12) & 0xFFFFFFFFFFLL;
            if ( v21 > qword_140E2DD60 )
            {
              v13 = 0;
LABEL_199:
              v6 = (__int64 *)a1;
              v7 = v66;
              v3 = (_KPROCESS *)v72;
            }
            else
            {
              v13 = 0;
              if ( ((*(_QWORD *)(48 * v21 - 0x21FFFFFFFFD8LL) >> 54) & 1) == 0 )
              {
                goto LABEL_199;
              }
              v22 = 48 * v21 - 0x220000000000LL;
              v23 = 0;
              while ( _interlockedbittestandset64((volatile signed __int32 *)(v22 + 24), 0x3FuLL) )
              {
                do
                {
                  if ( (++v23 & HvlLongSpinCountMask) == 0
                    && (HvlEnlightenments & 0x40) != 0
                    && KiCheckVpBackingLongSpinWaitHypercall() )
                  {
                    HvlNotifyLongSpinWait(v23);
                  }
                  else
                  {
                    _mm_pause();
                  }
                }
                while ( *(__int64 *)(v22 + 24) < 0 );
              }
LABEL_30:
              v24 = MiCombineCandidate(v81, v77, (_QWORD *)v22);
              if ( !v24
                || (*(_QWORD *)(a1 + 144) = v21,
                    *(_DWORD *)(a1 + 152) = v24,
                    v71 = *(_QWORD *)(v22 + 16) >> 5,
                    v80 = v7[3],
                    *((_DWORD *)v7 + 8) ^= ((unsigned __int8)v71 ^ (unsigned __int8)*((_DWORD *)v7 + 8)) & 0x1F,
                    (unsigned int)MiPageToNode(v21) != a3) )
              {
                _InterlockedAnd64((volatile signed __int64 *)(v22 + 24), 0x7FFFFFFFFFFFFFFFuLL);
LABEL_81:
                v13 = 0;
LABEL_82:
                v6 = (__int64 *)a1;
LABEL_83:
                v9 = (__int64)v68;
LABEL_84:
                v8 = v62;
LABEL_85:
                v40 = v66;
                goto LABEL_86;
              }
              v13 = 0;
              v25 = *(_BYTE *)(v22 + 34) & 7;
              if ( v25 != 6 )
              {
                v29 = v71;
                v46 = a1;
                v45 = v80;
                goto LABEL_114;
              }
              _InterlockedAnd64((volatile signed __int64 *)(v22 + 24), 0x7FFFFFFFFFFFFFFFuLL);
              if ( v17 != (*(_QWORD *)(v22 + 8) | 0x8000000000000000uLL) )
              {
                goto LABEL_82;
              }
              if ( *(__int64 *)(v22 + 40) < 0 )
              {
                goto LABEL_82;
              }
              if ( (*(_QWORD *)(v22 + 40) & 0x10000000000LL) != 0 )
              {
                goto LABEL_82;
              }
              if ( (*(_DWORD *)(v22 + 32) & 0x8000000) != 0 )
              {
                goto LABEL_82;
              }
              if ( (*(_QWORD *)(v22 + 40) & 0xFFFFFFFFFFLL) == 0x3FFFFFFFFELL )
              {
                goto LABEL_82;
              }
              if ( (MiGetWsleContents(0x3FFFFFFFFELL, (__int64)(v17 << 25) >> 16) & 0xF) == 8 )
              {
                goto LABEL_82;
              }
              if ( (unsigned __int16)*(_DWORD *)(v22 + 32) != 1 )
              {
                goto LABEL_82;
              }
              Address = 0LL;
              if ( v24 == 1 )
              {
                MiLockVadTree(1);
                Address = MiLocateAddress(v75);
                ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[3].StaticBitmap[25] + 1);
                if ( !Address
                  || MiVadPageSizes[(LODWORD(Address[3].Flink) >> 19) & 3] == 16
                  || !(unsigned int)MiVadSupportsPrivateCommit((__int64)Address) )
                {
                  goto LABEL_82;
                }
              }
              v27 = 4LL;
              if ( (v20 & 0x42) != 0 )
              {
                if ( v69 >= 8 )
                {
                  MiMakeCombineCandidateClean(v17, (__int64)Address);
                  MiFlushSingleTbEntry(v75, v24 != 1, 10);
                }
                else
                {
                  v27 = 2LL;
                }
                if ( v27 != 4 )
                {
                  goto LABEL_94;
                }
                v29 = v71;
                v28 = v82;
              }
              else
              {
                v28 = v82;
                v29 = v71;
                if ( v82 != qword_140E374E8 )
                {
                  goto LABEL_106;
                }
                if ( (v71 & 0x18) == 0 && (v20 & 0x20) != 0 && v69 < 3 )
                {
                  v27 = 3LL;
LABEL_94:
                  v9 = (__int64)v68;
                  if ( !v68 )
                  {
                    ProcessorFlushList = v70;
                    if ( !v70 )
                    {
                      ProcessorFlushList = MiGetProcessorFlushList();
                      v70 = ProcessorFlushList;
                    }
                    *((_DWORD *)ProcessorFlushList + 4) = 0;
                    v9 = (__int64)ProcessorFlushList;
                    *((_DWORD *)ProcessorFlushList + 5) = 128;
                    *ProcessorFlushList = v72;
                    v68 = ProcessorFlushList;
                    *((_BYTE *)ProcessorFlushList + 24) = (*(_DWORD *)(v72 + 184) & 0x800) != 0;
                    if ( (*(_DWORD *)(v72 + 184) & 0xF) != 0
                      || (struct _LIST_ENTRY **)v72 == &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink )
                    {
                      v51 = (*(_DWORD *)(v72 + 184) & 0xF) == 0;
                    }
                    else
                    {
                      *((_DWORD *)ProcessorFlushList + 4) |= 9u;
                      v51 = 0;
                    }
                    *((_DWORD *)ProcessorFlushList + 4) &= 0xFFFFFFDB;
                    *((_DWORD *)ProcessorFlushList + 2) = v51;
                    *(_WORD *)((char *)ProcessorFlushList + 25) = 0;
                    *((_DWORD *)ProcessorFlushList + 7) = 0;
                    ProcessorFlushList[4] = 0LL;
                    ProcessorFlushList[5] = 0LL;
                  }
                  MiInsertTbFlushEntry(v9, v75, 1LL, 0);
                  v41 = &v85.StaticBitmap[5 * v27 + 11];
                  *v76 = *v41;
                  *v41 = (unsigned __int64)v76;
                  goto LABEL_96;
                }
              }
              if ( v28 == qword_140E374E8 && (unsigned int)MiPageMightBeZero(v72, v22, v17) )
              {
                v35 = 0;
                while ( _interlockedbittestandset64((volatile signed __int32 *)(v22 + 24), 0x3FuLL) )
                {
                  do
                  {
                    if ( (++v35 & HvlLongSpinCountMask) == 0
                      && (HvlEnlightenments & 0x40) != 0
                      && KiCheckVpBackingLongSpinWaitHypercall() )
                    {
                      HvlNotifyLongSpinWait(v35);
                    }
                    else
                    {
                      _mm_pause();
                    }
                  }
                  while ( *(__int64 *)(v22 + 24) < 0 );
                }
                IsZero = MiConfirmPageIsZero(v22);
                _InterlockedAnd64((volatile signed __int64 *)(v22 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                if ( IsZero )
                {
                  v37 = v70;
                  if ( v70 )
                  {
                    v38 = 0;
                  }
                  else
                  {
                    v70 = MiGetProcessorFlushList();
                    v38 = 1;
                    v37 = v70;
                  }
                  *((_DWORD *)v37 + 1038) = 2;
                  *((_DWORD *)v37 + 1039) = 1;
                  v37[517] = v72;
                  *((_BYTE *)v37 + 4160) = (*(_DWORD *)(v72 + 184) & 0x800) != 0;
                  if ( (*(_DWORD *)(v72 + 184) & 0xF) != 0
                    || (struct _LIST_ENTRY **)v72 == &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink )
                  {
                    v39 = (*(_DWORD *)(v72 + 184) & 0xF) == 0;
                  }
                  else
                  {
                    *((_DWORD *)v37 + 1038) |= 9u;
                    v39 = 0;
                  }
                  *((_DWORD *)v37 + 1038) &= 0xFFFFFFDB;
                  *((_DWORD *)v37 + 1036) = v39;
                  *(_WORD *)((char *)v37 + 4161) = 0;
                  *((_DWORD *)v37 + 1041) = 0;
                  v37[521] = 0LL;
                  v37[522] = 0LL;
                  MiInsertTbFlushEntry((__int64)(v37 + 517), v75, 1LL, 0);
                  MiFreeWsleList(v72, (ULONG_PTR)(v37 + 517), 0);
                  if ( v38 )
                  {
                    MiReleaseProcessorFlushList();
                    v70 = 0LL;
                  }
                  ++v79;
                  ++v78[1];
                  goto LABEL_81;
                }
              }
LABEL_106:
              v45 = v80;
              if ( v80 == qword_140E2FF90 || v24 != 1 )
              {
                v46 = a1;
              }
              else
              {
                if ( v80 != *(_QWORD *)(v72 + 864) )
                {
                  goto LABEL_81;
                }
                if ( (*(_DWORD *)(v74 + 1876) & 0x1000) != 0 )
                {
                  goto LABEL_81;
                }
                v46 = a1;
                v47 = *(_DWORD *)(v74 + 1956);
                v48 = *(_DWORD *)(a1 + 288);
                if ( v47 != 1
                  && v47 != v48
                  && (v47 >= 2 || _InterlockedCompareExchange((volatile signed __int32 *)(v74 + 1956), v48, 0)) )
                {
                  goto LABEL_81;
                }
              }
              v13 = 0;
              if ( (v29 & 0x18) != 0 )
              {
                v6 = (__int64 *)a1;
                v13 = 1;
                *(_QWORD *)(a1 + 96) = MiGetUltraMapping(a1 + 256, 3, 2LL, 4);
                goto LABEL_116;
              }
LABEL_114:
              *(_QWORD *)(v46 + 96) = MiGetUltraMapping(v46 + 256, 3, 2LL, 4);
              if ( v25 != 6 )
              {
                _InterlockedAnd64((volatile signed __int64 *)(v22 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                if ( v45 != qword_140E2FF90
                  && v24 == 1
                  && (v45 != MiGetCombineDomain(1, v72)
                   || (*(_DWORD *)(v74 + 1876) & 0x1000) != 0
                   || !MiCheckProcessCombineSequence(v74, *(_DWORD *)(v46 + 288))) )
                {
                  v6 = (__int64 *)a1;
                  *(_QWORD *)(a1 + 96) = 0LL;
                  goto LABEL_83;
                }
                v53 = (v29 & 0x18) == 0;
                v6 = (__int64 *)a1;
                v13 = !v53;
                v49 = MiConvertStandbyToProto(a1, (ULONG_PTR)v76);
                v9 = (__int64)v68;
                goto LABEL_138;
              }
              v6 = (__int64 *)a1;
LABEL_116:
              v9 = (__int64)v68;
              if ( !v68 )
              {
                v52 = v70;
                if ( !v70 )
                {
                  v52 = MiGetProcessorFlushList();
                  v70 = v52;
                }
                v9 = (__int64)v52;
                v68 = v52;
                MiInitializeTbFlushList((__int64)v52, v72, *((_DWORD *)v52 + 3), 0, 128);
              }
              v49 = MiConvertPrivateToProto(v6, (ULONG_PTR)v76, v9);
              if ( v49 >= 0 )
              {
                *v76 = v85.StaticBitmap[11];
                v6[12] = 0LL;
                v85.StaticBitmap[11] = (unsigned __int64)v76;
                goto LABEL_119;
              }
LABEL_138:
              v6[12] = 0LL;
              if ( v49 < 0 )
              {
                goto LABEL_84;
              }
LABEL_119:
              v40 = v66;
              v8 = v62;
              ++v78[1];
              if ( v74 )
              {
                _InterlockedDecrement64((volatile signed __int64 *)(v74 + 648));
                v7 = v66;
                v3 = (_KPROCESS *)v72;
              }
              else
              {
LABEL_86:
                v3 = (_KPROCESS *)v72;
                v7 = v40;
              }
            }
          }
        }
        else
        {
          MiUnlockPageTable(v72, valid);
          v64 = 0LL;
          v13 = 0;
          v7 = v66;
          v3 = (_KPROCESS *)v72;
        }
      }
    }
    v63 = 0;
LABEL_20:
    v16 = 1;
    goto LABEL_21;
  }
  MiUnlockWorkingSetShared((__int64)v3, v14);
  KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
LABEL_99:
  if ( v73 )
  {
    KeForceDetachProcess(&v85, 0);
    MiAttachThreadDone((__int64)&v10[2].ReadyListHead.Blink);
  }
LABEL_101:
  v42 = v6[38];
  if ( v42 )
  {
    MiReleaseFreshPage(v42);
    v6[38] = 0LL;
  }
  v43 = v6[37];
  if ( v43 )
  {
    *(_QWORD *)(v43 + 24) = 0LL;
    MiFreeCombineBlock(v6[37], 0);
    v6[37] = 0LL;
  }
  result = v78;
  *v78 += v79;
  return result;
}

/*
 * XREFs of MiCombineInitialInstance
 * Callers:
 *     MiConvertPrivateToProto
 *     MiConvertStandbyToProto
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     HvlNotifyLongSpinWait
 *     KeCopyPage
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MI_MAKE_PROTECT_WRITE_COPY
 *     MiAbandonPrivatePfn
 *     MiActivateCombineBlock
 *     MiChangePageAttribute
 *     MiCheckLinearProtectedPteAccessedBit
 *     MiComputeHash64
 *     MiCopyPfnEntryEx
 *     MiDecrementCloneBlock
 *     MiDiscardTransitionPteEx
 *     MiFinalizePageAttribute
 *     MiGetCloneCharges
 *     MiGetContainingPageTable
 *     MiGetPfnPriority
 *     MiHashIsCommon
 *     MiIdentifyPfn
 *     MiInsertTbFlushEntry
 *     MiLockAndDecrementShareCount
 *     MiMakePrototypePteDirect
 *     MiMakeTransitionPte
 *     MiMapSinglePage
 *     MiPfnReferenceCountIsZero
 *     MiRecheckCombineVm
 *     MiReleasePageFileInfo
 *     MiSetOriginalPtePfnFromFreeList
 *     MiSetPfnContainingFrame
 *     MiSetWsleProtection
 *     MiStandbyPageStillCombineCandidate
 *     MiTransferPageFileOwnership
 *     MiTranslateCacheAttribute
 *     MiUnlinkPageFromListEx
 *     MiUpdateWorkingSetPrivateSize
 *     MiWriteRepurposedTransitionPte
 *     MiWriteValidPteNewPage
 */

__int64 __fastcall MiCombineInitialInstance(__int64 a1, ULONG_PTR a2, __int64 a3)
{
  unsigned __int64 v3; // r13
  __int64 v4; // r10
  __int64 v5; // r14
  unsigned __int64 v6; // r12
  unsigned __int64 v7; // rbx
  __int64 *v8; // rcx
  int v9; // edx
  __int64 v10; // r15
  __int64 TransitionPte; // rdi
  __int64 v12; // r8
  int v13; // r15d
  unsigned int v14; // r15d
  int v15; // r13d
  __int64 v16; // r10
  __int64 v17; // r15
  __int64 v18; // r12
  ULONG_PTR v19; // rdx
  int v20; // ebx
  __int64 v21; // r10
  int v22; // edx
  __int64 v23; // rax
  BOOL v24; // r12d
  __int64 v25; // rdx
  __int64 v26; // rdx
  unsigned __int64 v27; // r14
  __int64 v28; // r14
  __int64 v29; // rbx
  __int64 v30; // rdx
  unsigned __int64 v31; // rbx
  int v32; // eax
  _QWORD *v33; // rdi
  unsigned __int64 v34; // rbx
  __int64 v35; // rcx
  struct _LIST_ENTRY **v36; // r14
  unsigned __int64 v38; // rax
  __int64 v39; // r8
  __int64 v40; // r11
  unsigned int v41; // ebx
  unsigned int v42; // ebx
  unsigned int v43; // r15d
  __int64 v44; // rbx
  __int64 v45; // r9
  int v46; // edx
  _QWORD *v47; // rax
  __int64 PrototypePteDirect; // rax
  unsigned int v49; // r15d
  int v50; // [rsp+30h] [rbp-1D8h]
  int v51; // [rsp+30h] [rbp-1D8h]
  int v52; // [rsp+30h] [rbp-1D8h]
  __int64 v54; // [rsp+40h] [rbp-1C8h]
  __int64 v55; // [rsp+48h] [rbp-1C0h]
  int v56; // [rsp+50h] [rbp-1B8h]
  BOOL v57; // [rsp+50h] [rbp-1B8h]
  unsigned __int64 v58; // [rsp+58h] [rbp-1B0h]
  __int64 v59; // [rsp+60h] [rbp-1A8h]
  unsigned int v60; // [rsp+60h] [rbp-1A8h]
  unsigned int v62; // [rsp+68h] [rbp-1A0h]
  __int64 v63; // [rsp+70h] [rbp-198h] BYREF
  ULONG_PTR v64; // [rsp+78h] [rbp-190h]
  unsigned int v65; // [rsp+80h] [rbp-188h]
  __int64 v66; // [rsp+88h] [rbp-180h]
  ULONG_PTR v67; // [rsp+90h] [rbp-178h]
  ULONG_PTR BugCheckParameter2; // [rsp+98h] [rbp-170h]
  unsigned __int64 v69; // [rsp+A0h] [rbp-168h]
  __int64 v70; // [rsp+A8h] [rbp-160h]
  struct _LIST_ENTRY **v71; // [rsp+B0h] [rbp-158h]
  __int64 v72; // [rsp+B8h] [rbp-150h]
  unsigned __int64 v73; // [rsp+C0h] [rbp-148h]
  int *v74; // [rsp+C8h] [rbp-140h]
  unsigned __int64 v75; // [rsp+D0h] [rbp-138h]
  _QWORD *v76; // [rsp+D8h] [rbp-130h]
  __int64 ContainingPageTable; // [rsp+E0h] [rbp-128h]
  __int64 v78; // [rsp+E8h] [rbp-120h]
  __int64 v79; // [rsp+F0h] [rbp-118h]
  __int64 v80; // [rsp+F8h] [rbp-110h]
  __int64 v81; // [rsp+100h] [rbp-108h]
  __int64 v82; // [rsp+108h] [rbp-100h]
  ULONG_PTR v83; // [rsp+110h] [rbp-F8h]
  ULONG_PTR v84; // [rsp+118h] [rbp-F0h]
  __int64 v85; // [rsp+120h] [rbp-E8h]
  _DWORD *v86; // [rsp+128h] [rbp-E0h]
  unsigned __int64 v87; // [rsp+130h] [rbp-D8h]
  __int64 v88; // [rsp+138h] [rbp-D0h]
  __int64 v89; // [rsp+140h] [rbp-C8h]
  __int64 v90; // [rsp+148h] [rbp-C0h]
  __int64 v91; // [rsp+150h] [rbp-B8h]
  __int64 v92; // [rsp+158h] [rbp-B0h]
  unsigned __int64 v93; // [rsp+160h] [rbp-A8h]
  unsigned __int64 v94; // [rsp+168h] [rbp-A0h]
  struct _LIST_ENTRY **v95; // [rsp+170h] [rbp-98h]
  __int64 v96; // [rsp+178h] [rbp-90h]
  int *v97; // [rsp+180h] [rbp-88h]
  __int64 *v98; // [rsp+188h] [rbp-80h]
  _QWORD *v99; // [rsp+190h] [rbp-78h]
  _QWORD *v100; // [rsp+198h] [rbp-70h]
  _QWORD *v101; // [rsp+1A0h] [rbp-68h]
  __int128 v102; // [rsp+1A8h] [rbp-60h] BYREF
  __int128 v103; // [rsp+1B8h] [rbp-50h]
  __int64 *v104; // [rsp+1C8h] [rbp-40h] BYREF
  int v105; // [rsp+1D0h] [rbp-38h]
  int v106; // [rsp+1D4h] [rbp-34h]

  v67 = a2;
  v91 = a1;
  v83 = a2;
  ContainingPageTable = a3;
  v102 = 0LL;
  v103 = 0LL;
  v100 = (_QWORD *)(a1 + 296);
  v55 = *(_QWORD *)(a1 + 296);
  v88 = v55;
  v63 = v55;
  v101 = (_QWORD *)(a1 + 304);
  v3 = *(_QWORD *)(a1 + 304);
  v73 = v3;
  v69 = v3;
  v76 = *(_QWORD **)a1;
  v99 = v76;
  v50 = *(_DWORD *)(a1 + 140);
  v71 = *(struct _LIST_ENTRY ***)(a1 + 112);
  v95 = v71;
  v82 = *((_QWORD *)qword_140E30208 + *((unsigned __int16 *)v71 + 87));
  v89 = v82;
  v54 = v82;
  v4 = *(_QWORD *)(a1 + 144);
  v75 = v4;
  v92 = v4;
  v5 = 48 * v4 - 0x220000000000LL;
  v79 = v5;
  v72 = v5;
  v6 = *(_QWORD *)(a1 + 96);
  v93 = v6;
  v81 = *v76;
  v90 = v81;
  v59 = v81;
  v7 = v6 + 4096;
  v94 = v6 + 4096;
  v104 = (__int64 *)(a2 + 16);
  v8 = (__int64 *)(((*(_QWORD *)(a2 + 16) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  v64 = (ULONG_PTR)v8;
  v86 = (_DWORD *)(a2 + 32);
  v9 = *(_DWORD *)(a2 + 32) & 0x1F;
  v56 = v9;
  v10 = v3 + 0x220000000000LL;
  if ( a3 )
  {
    TransitionPte = *v8;
    v78 = *v8;
    MiMapSinglePage(v6, v4, -1073741808, 0);
    v85 = 56LL;
  }
  else
  {
    TransitionPte = MiMakeTransitionPte(0xAAAAAAAAAAAAAAABuLL * (v10 >> 4), v9);
    v78 = TransitionPte;
    v85 = v45 + 72;
  }
  v96 = v55 + 32;
  BugCheckParameter2 = v55 + 32;
  v80 = (v55 + 32) & 0x7FFFFFFFFFFFFFFFLL;
  *(_OWORD *)(v55 + 32) = 0LL;
  *(_OWORD *)(v55 + 48) = 0LL;
  v98 = (__int64 *)(v3 + 16);
  MiSetOriginalPtePfnFromFreeList((__int64 *)(v3 + 16));
  v70 = v12 * (v10 >> 4);
  v74 = (int *)(v5 + 32);
  v13 = (unsigned __int8)BYTE2(*(_DWORD *)(v5 + 32)) >> 6;
  v97 = (int *)(v3 + 32);
  if ( (unsigned __int8)BYTE2(*(_DWORD *)(v3 + 32)) >> 6 != v13 )
  {
    MiChangePageAttribute(v3, v13, 16LL);
  }
  v14 = MiTranslateCacheAttribute(v13);
  LODWORD(v66) = v14;
  MiMapSinglePage(v6 + 4096, v70, 1073741840, 0);
  v15 = 1;
  if ( a3 )
  {
    KeCopyPage(v6 + 4096, v6, v14);
LABEL_7:
    v16 = a3;
    v17 = a1;
    goto LABEL_8;
  }
  v65 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v5 + 24), 0x3FuLL) )
  {
    do
    {
      v49 = v65 + 1;
      v65 = v49;
      if ( (v49 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v49);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(__int64 *)(v5 + 24) < 0 );
  }
  if ( (**(_QWORD **)v85 & 1) == 0
    || !MiStandbyPageStillCombineCandidate(v5, v54, v64, v56)
    || !(unsigned int)MiRecheckCombineVm(v76, v50, (_QWORD *)v5, v71) )
  {
    v15 = 0;
    goto LABEL_7;
  }
  KeCopyPage(v6 + 4096, v6, (unsigned int)v66);
  v17 = a1;
  v16 = 0LL;
LABEL_8:
  if ( v16 )
  {
    v84 = CLFS_LSN_NULL_EXT;
    *(_QWORD *)(((v6 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) = CLFS_LSN_NULL_EXT;
  }
  if ( v15 )
  {
    v38 = MiComputeHash64(v7);
    if ( v38 == v40 )
    {
      if ( *(_QWORD *)(v39 + 24) == qword_140E30090 )
      {
        v15 = MiHashIsCommon(v17, v40, (void *)v7) ? v15 : 0;
      }
    }
    else
    {
      v15 = 0;
    }
    v16 = a3;
  }
  v83 = CLFS_LSN_NULL_EXT;
  *(_QWORD *)(((v7 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) = CLFS_LSN_NULL_EXT;
  if ( v15 )
  {
    ContainingPageTable = MiGetContainingPageTable(BugCheckParameter2);
    v66 = 48 * ContainingPageTable - 0x220000000000LL;
    v18 = v55;
    *(_QWORD *)(v55 + 48) = *v86 & 0x1F;
    v19 = v67;
    *(_QWORD *)(v55 + 24) = *(_QWORD *)(v67 + 8);
    *(_QWORD *)(v55 + 64) = *(_QWORD *)(v19 + 24);
    v20 = 0;
    if ( v21 )
    {
      LODWORD(v69) = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v5 + 24), 0x3FuLL) )
      {
        do
        {
          v43 = v69 + 1;
          LODWORD(v69) = v43;
          if ( (v43 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v43);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(__int64 *)(v5 + 24) < 0 );
      }
      if ( (*(_QWORD *)(v5 + 24) & 0x3FFFFFFFFFFFFFFFLL) != 1 || (unsigned __int16)*v74 != 1 )
      {
        v20 = -1073741800;
        v23 = v54;
LABEL_23:
        if ( v20 >= 0 )
        {
          *(_QWORD *)(v18 + 56) = 1LL;
          v24 = v59 != v23;
          v25 = a3;
          if ( a3 )
          {
            v57 = (DWORD1(PerfGlobalGroupMask[0]) & 0x8000001) != 0;
            if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x8000001) != 0 )
            {
              MiIdentifyPfn(v75, (__int64 *)&v102);
              v25 = a3;
            }
            TransitionPte = *(_QWORD *)v64;
            if ( (*(_QWORD *)v64 & 0x42) != 0 )
            {
              TransitionPte &= 0xFFFFFFFFFFFFFFBDuLL;
              *(_DWORD *)(v25 + 20) |= 0xAu;
            }
          }
          else
          {
            v57 = 0;
          }
          v60 = 0;
          v26 = v66;
LABEL_27:
          if ( !_interlockedbittestandset64((volatile signed __int32 *)(v26 + 24), 0x3FuLL) )
          {
            *(_QWORD *)(v26 + 24) = (*(_QWORD *)(v26 + 24) + 1LL) ^ (*(_QWORD *)(v26 + 24) ^ (*(_QWORD *)(v26 + 24) + 1LL)) & 0xC000000000000000uLL;
            _InterlockedAnd64((volatile signed __int64 *)(v26 + 24), 0x7FFFFFFFFFFFFFFFuLL);
            v58 = MiAbandonPrivatePfn(v5, v24);
            v62 = 0;
            v27 = v73;
            while ( _interlockedbittestandset64((volatile signed __int32 *)(v27 + 24), 0x3FuLL) )
            {
              do
              {
                v42 = v62 + 1;
                v62 = v42;
                if ( (v42 & HvlLongSpinCountMask) == 0
                  && (HvlEnlightenments & 0x40) != 0
                  && KiCheckVpBackingLongSpinWaitHypercall() )
                {
                  HvlNotifyLongSpinWait(v42);
                }
                else
                {
                  _mm_pause();
                }
              }
              while ( *(__int64 *)(v27 + 24) < 0 );
            }
            MiFinalizePageAttribute(v27, (unsigned __int8)BYTE2(*v74) >> 6, 1LL);
            v28 = v79;
            v29 = v73;
            MiCopyPfnEntryEx(v73, v79);
            if ( (unsigned int)MiGetPfnPriority(v29) < 5 )
            {
              v51 = *v97;
              HIBYTE(v51) = HIBYTE(*v97) & 0xF8 | 5;
              *(_DWORD *)(v29 + 32) = v51;
            }
            *(_QWORD *)(v29 + 8) = v80;
            *(_QWORD *)(v29 + 40) |= 0x8000000000000000uLL;
            MiSetPfnContainingFrame(v29, ContainingPageTable);
            MI_MAKE_PROTECT_WRITE_COPY(v98);
            if ( a3 )
            {
              MiTransferPageFileOwnership(v29, v64);
              v30 = v72;
            }
            else
            {
              *(_QWORD *)(v29 + 24) &= 0xC000000000000000uLL;
              v47 = (_QWORD *)BugCheckParameter2;
              *(_QWORD *)BugCheckParameter2 = 0LL;
              v86 = (_DWORD *)TransitionPte;
              *v47 = TransitionPte;
              PrototypePteDirect = MiMakePrototypePteDirect((__int64)v47);
              MiWriteRepurposedTransitionPte(v28, PrototypePteDirect | 0x800);
              *(_QWORD *)(v28 + 24) |= 0x4000000000000000uLL;
              MiTransferPageFileOwnership(v29, v64);
              MiPfnReferenceCountIsZero(v29, v70);
              v30 = v28;
              v72 = v28;
            }
            _InterlockedAnd64((volatile signed __int64 *)(v29 + 24), 0x7FFFFFFFFFFFFFFFuLL);
            if ( v81 == v82 && (*(_DWORD *)(v28 + 16) & 4) != 0 )
            {
              *(_QWORD *)(v28 + 16) &= ~4uLL;
              if ( v58 )
              {
                v58 &= ~4uLL;
              }
            }
            if ( a3 )
            {
              v31 = (v70 << 12) ^ (TransitionPte ^ (v70 << 12)) & 0xFFF0000000000FFFuLL;
              v32 = *(_DWORD *)(a3 + 20) | 0x40;
              *(_DWORD *)(a3 + 20) = v32;
              if ( (v31 & 0x800) != 0 )
              {
                v31 = v31 & 0xFFFFFFFFFFFFF5FFuLL | 0x200;
                *(_DWORD *)(a3 + 20) = v32 | 0x20;
              }
              MiWriteValidPteNewPage((volatile signed __int64 *)v64, v31, 0);
              v87 = v31;
              if ( !_bittest64(&MiFlags, 0x24u) || (v31 & 0x20) != 0 )
              {
                v33 = (_QWORD *)BugCheckParameter2;
              }
              else
              {
                v33 = (_QWORD *)BugCheckParameter2;
                if ( BugCheckParameter2 >= 0xFFFFF6C000000000uLL )
                {
                  MiCheckLinearProtectedPteAccessedBit(BugCheckParameter2, v31, 128);
                }
              }
              *v33 = v31;
              *(_QWORD *)(v28 + 24) |= 0x4000000000000000uLL;
              v52 = *v74;
              BYTE2(v52) = HIWORD(*v74) | 7;
              *(_DWORD *)(v28 + 32) = v52;
              _InterlockedAnd64((volatile signed __int64 *)(v28 + 24), 0x7FFFFFFFFFFFFFFFuLL);
              v34 = *v104 & 0xFFFFFFFFFFFFF000uLL;
              *v104 = v28;
              MiInsertTbFlushEntry(a3, v34, 1LL, 0);
              v36 = v71;
              if ( ((_DWORD)v71[23] & 0xF) == 0 )
              {
                MiSetWsleProtection(v35, v34, 0);
              }
              MiUpdateWorkingSetPrivateSize((__int64)v36, v34, 0xFFFFFFFFFFFFFFFFuLL, 0);
              if ( v57 )
              {
                *((_QWORD *)&v103 + 1) = v33;
                v104 = (__int64 *)&v102;
                v105 = 32;
                v106 = 0;
                EtwTraceKernelEvent((int)&v104, 1, 0x28000001u, 634, 290462468);
              }
            }
            else
            {
              v44 = *(_QWORD *)(v28 + 40);
              *(_QWORD *)(v28 + 24) = *(_QWORD *)(v30 + 24) & 0xC000000000000000uLL;
              MiPfnReferenceCountIsZero(v28, v75);
              _InterlockedAnd64((volatile signed __int64 *)(v72 + 24), 0x7FFFFFFFFFFFFFFFuLL);
              MiLockAndDecrementShareCount(48 * (v44 & 0xFFFFFFFFFFLL) - 0x220000000000LL, 2);
            }
            if ( v58 )
            {
              MiReleasePageFileInfo(v54, v58, 1);
            }
            *v100 = 0LL;
            *v101 = 0LL;
            MiActivateCombineBlock((__int64)v76, (_QWORD *)v55);
            return 0LL;
          }
          while ( 1 )
          {
            v41 = v60 + 1;
            v60 = v41;
            if ( (v41 & HvlLongSpinCountMask) == 0 && (HvlEnlightenments & 0x40) != 0 )
            {
              if ( KiCheckVpBackingLongSpinWaitHypercall() )
              {
                HvlNotifyLongSpinWait(v41);
                v26 = v66;
                goto LABEL_58;
              }
              v26 = v66;
            }
            _mm_pause();
LABEL_58:
            if ( *(__int64 *)(v26 + 24) >= 0 )
            {
              goto LABEL_27;
            }
          }
        }
LABEL_87:
        _InterlockedAnd64((volatile signed __int64 *)(v5 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        return (unsigned int)v20;
      }
      v22 = 0;
      if ( v54 != v59 && !*(_QWORD *)(v63 + 40) )
      {
        v22 = 5;
      }
      if ( !v22 || (unsigned int)MiGetCloneCharges(v59, v22) )
      {
        v23 = v54;
        if ( v54 == v59 )
        {
LABEL_22:
          v18 = v55;
          goto LABEL_23;
        }
        ++*(_QWORD *)(v63 + 40);
LABEL_21:
        v23 = v54;
        goto LABEL_22;
      }
    }
    else
    {
      v46 = 0;
      if ( v54 != v59 && !*(_QWORD *)(v63 + 40) )
      {
        v46 = 5;
      }
      if ( v46 && !(unsigned int)MiGetCloneCharges(v59, v46) )
      {
        v20 = -1073741800;
        goto LABEL_87;
      }
      if ( v54 != v59 )
      {
        ++*(_QWORD *)(v63 + 40);
      }
      if ( (MiUnlinkPageFromListEx(v5, 0) & 3) == 0 )
      {
        goto LABEL_21;
      }
      LODWORD(v63) = 0;
      MiDiscardTransitionPteEx(v5, 0LL);
      *(_QWORD *)(v55 + 56) = 1LL;
      MiDecrementCloneBlock(v59, (__int64)v71, v96, 4, &v63);
    }
    v20 = -1073741800;
    goto LABEL_21;
  }
  if ( !v16 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v5 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  return 3221225496LL;
}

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
  int v14; // r13d
  __int64 v15; // r10
  __int64 v16; // r15
  __int64 v17; // r12
  ULONG_PTR v18; // rdx
  int v19; // ebx
  __int64 v20; // r10
  int v21; // edx
  __int64 v22; // rax
  _BOOL8 v23; // r12
  __int64 v24; // rdx
  __int64 v25; // rdx
  unsigned __int64 v26; // r14
  __int64 v27; // r14
  __int64 v28; // rbx
  __int64 v29; // rdx
  unsigned __int64 v30; // rbx
  int v31; // eax
  _QWORD *v32; // rdi
  unsigned __int64 v33; // rbx
  __int64 v34; // rcx
  struct _LIST_ENTRY **v35; // r14
  unsigned __int64 v37; // rax
  __int64 v38; // r8
  __int64 v39; // r11
  unsigned int v40; // ebx
  unsigned int v41; // ebx
  unsigned int v42; // r15d
  __int64 v43; // rbx
  __int64 v44; // r9
  int v45; // edx
  _QWORD *v46; // rax
  __int64 PrototypePteDirect; // rax
  unsigned int v48; // r15d
  int v49; // [rsp+30h] [rbp-1D8h]
  int v50; // [rsp+30h] [rbp-1D8h]
  int v51; // [rsp+30h] [rbp-1D8h]
  __int64 v53; // [rsp+40h] [rbp-1C8h]
  __int64 v54; // [rsp+48h] [rbp-1C0h]
  int v55; // [rsp+50h] [rbp-1B8h]
  BOOL v56; // [rsp+50h] [rbp-1B8h]
  unsigned __int64 v57; // [rsp+58h] [rbp-1B0h]
  __int64 v58; // [rsp+60h] [rbp-1A8h]
  unsigned int v59; // [rsp+60h] [rbp-1A8h]
  unsigned int v61; // [rsp+68h] [rbp-1A0h]
  __int64 v62; // [rsp+70h] [rbp-198h] BYREF
  ULONG_PTR v63; // [rsp+78h] [rbp-190h]
  unsigned int v64; // [rsp+80h] [rbp-188h]
  __int64 v65; // [rsp+88h] [rbp-180h]
  ULONG_PTR v66; // [rsp+90h] [rbp-178h]
  ULONG_PTR BugCheckParameter2; // [rsp+98h] [rbp-170h]
  unsigned __int64 v68; // [rsp+A0h] [rbp-168h]
  __int64 v69; // [rsp+A8h] [rbp-160h]
  struct _LIST_ENTRY **v70; // [rsp+B0h] [rbp-158h]
  __int64 v71; // [rsp+B8h] [rbp-150h]
  unsigned __int64 v72; // [rsp+C0h] [rbp-148h]
  int *v73; // [rsp+C8h] [rbp-140h]
  unsigned __int64 v74; // [rsp+D0h] [rbp-138h]
  _QWORD *v75; // [rsp+D8h] [rbp-130h]
  __int64 ContainingPageTable; // [rsp+E0h] [rbp-128h]
  __int64 v77; // [rsp+E8h] [rbp-120h]
  __int64 v78; // [rsp+F0h] [rbp-118h]
  __int64 v79; // [rsp+F8h] [rbp-110h]
  __int64 v80; // [rsp+100h] [rbp-108h]
  __int64 v81; // [rsp+108h] [rbp-100h]
  ULONG_PTR v82; // [rsp+110h] [rbp-F8h]
  ULONG_PTR v83; // [rsp+118h] [rbp-F0h]
  __int64 v84; // [rsp+120h] [rbp-E8h]
  _DWORD *v85; // [rsp+128h] [rbp-E0h]
  unsigned __int64 v86; // [rsp+130h] [rbp-D8h]
  __int64 v87; // [rsp+138h] [rbp-D0h]
  __int64 v88; // [rsp+140h] [rbp-C8h]
  __int64 v89; // [rsp+148h] [rbp-C0h]
  __int64 v90; // [rsp+150h] [rbp-B8h]
  __int64 v91; // [rsp+158h] [rbp-B0h]
  unsigned __int64 v92; // [rsp+160h] [rbp-A8h]
  unsigned __int64 v93; // [rsp+168h] [rbp-A0h]
  struct _LIST_ENTRY **v94; // [rsp+170h] [rbp-98h]
  __int64 v95; // [rsp+178h] [rbp-90h]
  int *v96; // [rsp+180h] [rbp-88h]
  __int64 *v97; // [rsp+188h] [rbp-80h]
  _QWORD *v98; // [rsp+190h] [rbp-78h]
  _QWORD *v99; // [rsp+198h] [rbp-70h]
  _QWORD *v100; // [rsp+1A0h] [rbp-68h]
  __int128 v101; // [rsp+1A8h] [rbp-60h] BYREF
  __int128 v102; // [rsp+1B8h] [rbp-50h]
  __int64 *v103; // [rsp+1C8h] [rbp-40h] BYREF
  int v104; // [rsp+1D0h] [rbp-38h]
  int v105; // [rsp+1D4h] [rbp-34h]

  v66 = a2;
  v90 = a1;
  v82 = a2;
  ContainingPageTable = a3;
  v101 = 0LL;
  v102 = 0LL;
  v99 = (_QWORD *)(a1 + 296);
  v54 = *(_QWORD *)(a1 + 296);
  v87 = v54;
  v62 = v54;
  v100 = (_QWORD *)(a1 + 304);
  v3 = *(_QWORD *)(a1 + 304);
  v72 = v3;
  v68 = v3;
  v75 = *(_QWORD **)a1;
  v98 = v75;
  v49 = *(_DWORD *)(a1 + 140);
  v70 = *(struct _LIST_ENTRY ***)(a1 + 112);
  v94 = v70;
  v81 = *((_QWORD *)qword_140E30208 + *((unsigned __int16 *)v70 + 87));
  v88 = v81;
  v53 = v81;
  v4 = *(_QWORD *)(a1 + 144);
  v74 = v4;
  v91 = v4;
  v5 = 48 * v4 - 0x220000000000LL;
  v78 = v5;
  v71 = v5;
  v6 = *(_QWORD *)(a1 + 96);
  v92 = v6;
  v80 = *v75;
  v89 = v80;
  v58 = v80;
  v7 = v6 + 4096;
  v93 = v6 + 4096;
  v103 = (__int64 *)(a2 + 16);
  v8 = (__int64 *)(((*(_QWORD *)(a2 + 16) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  v63 = (ULONG_PTR)v8;
  v85 = (_DWORD *)(a2 + 32);
  v9 = *(_DWORD *)(a2 + 32) & 0x1F;
  v55 = v9;
  v10 = v3 + 0x220000000000LL;
  if ( a3 )
  {
    TransitionPte = *v8;
    v77 = *v8;
    MiMapSinglePage(v6, v4, -1073741808, 0);
    v84 = 56LL;
  }
  else
  {
    TransitionPte = MiMakeTransitionPte(0xAAAAAAAAAAAAAAABuLL * (v10 >> 4), v9);
    v77 = TransitionPte;
    v84 = v44 + 72;
  }
  v95 = v54 + 32;
  BugCheckParameter2 = v54 + 32;
  v79 = (v54 + 32) & 0x7FFFFFFFFFFFFFFFLL;
  *(_OWORD *)(v54 + 32) = 0LL;
  *(_OWORD *)(v54 + 48) = 0LL;
  v97 = (__int64 *)(v3 + 16);
  MiSetOriginalPtePfnFromFreeList((_SLIST_ENTRY *)(v3 + 16));
  v69 = v12 * (v10 >> 4);
  v73 = (int *)(v5 + 32);
  v13 = (unsigned __int8)BYTE2(*(_DWORD *)(v5 + 32)) >> 6;
  v96 = (int *)(v3 + 32);
  if ( (unsigned __int8)BYTE2(*(_DWORD *)(v3 + 32)) >> 6 != v13 )
  {
    MiChangePageAttribute(v3, v13);
  }
  LODWORD(v65) = MiTranslateCacheAttribute(v13);
  MiMapSinglePage(v6 + 4096, v69, 1073741840, 0);
  v14 = 1;
  if ( a3 )
  {
    KeCopyPage(v6 + 4096, v6);
LABEL_7:
    v15 = a3;
    v16 = a1;
    goto LABEL_8;
  }
  v64 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v5 + 24), 0x3FuLL) )
  {
    do
    {
      v48 = v64 + 1;
      v64 = v48;
      if ( (v48 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v48);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(__int64 *)(v5 + 24) < 0 );
  }
  if ( (**(_QWORD **)v84 & 1) == 0
    || !MiStandbyPageStillCombineCandidate(v5, v53, v63, v55)
    || !(unsigned int)MiRecheckCombineVm(v75, v49, (_QWORD *)v5, v70) )
  {
    v14 = 0;
    goto LABEL_7;
  }
  KeCopyPage(v6 + 4096, v6);
  v16 = a1;
  v15 = 0LL;
LABEL_8:
  if ( v15 )
  {
    v83 = CLFS_LSN_NULL_EXT;
    *(_QWORD *)(((v6 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) = CLFS_LSN_NULL_EXT;
  }
  if ( v14 )
  {
    v37 = MiComputeHash64(v7);
    if ( v37 == v39 )
    {
      if ( *(_QWORD *)(v38 + 24) == qword_140E30090 )
      {
        v14 = MiHashIsCommon(v16, v39, (void *)v7) ? v14 : 0;
      }
    }
    else
    {
      v14 = 0;
    }
    v15 = a3;
  }
  v82 = CLFS_LSN_NULL_EXT;
  *(_QWORD *)(((v7 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) = CLFS_LSN_NULL_EXT;
  if ( v14 )
  {
    ContainingPageTable = MiGetContainingPageTable(BugCheckParameter2);
    v65 = 48 * ContainingPageTable - 0x220000000000LL;
    v17 = v54;
    *(_QWORD *)(v54 + 48) = *v85 & 0x1F;
    v18 = v66;
    *(_QWORD *)(v54 + 24) = *(_QWORD *)(v66 + 8);
    *(_QWORD *)(v54 + 64) = *(_QWORD *)(v18 + 24);
    v19 = 0;
    if ( v20 )
    {
      LODWORD(v68) = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v5 + 24), 0x3FuLL) )
      {
        do
        {
          v42 = v68 + 1;
          LODWORD(v68) = v42;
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
        while ( *(__int64 *)(v5 + 24) < 0 );
      }
      if ( (*(_QWORD *)(v5 + 24) & 0x3FFFFFFFFFFFFFFFLL) != 1 || (unsigned __int16)*v73 != 1 )
      {
        v19 = -1073741800;
        v22 = v53;
LABEL_23:
        if ( v19 >= 0 )
        {
          *(_QWORD *)(v17 + 56) = 1LL;
          v23 = v58 != v22;
          v24 = a3;
          if ( a3 )
          {
            v56 = (DWORD1(PerfGlobalGroupMask[0]) & 0x8000001) != 0;
            if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x8000001) != 0 )
            {
              MiIdentifyPfn(v74, (__int64 *)&v101);
              v24 = a3;
            }
            TransitionPte = *(_QWORD *)v63;
            if ( (*(_QWORD *)v63 & 0x42) != 0 )
            {
              TransitionPte &= 0xFFFFFFFFFFFFFFBDuLL;
              *(_DWORD *)(v24 + 20) |= 0xAu;
            }
          }
          else
          {
            v56 = 0;
          }
          v59 = 0;
          v25 = v65;
LABEL_27:
          if ( !_interlockedbittestandset64((volatile signed __int32 *)(v25 + 24), 0x3FuLL) )
          {
            *(_QWORD *)(v25 + 24) = (*(_QWORD *)(v25 + 24) + 1LL) ^ (*(_QWORD *)(v25 + 24) ^ (*(_QWORD *)(v25 + 24) + 1LL)) & 0xC000000000000000uLL;
            _InterlockedAnd64((volatile signed __int64 *)(v25 + 24), 0x7FFFFFFFFFFFFFFFuLL);
            v57 = MiAbandonPrivatePfn(v5, v23);
            v61 = 0;
            v26 = v72;
            while ( _interlockedbittestandset64((volatile signed __int32 *)(v26 + 24), 0x3FuLL) )
            {
              do
              {
                v41 = v61 + 1;
                v61 = v41;
                if ( (v41 & HvlLongSpinCountMask) == 0
                  && (HvlEnlightenments & 0x40) != 0
                  && KiCheckVpBackingLongSpinWaitHypercall() )
                {
                  HvlNotifyLongSpinWait(v41);
                }
                else
                {
                  _mm_pause();
                }
              }
              while ( *(__int64 *)(v26 + 24) < 0 );
            }
            MiFinalizePageAttribute(v26, (unsigned __int8)BYTE2(*v73) >> 6, 1);
            v27 = v78;
            v28 = v72;
            MiCopyPfnEntryEx(v72, v78);
            if ( (unsigned int)MiGetPfnPriority(v28) < 5 )
            {
              v50 = *v96;
              HIBYTE(v50) = HIBYTE(*v96) & 0xF8 | 5;
              *(_DWORD *)(v28 + 32) = v50;
            }
            *(_QWORD *)(v28 + 8) = v79;
            *(_QWORD *)(v28 + 40) |= 0x8000000000000000uLL;
            MiSetPfnContainingFrame(v28, ContainingPageTable);
            MI_MAKE_PROTECT_WRITE_COPY(v97);
            if ( a3 )
            {
              MiTransferPageFileOwnership(v28, v63);
              v29 = v71;
            }
            else
            {
              *(_QWORD *)(v28 + 24) &= 0xC000000000000000uLL;
              v46 = (_QWORD *)BugCheckParameter2;
              *(_QWORD *)BugCheckParameter2 = 0LL;
              v85 = (_DWORD *)TransitionPte;
              *v46 = TransitionPte;
              PrototypePteDirect = MiMakePrototypePteDirect((__int64)v46);
              MiWriteRepurposedTransitionPte(v27, PrototypePteDirect | 0x800);
              *(_QWORD *)(v27 + 24) |= 0x4000000000000000uLL;
              MiTransferPageFileOwnership(v28, v63);
              MiPfnReferenceCountIsZero(v28, v69);
              v29 = v27;
              v71 = v27;
            }
            _InterlockedAnd64((volatile signed __int64 *)(v28 + 24), 0x7FFFFFFFFFFFFFFFuLL);
            if ( v80 == v81 && (*(_DWORD *)(v27 + 16) & 4) != 0 )
            {
              *(_QWORD *)(v27 + 16) &= ~4uLL;
              if ( v57 )
              {
                v57 &= ~4uLL;
              }
            }
            if ( a3 )
            {
              v30 = (v69 << 12) ^ (TransitionPte ^ (v69 << 12)) & 0xFFF0000000000FFFuLL;
              v31 = *(_DWORD *)(a3 + 20) | 0x40;
              *(_DWORD *)(a3 + 20) = v31;
              if ( (v30 & 0x800) != 0 )
              {
                v30 = v30 & 0xFFFFFFFFFFFFF5FFuLL | 0x200;
                *(_DWORD *)(a3 + 20) = v31 | 0x20;
              }
              MiWriteValidPteNewPage((volatile signed __int64 *)v63, v30, 0);
              v86 = v30;
              if ( !_bittest64(&MiFlags, 0x24u) || (v30 & 0x20) != 0 )
              {
                v32 = (_QWORD *)BugCheckParameter2;
              }
              else
              {
                v32 = (_QWORD *)BugCheckParameter2;
                if ( BugCheckParameter2 >= 0xFFFFF6C000000000uLL )
                {
                  MiCheckLinearProtectedPteAccessedBit(BugCheckParameter2, v30, 128);
                }
              }
              *v32 = v30;
              *(_QWORD *)(v27 + 24) |= 0x4000000000000000uLL;
              v51 = *v73;
              BYTE2(v51) = HIWORD(*v73) | 7;
              *(_DWORD *)(v27 + 32) = v51;
              _InterlockedAnd64((volatile signed __int64 *)(v27 + 24), 0x7FFFFFFFFFFFFFFFuLL);
              v33 = *v103 & 0xFFFFFFFFFFFFF000uLL;
              *v103 = v27;
              MiInsertTbFlushEntry(a3, v33, 1LL, 0);
              v35 = v70;
              if ( ((_DWORD)v70[23] & 0xF) == 0 )
              {
                MiSetWsleProtection(v34, v33, 0);
              }
              MiUpdateWorkingSetPrivateSize((__int64)v35, v33, 0xFFFFFFFFFFFFFFFFuLL, 0);
              if ( v56 )
              {
                *((_QWORD *)&v102 + 1) = v32;
                v103 = (__int64 *)&v101;
                v104 = 32;
                v105 = 0;
                EtwTraceKernelEvent((int)&v103, 1, 0x28000001u, 634, 290462468);
              }
            }
            else
            {
              v43 = *(_QWORD *)(v27 + 40);
              *(_QWORD *)(v27 + 24) = *(_QWORD *)(v29 + 24) & 0xC000000000000000uLL;
              MiPfnReferenceCountIsZero(v27, v74);
              _InterlockedAnd64((volatile signed __int64 *)(v71 + 24), 0x7FFFFFFFFFFFFFFFuLL);
              MiLockAndDecrementShareCount(48 * (v43 & 0xFFFFFFFFFFLL) - 0x220000000000LL, 2);
            }
            if ( v57 )
            {
              MiReleasePageFileInfo(v53, v57, 1);
            }
            *v99 = 0LL;
            *v100 = 0LL;
            MiActivateCombineBlock((__int64)v75, (_QWORD *)v54);
            return 0LL;
          }
          while ( 1 )
          {
            v40 = v59 + 1;
            v59 = v40;
            if ( (v40 & HvlLongSpinCountMask) == 0 && (HvlEnlightenments & 0x40) != 0 )
            {
              if ( KiCheckVpBackingLongSpinWaitHypercall() )
              {
                HvlNotifyLongSpinWait(v40);
                v25 = v65;
                goto LABEL_58;
              }
              v25 = v65;
            }
            _mm_pause();
LABEL_58:
            if ( *(__int64 *)(v25 + 24) >= 0 )
            {
              goto LABEL_27;
            }
          }
        }
LABEL_87:
        _InterlockedAnd64((volatile signed __int64 *)(v5 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        return (unsigned int)v19;
      }
      v21 = 0;
      if ( v53 != v58 && !*(_QWORD *)(v62 + 40) )
      {
        v21 = 5;
      }
      if ( !v21 || (unsigned int)MiGetCloneCharges(v58, v21) )
      {
        v22 = v53;
        if ( v53 == v58 )
        {
LABEL_22:
          v17 = v54;
          goto LABEL_23;
        }
        ++*(_QWORD *)(v62 + 40);
LABEL_21:
        v22 = v53;
        goto LABEL_22;
      }
    }
    else
    {
      v45 = 0;
      if ( v53 != v58 && !*(_QWORD *)(v62 + 40) )
      {
        v45 = 5;
      }
      if ( v45 && !(unsigned int)MiGetCloneCharges(v58, v45) )
      {
        v19 = -1073741800;
        goto LABEL_87;
      }
      if ( v53 != v58 )
      {
        ++*(_QWORD *)(v62 + 40);
      }
      if ( (MiUnlinkPageFromListEx(v5, 0) & 3) == 0 )
      {
        goto LABEL_21;
      }
      LODWORD(v62) = 0;
      MiDiscardTransitionPteEx(v5, 0LL);
      *(_QWORD *)(v54 + 56) = 1LL;
      MiDecrementCloneBlock(v58, (__int64)v70, v95, 4, &v62);
    }
    v19 = -1073741800;
    goto LABEL_21;
  }
  if ( !v15 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v5 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  return 3221225496LL;
}

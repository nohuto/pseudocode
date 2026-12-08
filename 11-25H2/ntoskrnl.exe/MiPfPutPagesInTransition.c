/*
 * XREFs of MiPfPutPagesInTransition
 * Callers:
 *     MiPrefetchControlArea
 *     MmPrefetchForCacheManager
 *     MmPrefetchPagesEx
 * Callees:
 *     ExFreePoolWithTag
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     memmove
 *     MiFreeInPageSupportBlock
 *     MiFreeReadListPages
 *     MiGetInPageSupportBlock
 *     MiGetPage
 *     MiGetPageForHeader
 *     MiGetPagingFileOffset
 *     MiGetSlabPage
 *     MiInitializePageColorBase
 *     MiInitializeReadInProgressPfn
 *     MiIsPteInStore
 *     MiLockLeafPage
 *     MiLockProtoPoolPageForce
 *     MiObtainProtoReference
 *     MiPfnZeroingNeeded
 *     MiPrefetchPagesViable
 *     MiReduceMdl
 *     MiReferenceControlAreaPfn
 *     MiRefillPurgedExtents
 *     MiReleasePrefetchGapPages
 *     MiReturnCommit
 *     MiReturnFaultCharges
 *     MiReturnPfnReferenceCountAtDpc
 *     MiSetInPagePriority
 *     MiUnlinkPageChainHead
 *     MiUnlockProtoPoolPage
 *     MiUpdatePfnPriority
 *     MiUseSlabAllocator
 *     MiZeroPhysicalPage
 *     PsGetIoPriorityThread
 */

__int64 __fastcall MiPfPutPagesInTransition(
        __int64 a1,
        unsigned __int64 *a2,
        int a3,
        unsigned int a4,
        volatile signed __int64 *a5)
{
  unsigned int v5; // r9d
  __int64 v6; // r12
  __int64 v7; // rdx
  _KPROCESS *Process; // rdi
  __int64 v9; // rcx
  int v10; // eax
  int IoPriorityThread; // eax
  __int64 v12; // rbx
  __int64 v13; // r10
  char v14; // r9
  _SLIST_ENTRY *v15; // r15
  unsigned int v16; // ebx
  __int64 v17; // r13
  unsigned int v18; // esi
  char v19; // r14
  int v20; // eax
  _QWORD *v21; // rdi
  _DWORD *v22; // r11
  unsigned int v23; // r8d
  unsigned __int64 v24; // r12
  __int64 *v25; // r9
  unsigned __int64 v26; // r10
  PSLIST_ENTRY v27; // rax
  unsigned int v28; // edx
  unsigned int v29; // r8d
  unsigned __int64 v30; // r12
  unsigned __int64 v31; // rdi
  unsigned __int64 v32; // rax
  unsigned __int64 v33; // rdi
  unsigned __int64 v34; // r15
  __int64 v35; // r15
  __int64 v36; // r15
  char v37; // r8
  __int64 v38; // r15
  __int64 v39; // r12
  __int64 v40; // r13
  __int64 *v41; // rax
  __int64 v42; // r11
  __int64 v43; // r8
  __int64 *v44; // rdx
  __int64 v45; // rax
  unsigned __int64 *v46; // rax
  int v47; // r9d
  unsigned __int64 *v48; // r15
  ULONG_PTR v49; // r15
  unsigned __int64 v50; // rdi
  __int64 v51; // rcx
  _DWORD *v52; // rdx
  __int64 v53; // rcx
  unsigned __int64 v54; // rdx
  unsigned __int64 v55; // rdx
  unsigned __int64 v56; // r12
  __int64 v57; // r13
  __int64 v58; // r14
  __int64 v59; // rsi
  ULONG *v60; // rdi
  unsigned __int64 PageForHeader; // rax
  bool v62; // zf
  __int64 v63; // rcx
  __int16 *v64; // r15
  __int16 v66; // ax
  _QWORD *v67; // r13
  unsigned int v68; // r12d
  __int64 v69; // rax
  _SLIST_ENTRY *v70; // rcx
  PSLIST_ENTRY *v71; // rdx
  BOOL v72; // eax
  int v73; // ecx
  int v74; // eax
  char v75; // al
  unsigned __int32 v76; // eax
  ULONG *v77; // r15
  unsigned int v78; // edx
  __int64 Page; // rax
  int v80; // r8d
  __int64 v81; // r13
  unsigned int PagingFileOffset; // eax
  __int64 v83; // r15
  BOOL IsPteInStore; // r12d
  bool v85; // cc
  __int64 v86; // rcx
  __int64 v87; // rdi
  __int64 v88; // rdx
  __int64 v89; // rax
  unsigned __int8 v90; // dl
  int v91; // ecx
  unsigned __int64 *v92; // rax
  volatile signed __int64 *v93; // rdx
  PSLIST_ENTRY v94; // rax
  unsigned int v95; // edx
  unsigned int v96; // r8d
  __int64 v97; // [rsp+38h] [rbp-D0h]
  unsigned int v98; // [rsp+40h] [rbp-C8h] BYREF
  int v99; // [rsp+44h] [rbp-C4h]
  __int64 v100; // [rsp+48h] [rbp-C0h]
  ULONG *v101; // [rsp+50h] [rbp-B8h]
  __int128 v102; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v103; // [rsp+68h] [rbp-A0h]
  __int64 v104; // [rsp+70h] [rbp-98h] BYREF
  __int64 v105; // [rsp+78h] [rbp-90h]
  int v106; // [rsp+80h] [rbp-88h]
  unsigned int v107; // [rsp+84h] [rbp-84h]
  int v108; // [rsp+88h] [rbp-80h]
  int v109; // [rsp+8Ch] [rbp-7Ch]
  unsigned __int64 v110; // [rsp+90h] [rbp-78h]
  _SLIST_ENTRY *v111; // [rsp+98h] [rbp-70h]
  unsigned int v112; // [rsp+A0h] [rbp-68h]
  unsigned int v113; // [rsp+A4h] [rbp-64h]
  int v114; // [rsp+A8h] [rbp-60h]
  unsigned int v115; // [rsp+ACh] [rbp-5Ch]
  _BYTE *v116; // [rsp+B0h] [rbp-58h]
  unsigned __int64 *v117; // [rsp+B8h] [rbp-50h]
  unsigned __int64 v118; // [rsp+C0h] [rbp-48h]
  unsigned __int64 v119; // [rsp+C8h] [rbp-40h]
  void *Src; // [rsp+D0h] [rbp-38h]
  int v121; // [rsp+D8h] [rbp-30h]
  unsigned int v122; // [rsp+DCh] [rbp-2Ch]
  _DWORD *v123; // [rsp+E0h] [rbp-28h]
  __int64 v124; // [rsp+E8h] [rbp-20h]
  unsigned __int64 *v125; // [rsp+F0h] [rbp-18h]
  __int128 v126; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v127; // [rsp+108h] [rbp+0h]
  unsigned __int64 v128; // [rsp+110h] [rbp+8h]
  PSLIST_ENTRY ListEntry; // [rsp+118h] [rbp+10h]
  int v132; // [rsp+188h] [rbp+80h] BYREF
  unsigned int v133; // [rsp+190h] [rbp+88h]

  v133 = a4;
  v132 = a3;
  v5 = *(_DWORD *)(a1 + 184);
  v103 = 0LL;
  v6 = a1;
  v115 = *(_DWORD *)(a1 + 188);
  v7 = *(_QWORD *)(a1 + 8);
  v119 = 0LL;
  v102 = 0LL;
  Process = KeGetCurrentThread()->ApcState.Process;
  v9 = *(_WORD *)(v7 + 60) & 0x3FF;
  v104 = 0LL;
  v126 = 0LL;
  v107 = v5;
  v101 = (ULONG *)*((_QWORD *)qword_140E30208 + v9);
  v97 = 0LL;
  v121 = *(_DWORD *)(v7 + 56) & 8;
  v10 = *(_DWORD *)(v6 + 192) + 1;
  v124 = 0LL;
  v112 = v10;
  LOBYTE(v132) = 17;
  v98 = 0;
  IoPriorityThread = PsGetIoPriorityThread((__int64)KeGetCurrentThread());
  v12 = *(_QWORD *)(v6 + 8);
  v99 = v13;
  v114 = IoPriorityThread;
  v111 = (_SLIST_ENTRY *)v13;
  LODWORD(v12) = *(_DWORD *)(v12 + 56);
  LOBYTE(v99) = v14 & 7 | 0x18;
  v15 = (_SLIST_ENTRY *)(unsigned int)v13;
  v16 = ((unsigned int)v12 >> 20) & 0x7F;
  v122 = v16;
  MiInitializePageColorBase((__int64)&Process[2].ReadyListHead.Blink, v13 + 3, v16, (__int64)&v126);
  v17 = *(_QWORD *)(v6 + 224);
  v18 = (DWORD2(v126) >> 9) & 0x3F;
  v127 = v6 + 224;
  v113 = v18;
  v105 = v17;
  if ( v17 == v6 + 224 )
  {
    goto LABEL_72;
  }
  v19 = v99;
  do
  {
    ListEntry = (PSLIST_ENTRY)v17;
    if ( v114 < 2 )
    {
      v20 = *(_DWORD *)(v17 + 192) | 0x200;
      goto LABEL_6;
    }
    if ( (*(_DWORD *)(v6 + 208) & 1) != 0 )
    {
      v20 = *(_DWORD *)(v17 + 192) | 0x80;
LABEL_6:
      *(_DWORD *)(v17 + 192) = v20;
    }
    v21 = *(_QWORD **)(v17 + 240);
    v22 = 0LL;
    v23 = 0;
    v24 = *(_QWORD *)(v17 + 200) + 8LL;
    v116 = v21;
    v128 = v24;
    *(_QWORD *)(v17 + 240) = *v21 & 0xFFFFFFFFFFFFFFFCuLL;
    v118 = *v21 & 0xFFFFFFFFFFFFFFFCuLL;
    Src = *(void **)(v17 + 256);
    v25 = (__int64 *)((char *)Src + 48);
    v26 = (((*((_DWORD *)Src + 8) + *((_DWORD *)Src + 11)) & 0xFFF)
         + (unsigned __int64)*((unsigned int *)Src + 10)
         + 4095) >> 12;
    if ( v26 >= 2 )
    {
      if ( v25 > &qword_140E375B8 || &v25[(unsigned int)(v26 - 1)] < &qword_140E375B8 )
      {
        v54 = v26 & 0xFFFFFFFFFFFFFFFEuLL;
        do
        {
          v23 += 2;
        }
        while ( v23 < v54 );
        v55 = 8 * v54;
        memset64(v25, qword_140E375B8, v55 >> 3);
        v25 = (__int64 *)((char *)v25 + v55);
        v21 = v116;
      }
      v22 = 0LL;
    }
    if ( v23 < v26 )
    {
      do
      {
        ++v23;
        *v25++ = qword_140E375B8;
      }
      while ( v23 < v26 );
      v22 = 0LL;
    }
    v109 = 0;
    v117 = 0LL;
    if ( !v15 )
    {
      v27 = MiGetInPageSupportBlock(0, a5);
      v22 = 0LL;
      v111 = v27;
      if ( v27 )
      {
        v28 = v115;
        v29 = v107;
        *((_QWORD *)&v27[15].Next + 1) = 0LL;
        MiSetInPagePriority((__int64)v27, v28, v29);
      }
    }
    while ( (unsigned __int64)v21 < v24 )
    {
      v30 = *v21 & 0xFFFFFFFFFFFFFFFCuLL;
      v125 = (unsigned __int64 *)v30;
      v31 = v30 >> 9;
      v123 = v22;
      if ( v97 )
      {
        if ( v124 == (v31 & 0x7FFFFFFFF8LL) - 0x98000000000LL )
        {
          goto LABEL_17;
        }
        MiUnlockProtoPoolPage(v97, v132);
      }
      v124 = (v31 & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v97 = MiLockProtoPoolPageForce(v30, (unsigned __int8 *)&v132);
LABEL_17:
      v32 = MiLockLeafPage((unsigned __int64 *)v30, 2);
      v33 = *(_QWORD *)v30;
      v22 = 0LL;
      v110 = *(_QWORD *)v30;
      v34 = v32;
      if ( v32 )
      {
        MiUpdatePfnPriority(v32, v107, 0);
        _InterlockedAnd64((volatile signed __int64 *)(v34 + 24), 0x7FFFFFFFFFFFFFFFuLL);
LABEL_58:
        v22 = 0LL;
        goto LABEL_42;
      }
      if ( (v33 & 0x400) != 0 )
      {
        v35 = v33;
        if ( qword_140E2DE00 )
        {
          if ( (v33 & 0x10) != 0 )
          {
            v35 = v33 & 0xFFFFFFFFFFFFFFEFuLL;
          }
          else
          {
            v35 = v33 & ~qword_140E2DE00;
          }
        }
        v36 = v35 >> 16;
        v123 = (_DWORD *)v36;
        v106 = 1;
        v37 = *(_BYTE *)(*(_QWORD *)(a1 + 8) + 62LL) & 0xC;
        if ( v37 == 4 )
        {
          MiUnlockProtoPoolPage(v97, v132);
          v97 = 0LL;
          v74 = MiRefillPurgedExtents((__int64 *)v36, v30, v133);
          v22 = 0LL;
          if ( v74 < 0 )
          {
            goto LABEL_101;
          }
          goto LABEL_42;
        }
        if ( v37 == 8 )
        {
          goto LABEL_42;
        }
      }
      else
      {
        v106 = 2;
        if ( (v33 & 1) == 0 )
        {
          v66 = v33;
          if ( qword_140E2DE00 )
          {
            if ( (v33 & 0x10) != 0 )
            {
              v66 = v33 & 0xFFEF;
            }
            else
            {
              v66 = v33 & ~(_WORD)qword_140E2DE00;
            }
          }
          if ( (v66 & 0x400) == 0 && (v66 & 0x800) == 0 && (v66 & 4) == 0 )
          {
            goto LABEL_42;
          }
        }
        if ( !v111 )
        {
          goto LABEL_42;
        }
      }
      v100 = 0LL;
      v103 = 0LL;
      v102 = 0LL;
      if ( !v117 )
      {
        v51 = (__int64)(v30 - v118) >> 3;
        if ( v51 )
        {
          v52 = Src;
          v118 = v30;
          *((_WORD *)Src + 4) += -8 * v51;
          v52[10] += -4096 * v51;
          *(_QWORD *)(v17 + 96) += v51 << 12;
          *(_QWORD *)(v17 + 240) = v30;
        }
LABEL_26:
        v38 = v102;
        goto LABEL_27;
      }
      if ( !v121 )
      {
        goto LABEL_26;
      }
      v56 = ((__int64)(v30 - (_QWORD)v117) >> 3) - 1;
      if ( !v56 )
      {
        goto LABEL_26;
      }
      if ( !(unsigned int)MiPrefetchPagesViable(v101, a2, v112, v56, 0) )
      {
        break;
      }
      v57 = *((_QWORD *)&v102 + 1);
      v38 = v102;
      v58 = 0LL;
      v59 = v100;
      v60 = v101;
      do
      {
        PageForHeader = MiGetPageForHeader(v60, v16, 1);
        v104 = PageForHeader;
        if ( PageForHeader == -1LL )
        {
          break;
        }
        *(_QWORD *)&v102 = 48 * PageForHeader - 0x220000000000LL;
        if ( !v57 )
        {
          v57 = 48 * PageForHeader - 0x220000000000LL;
        }
        *(_QWORD *)(48 * PageForHeader - 0x220000000000LL) = v38;
        ++v59;
        *((_QWORD *)&v102 + 1) = v57;
        ++v58;
        v103 = v59;
        v38 = 48 * PageForHeader - 0x220000000000LL;
      }
      while ( v58 != v56 );
      v33 = v110;
      v62 = v58 == v56;
      v19 = v99;
      v100 = v59;
      v18 = v113;
      if ( !v62 )
      {
        while ( 1 )
        {
          v63 = v38;
          if ( !v38 )
          {
            break;
          }
          v38 = *(_QWORD *)v38;
          *(_QWORD *)&v102 = v38;
          *((_QWORD *)&v102 + 1) &= -(__int64)(--v103 != 0);
          MiReturnPfnReferenceCountAtDpc(v63);
        }
        goto LABEL_120;
      }
LABEL_27:
      v108 = 0;
      if ( v106 == 1 && (unsigned int)MiUseSlabAllocator((__int64)v101, v123, v33, v18, &v98) && v98 <= 4 )
      {
        v39 = a1 + 8 * (3LL * v98 + 8);
        v40 = a1 + 40;
      }
      else
      {
        v39 = a1 + 40;
        v40 = a1 + 40;
      }
      v41 = MiUnlinkPageChainHead(v39);
      v110 = (unsigned __int64)v41;
      v43 = (__int64)v41;
      if ( v41 )
      {
        v44 = v41;
        v45 = v100;
        v104 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v44 + 0x44000000000LL) >> 4);
      }
      else
      {
        if ( !(unsigned int)MiPrefetchPagesViable(v101, a2, v112, 1uLL, 1) )
        {
          while ( 1 )
          {
            v53 = v38;
            if ( !v38 )
            {
              break;
            }
            v38 = *(_QWORD *)v38;
            *(_QWORD *)&v102 = v38;
            *((_QWORD *)&v102 + 1) &= -(__int64)(--v103 != 0);
            MiReturnPfnReferenceCountAtDpc(v53);
          }
          goto LABEL_120;
        }
        v76 = _InterlockedExchangeAdd((volatile signed __int32 *)v126, 1u);
        v77 = v101;
        v78 = DWORD2(v126) ^ (unsigned __int8)(BYTE8(v126) ^ (v76 % dword_140E2DE40[(*((_QWORD *)&v126 + 1) >> 16) & 3LL]));
        if ( v39 == v40 )
        {
          v80 = 49;
          if ( (*v116 & 1) == 0 )
          {
            v80 = 1;
          }
          Page = MiGetPage((__int64)v101, v78, v80);
        }
        else
        {
          Page = MiGetSlabPage((__int64)v101, v98, v78, 0x14u, 0LL, 0);
        }
        v104 = Page;
        if ( Page == -1 )
        {
          MiReturnFaultCharges((__int64)v77, 1uLL, 1LL);
          MiReleasePrefetchGapPages((__int64)&v102);
LABEL_120:
          v17 = v105;
          break;
        }
        v38 = v102;
        v43 = 48 * Page - 0x220000000000LL;
        v45 = v103;
        v42 = 0LL;
        v110 = v43;
      }
      if ( v45 )
      {
        v67 = (char *)Src + 8 * ((__int64)((__int64)v117 - v118) >> 3) + 56;
        while ( v38 )
        {
          v68 = v42;
          *(_QWORD *)&v102 = *(_QWORD *)v38;
          *((_QWORD *)&v102 + 1) &= -(__int64)(--v103 != 0);
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v38 + 24), 0x3FuLL) )
          {
            do
            {
              if ( (++v68 & HvlLongSpinCountMask) == 0
                && (HvlEnlightenments & 0x40) != 0
                && (v75 = KiCheckVpBackingLongSpinWaitHypercall(), v42 = 0LL, v75) )
              {
                HvlNotifyLongSpinWait(v68);
                v42 = 0LL;
              }
              else
              {
                _mm_pause();
              }
            }
            while ( *(__int64 *)(v38 + 24) < 0 );
          }
          *(_QWORD *)(v38 + 8) = -3LL;
          LODWORD(v100) = *(_DWORD *)(v38 + 32);
          BYTE2(v100) |= 7u;
          *(_DWORD *)(v38 + 32) = v100;
          LODWORD(v100) = *(_DWORD *)(v38 + 32);
          BYTE2(v100) |= 0x20u;
          *(_DWORD *)(v38 + 32) = v100;
          *(_QWORD *)v38 = v42;
          _InterlockedAnd64((volatile signed __int64 *)(v38 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          *v67++ = 0xAAAAAAAAAAAAAAABuLL * ((v38 + 0x220000000000LL) >> 4);
          v38 = v102;
        }
        v16 = v122;
        v18 = v113;
        v19 = v99;
        v43 = v110;
      }
      v46 = v117;
      v47 = v106;
      v48 = v125;
      if ( v106 == 1 )
      {
        v46 = v125;
      }
      v117 = v46;
      if ( (*v116 & 1) != 0 )
      {
        v72 = MiPfnZeroingNeeded(v43, 1);
        v73 = v108;
        if ( v72 )
        {
          v73 = 1;
        }
        v108 = v73;
      }
      if ( v47 == 1 )
      {
        v17 = v105;
        if ( *(_QWORD *)(v105 + 248) == v42 )
        {
          *(_QWORD *)(v105 + 248) = v43;
        }
        ++v109;
        MiInitializeReadInProgressPfn(0xFFFFFFFFFFFFFFFFuLL, &v104, 1, v48, v17, v19);
        MiReferenceControlAreaPfn(*(_QWORD *)(a1 + 8), (__int64)v123, 1u);
        v22 = 0LL;
        *((_QWORD *)Src + ((__int64)((__int64)v48 - v118) >> 3) + 6) = v104;
        v49 = v97;
        if ( *(_QWORD *)(v17 + 160) )
        {
          v50 = v110;
        }
        else
        {
          MiObtainProtoReference(v97, 0);
          v50 = v110;
          v22 = 0LL;
          *(_QWORD *)(v17 + 160) = v97;
        }
      }
      else
      {
        MiReturnCommit((__int64)v101, 1uLL, 0);
        v81 = (__int64)v111;
        MiInitializeReadInProgressPfn(0xFFFFFFFFFFFFFFFFuLL, &v104, 1, v48, (__int64)v111, v19);
        PagingFileOffset = MiGetPagingFileOffset(v33);
        v83 = PagingFileOffset;
        LODWORD(v119) = PagingFileOffset;
        IsPteInStore = MiIsPteInStore((__int64)v101, v33);
        v85 = v114 < 2;
        v87 = *(_QWORD *)(v86 + 8LL * ((unsigned __int16)v33 >> 12) + 18528);
        *(_QWORD *)(v81 + 256) = v81 + 272;
        if ( v85 )
        {
          *(_DWORD *)(v81 + 192) |= 0x200u;
        }
        *(_DWORD *)(v81 + 280) = 56;
        *(_QWORD *)(v81 + 272) = 0LL;
        *(_QWORD *)(v81 + 304) = 0LL;
        *(_QWORD *)(v81 + 312) = 4096LL;
        *(_WORD *)(v81 + 282) |= 0x4042u;
        *(_QWORD *)(v81 + 320) = v104;
        MiObtainProtoReference(v97, 0);
        v88 = v127;
        *(_QWORD *)(v81 + 160) = v97;
        v89 = *(_QWORD *)v88;
        if ( *(_QWORD *)(*(_QWORD *)v88 + 8LL) != v88 )
        {
          goto LABEL_104;
        }
        *(_QWORD *)v81 = v89;
        *(_QWORD *)(v81 + 8) = v88;
        *(_QWORD *)(v89 + 8) = v81;
        *(_QWORD *)v88 = v81;
        v90 = v132;
        ++*(_DWORD *)(a1 + 212);
        MiUnlockProtoPoolPage(v97, v90);
        *(_QWORD *)(v81 + 224) = 0LL;
        v91 = *(_DWORD *)(v81 + 192);
        v97 = 0LL;
        if ( IsPteInStore )
        {
          *(_QWORD *)(v81 + 96) = v83;
          v91 |= 0x400u;
        }
        else
        {
          v119 = (unsigned __int64)(unsigned int)v119 << 12;
          *(_QWORD *)(v81 + 96) = v119;
        }
        v92 = v125;
        v93 = a5;
        *(_QWORD *)(v81 + 200) = v87;
        v50 = v110;
        *(_DWORD *)(v81 + 192) = v91 | 0x400000;
        *(_QWORD *)(v81 + 240) = v92;
        *(_QWORD *)(v81 + 248) = v50;
        v94 = MiGetInPageSupportBlock(0, v93);
        v22 = 0LL;
        v111 = v94;
        if ( v94 )
        {
          v95 = v115;
          v96 = v107;
          *((_QWORD *)&v94[15].Next + 1) = 0LL;
          MiSetInPagePriority((__int64)v94, v95, v96);
        }
        v17 = v105;
        v49 = (ULONG_PTR)v22;
      }
      if ( v108 != (_DWORD)v22 )
      {
        if ( v49 )
        {
          MiUnlockProtoPoolPage(v49, v132);
          v97 = 0LL;
        }
        MiZeroPhysicalPage(0LL, v104, 0, (unsigned __int8)BYTE2(*(_DWORD *)(v50 + 32)) >> 6);
        goto LABEL_58;
      }
LABEL_42:
      v24 = v128;
      v21 = v116 + 8;
      v116 += 8;
    }
    if ( v97 )
    {
      MiUnlockProtoPoolPage(v97, v132);
      v97 = 0LL;
    }
LABEL_101:
    if ( v109 )
    {
      v64 = (__int16 *)Src;
      MiReduceMdl((__int64)Src);
      if ( v64 != (__int16 *)(v17 + 272) && *((_DWORD *)v64 + 10) <= 0x10000u )
      {
        memmove((void *)(v17 + 272), v64, v64[4]);
        ExFreePoolWithTag(v64, 0);
        *(_QWORD *)(v17 + 256) = v17 + 272;
      }
      v17 = *(_QWORD *)v17;
      v6 = a1;
      v105 = v17;
    }
    else
    {
      v69 = *(_QWORD *)v17;
      v70 = ListEntry;
      v17 = v69;
      v105 = v69;
      if ( *(PSLIST_ENTRY *)(v69 + 8) != ListEntry
        || (v71 = (PSLIST_ENTRY *)*((_QWORD *)&ListEntry->Next + 1), *v71 != ListEntry) )
      {
LABEL_104:
        __fastfail(3u);
      }
      v6 = a1;
      *v71 = (PSLIST_ENTRY)v69;
      *(_QWORD *)(v69 + 8) = v71;
      --*(_DWORD *)(a1 + 212);
      MiFreeInPageSupportBlock(v70);
    }
    v15 = v111;
  }
  while ( v17 != v6 + 224 );
LABEL_72:
  MiFreeReadListPages(v6);
  if ( v15 )
  {
    MiFreeInPageSupportBlock(v15);
  }
  return 0LL;
}

/*
 * XREFs of MiStealPage
 * Callers:
 *     MiTradePage
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     HvlNotifyLongSpinWait
 *     KeSwapDirectoryTableBase
 *     KeYieldProcessorEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     memset_0
 *     MI_NODE_FROM_PFN
 *     MI_READ_PTE_LOCK_FREE
 *     MI_WSLE_LOG_ACCESS
 *     MiCaptureDirtyBitToPfn
 *     MiChangePageAttribute
 *     MiCheckLinearProtectedPteAccessedBit
 *     MiCheckSameSlabType
 *     MiClearPfnImageVerified
 *     MiClearPfnReuseFields
 *     MiCopyPage
 *     MiCopyPfnEntryEx
 *     MiFlushSingleTbEntry
 *     MiFreeWsleList
 *     MiGetLeafVa
 *     MiGetPage
 *     MiGetPageChain
 *     MiGetPagePrivilege
 *     MiGetPfnChannel
 *     MiGetPfnSlabType
 *     MiGetProcessorFlushList
 *     MiGetWsleContents
 *     MiHyperSpaceSize
 *     MiInitializePageChainPacket
 *     MiInitializeTbFlushList
 *     MiInsertTbFlushEntry
 *     MiLockProtoPoolPage
 *     MiLockStealSystemVm
 *     MiLockStealUserVm
 *     MiLockWorkingSetExclusive
 *     MiPageToNode
 *     MiPfnIsActivePageTable
 *     MiPrepareToTradeUsingAccessedBit
 *     MiPteInShadowRange
 *     MiReleaseFaultState
 *     MiReleaseFreshPage
 *     MiReleasePageFileInfo
 *     MiReleaseProcessorFlushList
 *     MiReplacePageOfProtoPool
 *     MiReplacePageTablePage
 *     MiReturnFreeZeroPage
 *     MiRevertPfnActivePageTable
 *     MiRewritePteWithLockBit
 *     MiSanitizeShadowPxe
 *     MiSetOriginalPtePfnFromFreeList
 *     MiSetPfnContainingFrame
 *     MiSmallVaStillMapsFrame
 *     MiTransformValidPteInPlace
 *     MiUnlockProtoPoolPage
 *     MiUnlockStealVm
 *     MiVaIsPageFileHash
 *     MiVmAccessLoggingEnabled
 *     MiWritePteShadow
 *     MiWriteValidPteNewPage
 *     MiWriteValidPteNewProtection
 */

__int64 __fastcall MiStealPage(ULONG_PTR a1, unsigned __int8 a2, int a3, __int64 a4, unsigned int a5, __int64 *a6)
{
  __int64 v9; // r15
  int v10; // esi
  ULONG_PTR v11; // r15
  unsigned __int64 v12; // rdi
  unsigned __int64 LeafVa; // r9
  _KPROCESS *v14; // r10
  unsigned __int64 v15; // r11
  unsigned __int64 v16; // r12
  __int64 v17; // r13
  int v18; // r10d
  unsigned int v19; // ecx
  int v20; // edx
  __int16 v21; // r10
  int v22; // r15d
  unsigned __int64 v23; // rdi
  char PfnChannel; // bl
  int v25; // edx
  int v26; // eax
  unsigned int v27; // edx
  unsigned int v28; // ebx
  __int64 v29; // r13
  __int64 v30; // r15
  __int64 Page; // rax
  signed __int64 v32; // rdi
  unsigned int v33; // ebx
  int v34; // eax
  int v35; // r8d
  int v36; // eax
  unsigned int v37; // ebx
  __int16 v38; // bx
  char v39; // r12
  unsigned int v40; // ebx
  unsigned int v41; // r12d
  unsigned __int64 v42; // rbx
  char v43; // bl
  unsigned int v44; // ebx
  signed __int64 v45; // rdx
  signed __int64 v46; // rax
  signed __int64 v47; // rdx
  __int64 v48; // rdi
  unsigned int v49; // ebx
  signed __int64 v50; // rbx
  unsigned int v51; // r12d
  int v52; // edi
  __int64 v53; // rcx
  unsigned int v54; // ecx
  volatile __int64 *v56; // r12
  ULONG_PTR v57; // r9
  int v58; // edi
  __int64 v59; // rcx
  char v60; // al
  unsigned int v61; // ebx
  int v62; // eax
  int v63; // r10d
  ULONG_PTR v64; // rax
  ULONG_PTR v65; // rcx
  unsigned int v66; // ebx
  unsigned int v67; // ebx
  unsigned __int64 v68; // rax
  unsigned int v69; // ebx
  unsigned int v70; // edi
  int v71; // eax
  _QWORD *v72; // r13
  _QWORD *v73; // rax
  bool v74; // zf
  __int64 IsPageFileHash; // rax
  LONG *v76; // rbx
  unsigned __int64 v77; // r8
  int v78; // eax
  int v79; // eax
  int v80; // ecx
  char v81; // dl
  __int64 v82; // rcx
  __int64 *ProcessorFlushList; // rax
  ULONG_PTR v84; // rbx
  __int64 v85; // rax
  int v86; // ebx
  unsigned int PfnSlabType; // eax
  __int64 v88; // rdx
  __int64 v89; // r8
  int v90; // eax
  int v91; // r9d
  char v92; // [rsp+70h] [rbp-90h]
  unsigned int v93; // [rsp+74h] [rbp-8Ch]
  int v94; // [rsp+74h] [rbp-8Ch]
  int v95; // [rsp+74h] [rbp-8Ch]
  int v96; // [rsp+74h] [rbp-8Ch]
  int v97; // [rsp+74h] [rbp-8Ch]
  int v98; // [rsp+74h] [rbp-8Ch]
  int v99; // [rsp+74h] [rbp-8Ch]
  int v100; // [rsp+74h] [rbp-8Ch]
  int v101; // [rsp+74h] [rbp-8Ch]
  int v102; // [rsp+78h] [rbp-88h]
  unsigned int v103; // [rsp+7Ch] [rbp-84h]
  unsigned __int64 v105; // [rsp+88h] [rbp-78h]
  __int64 v106; // [rsp+98h] [rbp-68h]
  ULONG_PTR v107; // [rsp+98h] [rbp-68h]
  volatile signed __int64 *BugCheckParameter2; // [rsp+A0h] [rbp-60h]
  ULONG_PTR v109; // [rsp+A8h] [rbp-58h]
  unsigned int *v110; // [rsp+B0h] [rbp-50h]
  ULONG_PTR v111; // [rsp+B8h] [rbp-48h]
  int v112; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v113; // [rsp+C8h] [rbp-38h]
  __int64 v114; // [rsp+D0h] [rbp-30h]
  _KPROCESS *Process; // [rsp+D8h] [rbp-28h]
  unsigned __int64 v116; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int64 v117; // [rsp+E8h] [rbp-18h] BYREF
  __int64 *v118; // [rsp+F0h] [rbp-10h]
  _QWORD v119[5]; // [rsp+100h] [rbp+0h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+128h] [rbp+28h]
  _KPROCESS *v121; // [rsp+130h] [rbp+30h]
  int v122; // [rsp+138h] [rbp+38h]
  int v123; // [rsp+13Ch] [rbp+3Ch]
  int v124; // [rsp+140h] [rbp+40h]
  int v125; // [rsp+144h] [rbp+44h]
  unsigned __int64 KernelWaitTime; // [rsp+148h] [rbp+48h]
  __int64 v127; // [rsp+160h] [rbp+60h]
  __int128 v128; // [rsp+168h] [rbp+68h]
  __int128 v129; // [rsp+178h] [rbp+78h]
  signed __int64 v130; // [rsp+188h] [rbp+88h]
  __int128 v131; // [rsp+190h] [rbp+90h]
  __int128 v132; // [rsp+1A0h] [rbp+A0h]
  __int128 v133; // [rsp+1B0h] [rbp+B0h]
  _BYTE v134[88]; // [rsp+1C0h] [rbp+C0h] BYREF
  _QWORD *v135; // [rsp+218h] [rbp+118h]
  __int64 v136; // [rsp+220h] [rbp+120h]
  __int64 v137; // [rsp+228h] [rbp+128h]
  int v138; // [rsp+230h] [rbp+130h] BYREF
  char v139[4]; // [rsp+234h] [rbp+134h] BYREF
  int v140; // [rsp+238h] [rbp+138h]
  unsigned int *v141; // [rsp+248h] [rbp+148h] BYREF
  char v142; // [rsp+255h] [rbp+155h]
  int v143; // [rsp+260h] [rbp+160h]
  __int64 v144; // [rsp+2A8h] [rbp+1A8h]

  ++MiCont;
  v92 = a2;
  v114 = a4;
  v118 = a6;
  memset_0(v139, 0, 0x74uLL);
  v9 = *(_QWORD *)(a1 + 8);
  v138 = a3;
  v10 = 0;
  v144 = -1LL;
  v11 = v9 | 0x8000000000000000uLL;
  v113 = 0LL;
  BugCheckParameter2 = (volatile signed __int64 *)v11;
  v12 = (__int64)(v11 << 25) >> 16;
  v105 = v12;
  LeafVa = MiGetLeafVa(v12);
  if ( v12 < v15 || v12 > 0xFFFFF6FFFFFFFFFFuLL )
  {
    v140 |= 1u;
  }
  else
  {
    v140 |= 8u;
  }
  Process = v14;
  v16 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a1 + 0x220000000000LL) >> 4);
  v111 = v16;
  v17 = *((_QWORD *)qword_140E30108 + ((*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL));
  v106 = v17;
  if ( LeafVa >= 0xFFFF800000000000uLL )
  {
    if ( LeafVa < qword_140E2F400 || LeafVa > qword_140E2F410 )
    {
      LOWORD(v18) = v140;
    }
    else if ( (v140 & 1) != 0 )
    {
      v63 = v140 | 0xA;
      if ( v12 >= qword_140E2F408 && v12 < qword_140E2F408 + MiHyperSpaceSize() )
      {
        v63 |= 0x80u;
      }
      v18 = v63 | 0x800;
      v140 = v18;
    }
    else
    {
      LOWORD(v18) = v140 | 0x80C;
      v140 |= 0x80Cu;
    }
  }
  else
  {
    LOWORD(v18) = v140 | 0x800;
    v140 |= 0x800u;
  }
  if ( (v18 & 0x800) != 0 )
  {
    v19 = MiLockStealUserVm(v17, a1, a2, v11, (__int64)&v138);
    if ( v19 == 1 )
    {
      v20 = 0;
      v103 = 0;
      v110 = v141;
      Process = KeGetCurrentThread()->ApcState.Process;
      goto LABEL_8;
    }
  }
  else
  {
    v19 = MiLockStealSystemVm(a1, a2, (_QWORD *)v11, &v138);
    if ( v19 == 1 )
    {
      v110 = v141;
      v20 = 1;
      v54 = 0;
      v103 = 0;
      v102 = 1;
      v60 = v141[46] & 0xF;
      if ( v60 == 7 )
      {
        v21 = a3;
        if ( (a3 & 0x10000000) != 0 )
        {
          ++dword_140EF53F0;
          v48 = 0LL;
LABEL_114:
          if ( (*(_BYTE *)(a1 + 34) & 7) == 6 )
          {
            v49 = v103;
            if ( v54 != 2 )
            {
              goto LABEL_116;
            }
          }
          else
          {
            v49 = 2;
          }
          if ( (*(_QWORD *)(a1 + 24) & 0x4000000000000000LL) != 0 )
          {
            v49 = 0;
          }
          else
          {
            ++dword_140EF5328;
          }
LABEL_116:
          MiUnlockStealVm((__int64)&v138);
          if ( v48 )
          {
            MiReleaseFreshPage(v48);
          }
          return v49;
        }
        v102 = 2;
LABEL_10:
        if ( *(char *)(a1 + 35) >= 0 )
        {
          v22 = (unsigned __int8)BYTE2(*(_DWORD *)(a1 + 32)) >> 6;
          v93 = v22;
          if ( (v21 & 0x4000) != 0 )
          {
            v28 = 12289;
            v27 = a5 ^ (unsigned __int8)(a5 ^ (v16
                                             % (unsigned int)dword_140E2DD4C
                                             % (unsigned int)dword_140E2DD40[HIWORD(a5) & 3]));
          }
          else
          {
            v23 = v16 % (unsigned int)dword_140E2DD4C;
            PfnChannel = MiGetPfnChannel(a1);
            v25 = MiPageToNode(0xAAAAAAAAAAAAAAABuLL * ((__int64)(a1 + 0x220000000000LL) >> 4)) & 0x3F | (v22 << 9);
            v26 = (unsigned __int8)v23;
            v12 = v105;
            v27 = v26 | ((PfnChannel & 1 | (2 * (v25 | 0x180))) << 8);
            v28 = (a3 & 0x1000000 | 0x200u) >> 9;
            if ( (a3 & 0x2000000) != 0 )
            {
              v28 |= 0x800u;
            }
          }
          if ( v118 )
          {
            v29 = *v118;
            v109 = *v118;
            if ( *v118 != -1 )
            {
              v30 = 48 * v29 - 0x220000000000LL;
              v10 = 8;
              goto LABEL_22;
            }
            v17 = v106;
          }
          if ( v144 == -1 )
          {
            Page = MiGetPage(v17, v27, v28);
            v109 = Page;
            v29 = Page;
            if ( Page != -1 )
            {
              v30 = 48 * Page - 0x220000000000LL;
              goto LABEL_22;
            }
            ++dword_140EF5374;
          }
          else
          {
            memset_0(v134, 0, 0x70uLL);
            v71 = MI_NODE_FROM_PFN(a1);
            MiInitializePageChainPacket(
              v17,
              v110,
              v142 & 1,
              v12,
              v71 + 1,
              v22,
              v28,
              v144,
              0LL,
              9u,
              0LL,
              1LL,
              (__int64)v134);
            MiGetPageChain((__int64)v134);
            if ( v137 )
            {
              v72 = v135;
              if ( v135 )
              {
                v73 = (_QWORD *)*v135;
                v74 = v137-- == 1;
                v135 = v73;
                if ( v74 )
                {
                  v136 = 0LL;
                }
              }
              v30 = (__int64)v72;
              v29 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v72 + 0x44000000000LL) >> 4);
              v109 = v29;
LABEL_22:
              if ( v30 == a1 )
              {
                v48 = 0LL;
                v49 = 1;
LABEL_119:
                if ( v118 )
                {
                  *v118 = v109;
                }
                ++dword_140EF5324;
                goto LABEL_116;
              }
              v32 = 0LL;
              v33 = 0;
              while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 24), 0x3FuLL) )
              {
                do
                {
                  if ( (++v33 & HvlLongSpinCountMask) == 0
                    && (HvlEnlightenments & 0x40) != 0
                    && KiCheckVpBackingLongSpinWaitHypercall() )
                  {
                    HvlNotifyLongSpinWait(v33);
                  }
                  else
                  {
                    _mm_pause();
                  }
                }
                while ( *(__int64 *)(a1 + 24) < 0 );
              }
              if ( (*(_DWORD *)(a1 + 32) & 0x40000000) != 0 && (a3 & 0x10000000) == 0 )
              {
                ++dword_140EF5400;
                _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                goto LABEL_112;
              }
              if ( (MiFlags & 0x4000) != 0 && (unsigned int)MiGetPagePrivilege(a1, 1, 0LL) )
              {
                v140 |= 0x1000u;
              }
              if ( (unsigned __int16)*(_DWORD *)(a1 + 32) != 1 )
              {
                _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                ++dword_140EF5360;
                goto LABEL_112;
              }
              if ( ((*(_DWORD *)(a1 + 32) & 0x8000000) != 0 || (*(_QWORD *)a1 & 1) == 0)
                && v143 != 2
                && (v140 & 0x26) == 0 )
              {
                _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                ++dword_140EF5364;
                goto LABEL_112;
              }
              if ( (*(_BYTE *)(a1 + 34) & 7) != 6
                || v106 != *((_QWORD *)qword_140E30108 + ((*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL)) )
              {
                _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                ++dword_140EF536C;
                goto LABEL_112;
              }
              if ( v10 == 8 && (a3 & 0x410000) == 0x410000 )
              {
                PfnSlabType = MiGetPfnSlabType(v30);
                v90 = MiGetPfnSlabType(a1, v88, v89, PfnSlabType);
                if ( !MiCheckSameSlabType(a1, v90, v30, v91, 1) )
                {
                  _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                  ++dword_140EF5370;
                  goto LABEL_112;
                }
              }
              v34 = v140;
              if ( (v140 & 0x20) == 0 )
              {
                v32 = MI_READ_PTE_LOCK_FREE((unsigned __int64)BugCheckParameter2);
                v34 = v140;
              }
              if ( v143 != 3 )
              {
                if ( (*(_QWORD *)(a1 + 24) & 0x3FFFFFFFFFFFFFFFuLL) > 1 && v102 == 1 )
                {
                  if ( (v140 & 0x10) == 0 )
                  {
                    ++dword_140EF537C;
                    _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                    goto LABEL_112;
                  }
                  v34 = v140 | 0x108;
                  v140 |= 0x108u;
                }
                else
                {
                  v34 = v140;
                }
              }
              if ( v143 != 2 )
              {
                if ( (v34 & 0x20) != 0 )
                {
                  v32 = MiPrepareToTradeUsingAccessedBit(a1, (unsigned __int64)BugCheckParameter2);
                  if ( !v32 )
                  {
                    _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                    goto LABEL_112;
                  }
                }
                else if ( ((v34 & 8) == 0 || (v34 & 0x80u) != 0) && ((v32 & 0x42) != 0 || (v34 & 0x1000) != 0) )
                {
                  if ( (v34 & 0x80u) != 0 )
                  {
                    MiWriteValidPteNewProtection((ULONG_PTR)BugCheckParameter2, v32 & 0xFFFFFFFFFFFFFFBDuLL);
                    v35 = 2;
                  }
                  else
                  {
                    v35 = 1;
                    v140 = v34 | 0x40;
                    *BugCheckParameter2 = v32 & 0xFFFFFFFFFFFFFBFEuLL | 0x400;
                    LOBYTE(v10) = v10 | 2;
                  }
                  MiFlushSingleTbEntry(v105, v102, v35);
                }
              }
              v36 = v102;
              if ( v102 == 1 )
              {
                if ( (v140 & 4) != 0 )
                {
                  v36 = 2;
                }
                v102 = v36;
              }
              v37 = 0;
              while ( _interlockedbittestandset64((volatile signed __int32 *)(v30 + 24), 0x3FuLL) )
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
                while ( *(__int64 *)(v30 + 24) < 0 );
              }
              if ( (unsigned __int8)BYTE2(*(_DWORD *)(v30 + 32)) >> 6 != v93 )
              {
                MiChangePageAttribute(v30, v93, 9LL);
              }
              *(_QWORD *)(v30 + 24) &= 0xC7FFFFFFFFFFFFFFuLL;
              if ( v143 != 2 )
              {
LABEL_51:
                MiCopyPfnEntryEx(v30, a1);
                LOBYTE(v10) = v10 | 4;
                if ( (*(_QWORD *)(a1 + 40) & 0xFFFFFFFFFFLL) == v16 )
                {
                  MiSetPfnContainingFrame(v30, v29);
                }
                _InterlockedAnd64((volatile signed __int64 *)(v30 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                v38 = v140;
                if ( (v140 & 0x20) != 0 || v143 == 2 )
                {
                  goto LABEL_60;
                }
                if ( (v140 & 0x100) == 0 )
                {
                  if ( ((v140 & 8) != 0 || v102) && (v62 = v140 & 0xA, v62 != 10) && (v140 & 0x80u) == 0 )
                  {
                    if ( (v62 != 8 || v102) && (v143 != 3 || (v140 & 4) == 0) )
                    {
                      goto LABEL_60;
                    }
                  }
                  else
                  {
                    v94 = *(_DWORD *)(a1 + 32);
                    BYTE2(v94) = BYTE2(v94) & 0xF8 | 5;
                    *(_DWORD *)(a1 + 32) = v94;
                  }
                }
                _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                v38 = v140;
                v92 = 17;
LABEL_60:
                if ( (v38 & 0x100) == 0 )
                {
                  v107 = 0LL;
                  goto LABEL_62;
                }
                v64 = MiLockProtoPoolPage(v105, 0LL);
                v107 = v64;
                v65 = v64;
                if ( !v64 )
                {
                  ++dword_140EF5380;
                  goto LABEL_112;
                }
                if ( (unsigned __int16)*(_DWORD *)(v64 + 32) > 2u )
                {
                  ++dword_140EF5384;
                  MiUnlockProtoPoolPage(v64, 0x11u);
                  goto LABEL_112;
                }
                v32 = *BugCheckParameter2;
                if ( (*BugCheckParameter2 & 0x42) == 0 )
                {
LABEL_244:
                  v38 = v140;
LABEL_62:
                  if ( (v38 & 0x100) != 0 )
                  {
                    if ( (unsigned int)MiReplacePageOfProtoPool(v105, v16, v109, v114) )
                    {
                      LOBYTE(v10) = v10 | 1;
                    }
                  }
                  else
                  {
                    if ( (v143 != 3 || (v38 & 4) == 0) && ((v38 & 0xA) != 8 || v102) )
                    {
                      v39 = v92;
                      v40 = (v38 & 0x1000 | 0x80000u) >> 11;
                      if ( v92 != 17 )
                      {
                        v40 |= 4u;
                        v41 = 0;
                        while ( _interlockedbittestandset64((volatile signed __int32 *)(v30 + 24), 0x3FuLL) )
                        {
                          do
                          {
                            if ( (++v41 & HvlLongSpinCountMask) == 0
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
                          while ( *(__int64 *)(v30 + 24) < 0 );
                        }
                        v39 = v92;
                      }
                      MiCopyPage(v109, v111, v40);
                      if ( (v40 & 4) != 0 )
                      {
                        _InterlockedAnd64((volatile signed __int64 *)(v30 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                      }
                      if ( (v140 & 0x20) == 0 && v39 != 17 )
                      {
                        v96 = *(_DWORD *)(a1 + 32);
                        BYTE2(v96) = BYTE2(v96) & 0xF8 | 5;
                        *(_DWORD *)(a1 + 32) = v96;
                      }
LABEL_72:
                      v42 = (v109 << 12) ^ (v32 ^ (v109 << 12)) & 0xFFF0000000000FFFuLL;
                      if ( (v140 & 0x20) != 0 )
                      {
                        v50 = v42 | 0x20;
                        v51 = 0;
                        while ( _interlockedbittestandset64((volatile signed __int32 *)(v30 + 24), 0x3FuLL) )
                        {
                          do
                          {
                            if ( (++v51 & HvlLongSpinCountMask) == 0
                              && (HvlEnlightenments & 0x40) != 0
                              && KiCheckVpBackingLongSpinWaitHypercall() )
                            {
                              HvlNotifyLongSpinWait(v51);
                            }
                            else
                            {
                              _mm_pause();
                            }
                          }
                          while ( *(__int64 *)(v30 + 24) < 0 );
                        }
                        if ( (MiFlags & 0x2000000) != 0 )
                        {
                          _mm_lfence();
                        }
                        if ( v32 != _InterlockedCompareExchange64(BugCheckParameter2, v50, v32) )
                        {
                          v97 = *(_DWORD *)(v30 + 32);
                          BYTE2(v97) = BYTE2(v97) & 0xF8 | 5;
                          *(_DWORD *)(v30 + 32) = v97;
                          _InterlockedAnd64((volatile signed __int64 *)(v30 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                          _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                          goto LABEL_112;
                        }
                        _InterlockedAnd64((volatile signed __int64 *)(v30 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                        v99 = *(_DWORD *)(a1 + 32);
                        BYTE2(v99) = BYTE2(v99) & 0xF8 | 5;
                        *(_DWORD *)(a1 + 32) = v99;
                        goto LABEL_76;
                      }
                      if ( (v140 & 0x200) == 0 )
                      {
                        if ( (v140 & 0x40) != 0 )
                        {
                          v116 = (v109 << 12) ^ (v32 ^ (v109 << 12)) & 0xFFF0000000000FFFuLL;
                          v52 = 0;
                          if ( MiPteInShadowRange((unsigned __int64)BugCheckParameter2) )
                          {
                            v78 = MiSanitizeShadowPxe(v53, (__int64)&v116);
                            v42 = v116;
                            v52 = v78;
                          }
                          if ( _bittest64(&MiFlags, 0x24u)
                            && (v42 & 0x20) == 0
                            && (unsigned __int64)BugCheckParameter2 >= 0xFFFFF6C000000000uLL )
                          {
                            MiCheckLinearProtectedPteAccessedBit((ULONG_PTR)BugCheckParameter2, v42, 128);
                          }
                          *BugCheckParameter2 = v42;
                          if ( v52 )
                          {
                            MiWritePteShadow((__int64)BugCheckParameter2, v42);
                          }
                        }
                        else
                        {
                          if ( (v140 & 0x100) != 0 )
                          {
                            v56 = BugCheckParameter2;
                          }
                          else
                          {
                            if ( (v140 & 0x50) == 0x10 )
                            {
                              v70 = 0;
                              while ( _interlockedbittestandset64((volatile signed __int32 *)(v30 + 24), 0x3FuLL) )
                              {
                                do
                                {
                                  if ( (++v70 & HvlLongSpinCountMask) == 0
                                    && (HvlEnlightenments & 0x40) != 0
                                    && KiCheckVpBackingLongSpinWaitHypercall() )
                                  {
                                    HvlNotifyLongSpinWait(v70);
                                  }
                                  else
                                  {
                                    _mm_pause();
                                  }
                                }
                                while ( *(__int64 *)(v30 + 24) < 0 );
                              }
                            }
                            v56 = BugCheckParameter2;
                          }
                          if ( (v42 & 0x800) != 0 )
                          {
                            if ( (v140 & 0x100) != 0 )
                            {
                              MiTransformValidPteInPlace(v56, (unsigned __int64)v56, v42, 64, 0);
                            }
                            else
                            {
                              v57 = v42 & 0xFFFFFFFFFFFFFBFEuLL | 0x400;
                              if ( (v140 & 1) != 0 )
                              {
                                *v56 = v57;
                              }
                              else
                              {
                                MiRewritePteWithLockBit((__int64)v110, v142 & 1, v56, v57);
                              }
                              MiFlushSingleTbEntry(v105, v102, 1);
                              v117 = v42;
                              v58 = 0;
                              if ( MiPteInShadowRange((unsigned __int64)v56) )
                              {
                                v79 = MiSanitizeShadowPxe(v59, (__int64)&v117);
                                v42 = v117;
                                v58 = v79;
                              }
                              if ( _bittest64(&MiFlags, 0x24u)
                                && (v42 & 0x20) == 0
                                && (unsigned __int64)v56 >= 0xFFFFF6C000000000uLL )
                              {
                                MiCheckLinearProtectedPteAccessedBit((ULONG_PTR)v56, v42, 128);
                              }
                              *v56 = v42;
                              if ( v58 )
                              {
                                MiWritePteShadow((__int64)v56, v42);
                              }
                            }
                            goto LABEL_76;
                          }
                          MiWriteValidPteNewPage(v56, v42, 0);
                        }
                      }
                      if ( (v10 & 2) == 0 )
                      {
                        MiFlushSingleTbEntry(v105, v102, 64);
                      }
LABEL_76:
                      if ( (v140 & 0x100) != 0 )
                      {
                        _InterlockedAnd64((volatile signed __int64 *)(v30 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                        _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                        MiUnlockProtoPoolPage(v107, 0x11u);
                        v43 = 17;
                      }
                      else
                      {
                        v43 = v92;
                        if ( (v140 & 0x50) == 0x10 )
                        {
                          _InterlockedAnd64((volatile signed __int64 *)(v30 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                        }
                      }
                      if ( ((*(_QWORD *)(a1 + 40) >> 60) & 7) == 3 )
                      {
                        v81 = 72;
                        if ( v43 != 17 )
                        {
                          v81 = 12;
                        }
                        MiClearPfnImageVerified(a1, v81);
                      }
                      if ( v143 == 2 )
                      {
                        ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(v113 + 200));
                      }
                      if ( v43 == 17 )
                      {
                        v44 = 0;
                        while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 24), 0x3FuLL) )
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
                          while ( *(__int64 *)(a1 + 24) < 0 );
                        }
                      }
                      v45 = *(_QWORD *)(a1 + 40);
                      v127 = 0LL;
                      v130 = v45;
                      v128 = 0LL;
                      v129 = 0LL;
                      v131 = 0LL;
                      v132 = 0LL;
                      v133 = 0LL;
                      v46 = _InterlockedCompareExchange64(
                              (volatile signed __int64 *)(a1 + 40),
                              v45 & 0x8FFFFFFFFFFFFFFFuLL,
                              v45);
                      *((_QWORD *)&v133 + 1) = v46;
                      if ( v45 != v46 )
                      {
                        do
                        {
                          v130 = v46;
                          v47 = v46;
                          v46 = _InterlockedCompareExchange64(
                                  (volatile signed __int64 *)(a1 + 40),
                                  v46 & 0x8FFFFFFFFFFFFFFFuLL,
                                  v46);
                          *((_QWORD *)&v133 + 1) = v46;
                        }
                        while ( v47 != v46 );
                      }
                      MiClearPfnReuseFields(a1);
                      HIWORD(v95) = HIWORD(*(_DWORD *)(a1 + 32));
                      LOWORD(v95) = 0;
                      *(_DWORD *)(a1 + 32) = v95;
                      *(_QWORD *)(a1 + 24) &= 0xC000000000000000uLL;
                      _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                      v48 = 0LL;
                      v49 = 1;
                      goto LABEL_119;
                    }
                    LOBYTE(v10) = v10 | 1;
                    v125 = 0;
                    CurrentThread = KeGetCurrentThread();
                    v119[1] = v105;
                    v122 = 0;
                    v124 = 0;
                    KernelWaitTime = 0LL;
                    v119[4] = v109;
                    v119[2] = v114;
                    v119[0] = v110;
                    v119[3] = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a1 + 0x220000000000LL) >> 4);
                    v121 = CurrentThread->ApcState.Process;
                    v123 = a3;
                    if ( (*(_QWORD *)(a1 + 40) & 0xFFFFFFFFFFLL) == v16 )
                    {
                      if ( (v110[46] & 0x2000000) != 0 )
                      {
                        LOBYTE(v10) = v10 & 0xFE;
                      }
                      else if ( _interlockedbittestandset(
                                  (volatile signed __int32 *)&Process[3].ActiveGroupsMask.Masks[1] + 1,
                                  1u) )
                      {
                        LOBYTE(v10) = v10 & 0xFE;
                      }
                      else
                      {
                        v80 = v140 | 0x200;
                        v140 |= 0x200u;
                        if ( v121->DirectoryTableBase >> 12 != v16 )
                        {
                          v124 = 1;
                          KernelWaitTime = v121[2].KernelWaitTime;
                          v140 = v80 | 0x2000;
                        }
                        MiReleaseFaultState((__int64)&v141, 0x11u, 0LL);
                        KeSwapDirectoryTableBase((__int64)v121, v124, (__int64)v119);
                        MiLockWorkingSetExclusive((__int64)v110);
                        _InterlockedAnd(
                          (volatile signed __int32 *)&Process[3].ActiveGroupsMask.Masks[1] + 1,
                          0xFFFFFFFD);
                      }
                    }
                    else
                    {
                      MiReplacePageTablePage((unsigned __int64)v119);
                    }
                    if ( (v10 & 1) == 0 )
                    {
LABEL_272:
                      if ( (v140 & 0x100) != 0 )
                      {
                        MiUnlockProtoPoolPage(v107, 0x11u);
                      }
LABEL_112:
                      v48 = v30;
                      if ( !v30 )
                      {
LABEL_113:
                        v54 = v103;
                        goto LABEL_114;
                      }
                      if ( (unsigned int)MiPfnIsActivePageTable(v30) )
                      {
                        MiRevertPfnActivePageTable(v30);
                      }
                      v112 = 0;
                      while ( _interlockedbittestandset64((volatile signed __int32 *)(v30 + 24), 0x3FuLL) )
                      {
                        do
                        {
                          KeYieldProcessorEx(&v112);
                        }
                        while ( *(__int64 *)(v30 + 24) < 0 );
                      }
                      v101 = *(_DWORD *)(v30 + 32);
                      BYTE2(v101) = BYTE2(v101) & 0xF8 | 5;
                      *(_DWORD *)(v30 + 32) = v101;
                      if ( (v10 & 4) != 0 && (MiSetOriginalPtePfnFromFreeList((__int64 *)(v30 + 16)), (v10 & 8) != 0) )
                      {
                        MiReturnFreeZeroPage(v30, 4096LL);
                        _InterlockedAnd64((volatile signed __int64 *)(v30 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                      }
                      else
                      {
                        _InterlockedAnd64((volatile signed __int64 *)(v30 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                        if ( (v10 & 8) == 0 )
                        {
                          goto LABEL_113;
                        }
                      }
                      v48 = 0LL;
                      goto LABEL_113;
                    }
                    if ( v122 < 0 )
                    {
                      LOBYTE(v10) = v10 & 0xFE;
                    }
                  }
                  if ( (v10 & 1) != 0 )
                  {
                    if ( (v140 & 0x100) != 0 )
                    {
                      v100 = *(_DWORD *)(a1 + 32);
                      BYTE2(v100) = BYTE2(v100) & 0xF8 | 5;
                      *(_DWORD *)(a1 + 32) = v100;
                      *(_QWORD *)(a1 + 24) = *(_QWORD *)(a1 + 24) & 0xC000000000000000uLL | 1;
                      v66 = 0;
                      while ( _interlockedbittestandset64((volatile signed __int32 *)(v30 + 24), 0x3FuLL) )
                      {
                        do
                        {
                          if ( (++v66 & HvlLongSpinCountMask) == 0
                            && (HvlEnlightenments & 0x40) != 0
                            && KiCheckVpBackingLongSpinWaitHypercall() )
                          {
                            HvlNotifyLongSpinWait(v66);
                          }
                          else
                          {
                            _mm_pause();
                          }
                        }
                        while ( *(__int64 *)(v30 + 24) < 0 );
                      }
                    }
                    else
                    {
                      ++dword_140EF5330;
                      v61 = 0;
                      while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 24), 0x3FuLL) )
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
                        while ( *(__int64 *)(a1 + 24) < 0 );
                      }
                      v98 = *(_DWORD *)(a1 + 32);
                      BYTE2(v98) = BYTE2(v98) & 0xF8 | 5;
                      *(_DWORD *)(a1 + 32) = v98;
                      *(_QWORD *)(a1 + 24) = *(_QWORD *)(a1 + 24) & 0xC000000000000000uLL | 1;
                      _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                    }
                    goto LABEL_72;
                  }
                  goto LABEL_272;
                }
                v67 = 0;
LABEL_237:
                if ( !_interlockedbittestandset64((volatile signed __int32 *)(v65 + 24), 0x3FuLL) )
                {
                  if ( (unsigned __int16)*(_DWORD *)(v65 + 32) > 2u )
                  {
                    ++dword_140EF5384;
                    _InterlockedAnd64((volatile signed __int64 *)(v65 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                    MiUnlockProtoPoolPage(v65, 0x11u);
                    goto LABEL_112;
                  }
                  MiWriteValidPteNewProtection((ULONG_PTR)BugCheckParameter2, v32 & 0xFFFFFFFFFFFFFFBDuLL);
                  MiFlushSingleTbEntry(v105, 2, 10);
                  v68 = MiCaptureDirtyBitToPfn(v107);
                  _InterlockedAnd64((volatile signed __int64 *)(v107 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                  if ( v68 )
                  {
                    MiReleasePageFileInfo(
                      *((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v107 + 40) >> 43) & 0x3FFLL)),
                      v68,
                      1);
                  }
                  v69 = 0;
                  while ( _interlockedbittestandset64((volatile signed __int32 *)(v30 + 24), 0x3FuLL) )
                  {
                    do
                    {
                      if ( (++v69 & HvlLongSpinCountMask) == 0
                        && (HvlEnlightenments & 0x40) != 0
                        && KiCheckVpBackingLongSpinWaitHypercall() )
                      {
                        HvlNotifyLongSpinWait(v69);
                      }
                      else
                      {
                        _mm_pause();
                      }
                    }
                    while ( *(__int64 *)(v30 + 24) < 0 );
                  }
                  MiCaptureDirtyBitToPfn(v30);
                  _InterlockedAnd64((volatile signed __int64 *)(v30 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                  goto LABEL_244;
                }
                while ( 1 )
                {
                  if ( (++v67 & HvlLongSpinCountMask) == 0 && (HvlEnlightenments & 0x40) != 0 )
                  {
                    if ( KiCheckVpBackingLongSpinWaitHypercall() )
                    {
                      HvlNotifyLongSpinWait(v67);
                      v65 = v107;
                      goto LABEL_266;
                    }
                    v65 = v107;
                  }
                  _mm_pause();
LABEL_266:
                  if ( *(__int64 *)(v65 + 24) >= 0 )
                  {
                    goto LABEL_237;
                  }
                }
              }
              IsPageFileHash = MiVaIsPageFileHash(v106, v105);
              v113 = IsPageFileHash;
              if ( IsPageFileHash )
              {
                v76 = (LONG *)(IsPageFileHash + 200);
                ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(IsPageFileHash + 200));
                if ( v113 == MiVaIsPageFileHash(v106, v105)
                  && (unsigned int)MiSmallVaStillMapsFrame(
                                     v77,
                                     0xAAAAAAAAAAAAAAABuLL * ((__int64)(a1 + 0x220000000000LL) >> 4)) )
                {
                  goto LABEL_51;
                }
                ++dword_140EF5358;
                ExReleaseSpinLockSharedFromDpcLevel(v76);
              }
              else
              {
                ++dword_140EF5358;
              }
              _InterlockedAnd64((volatile signed __int64 *)(v30 + 24), 0x7FFFFFFFFFFFFFFFuLL);
              _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
              goto LABEL_112;
            }
            ++dword_140EF5378;
          }
          goto LABEL_172;
        }
        if ( (v140 & 0x20) == 0 && (*(_BYTE *)(a1 + 34) & 0x10) == 0 && v143 != 2 && (v140 & 8) == 0 )
        {
          v82 = MI_READ_PTE_LOCK_FREE(v11);
          if ( (*(_QWORD *)(a1 + 40) & 0xFFFFFFFFFFLL) == v16 )
          {
            ++dword_140EF53F4;
LABEL_172:
            v54 = 0;
            v48 = 0LL;
            goto LABEL_114;
          }
          if ( (v82 & 0x42) == 0 )
          {
            if ( (*(_DWORD *)(a1 + 32) & 0x8000000) != 0
              || (MiGetWsleContents(v82, (__int64)(v11 << 25) >> 16) & 0xF) == 8 )
            {
              v48 = 0LL;
            }
            else
            {
              ProcessorFlushList = MiGetProcessorFlushList();
              v84 = (ULONG_PTR)(ProcessorFlushList + 517);
              MiInitializeTbFlushList(
                (__int64)(ProcessorFlushList + 517),
                (__int64)v110,
                *((_DWORD *)ProcessorFlushList + 1037),
                2,
                1);
              if ( (unsigned int)MiVmAccessLoggingEnabled((__int64)v110) )
              {
                MI_WSLE_LOG_ACCESS((__int64)v110, v11);
              }
              MiInsertTbFlushEntry(v84, (__int64)(v11 << 25) >> 16, 1LL, 0);
              v85 = MiFreeWsleList((__int64)v110, v84, 0);
              v86 = 0;
              if ( !v85 )
              {
                v86 = 2;
              }
              v103 = v86;
              MiReleaseProcessorFlushList();
              v48 = 0LL;
            }
            goto LABEL_113;
          }
        }
        ++dword_140EF53F8;
        goto LABEL_172;
      }
      if ( v60 == 2 )
      {
LABEL_9:
        v21 = a3;
        goto LABEL_10;
      }
      if ( v143 == 1 )
      {
        v20 = 2;
      }
LABEL_8:
      v102 = v20;
      goto LABEL_9;
    }
  }
  ++dword_140EF5388;
  dword_140EF538C = v16;
  if ( (*(_QWORD *)(a1 + 24) & 0x4000000000000000LL) != 0 )
  {
    return 0;
  }
  return v19;
}

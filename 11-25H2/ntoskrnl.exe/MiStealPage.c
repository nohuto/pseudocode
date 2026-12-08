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
  unsigned __int8 v39; // r12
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
  unsigned int v53; // ecx
  volatile __int64 *v55; // r12
  ULONG_PTR v56; // r9
  int v57; // edi
  char v58; // al
  unsigned int v59; // ebx
  int v60; // eax
  int v61; // r10d
  ULONG_PTR v62; // rax
  ULONG_PTR v63; // rcx
  unsigned int v64; // ebx
  unsigned int v65; // ebx
  unsigned __int64 v66; // rax
  unsigned int v67; // ebx
  unsigned int v68; // edi
  int v69; // eax
  _QWORD *v70; // r13
  _QWORD *v71; // rax
  bool v72; // zf
  __int64 IsPageFileHash; // rax
  LONG *v74; // rbx
  unsigned __int64 v75; // r8
  int v76; // ecx
  char v77; // dl
  __int64 v78; // rcx
  __int64 *ProcessorFlushList; // rax
  ULONG_PTR v80; // rbx
  __int64 v81; // rax
  int v82; // ebx
  int PfnSlabType; // eax
  int v84; // r9d
  unsigned __int8 v85; // [rsp+70h] [rbp-90h]
  int v86; // [rsp+74h] [rbp-8Ch]
  int v87; // [rsp+74h] [rbp-8Ch]
  int v88; // [rsp+74h] [rbp-8Ch]
  int v89; // [rsp+74h] [rbp-8Ch]
  int v90; // [rsp+74h] [rbp-8Ch]
  int v91; // [rsp+74h] [rbp-8Ch]
  int v92; // [rsp+74h] [rbp-8Ch]
  int v93; // [rsp+74h] [rbp-8Ch]
  int v94; // [rsp+74h] [rbp-8Ch]
  int v95; // [rsp+78h] [rbp-88h]
  unsigned int v96; // [rsp+7Ch] [rbp-84h]
  unsigned __int64 v98; // [rsp+88h] [rbp-78h]
  __int64 v99; // [rsp+98h] [rbp-68h]
  ULONG_PTR v100; // [rsp+98h] [rbp-68h]
  volatile signed __int64 *BugCheckParameter2; // [rsp+A0h] [rbp-60h]
  ULONG_PTR v102; // [rsp+A8h] [rbp-58h]
  _MMSUPPORT_FULL *v103; // [rsp+B0h] [rbp-50h]
  ULONG_PTR v104; // [rsp+B8h] [rbp-48h]
  int v105; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v106; // [rsp+C8h] [rbp-38h]
  __int64 v107; // [rsp+D0h] [rbp-30h]
  _KPROCESS *Process; // [rsp+D8h] [rbp-28h]
  unsigned __int64 v109; // [rsp+E0h] [rbp-20h]
  unsigned __int64 v110; // [rsp+E8h] [rbp-18h]
  __int64 *v111; // [rsp+F0h] [rbp-10h]
  _QWORD v112[5]; // [rsp+100h] [rbp+0h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+128h] [rbp+28h]
  _KPROCESS *v114; // [rsp+130h] [rbp+30h]
  int v115; // [rsp+138h] [rbp+38h]
  int v116; // [rsp+13Ch] [rbp+3Ch]
  int v117; // [rsp+140h] [rbp+40h]
  int v118; // [rsp+144h] [rbp+44h]
  unsigned __int64 KernelWaitTime; // [rsp+148h] [rbp+48h]
  __int64 v120; // [rsp+160h] [rbp+60h]
  __int128 v121; // [rsp+168h] [rbp+68h]
  __int128 v122; // [rsp+178h] [rbp+78h]
  signed __int64 v123; // [rsp+188h] [rbp+88h]
  __int128 v124; // [rsp+190h] [rbp+90h]
  __int128 v125; // [rsp+1A0h] [rbp+A0h]
  __int128 v126; // [rsp+1B0h] [rbp+B0h]
  _BYTE v127[88]; // [rsp+1C0h] [rbp+C0h] BYREF
  _QWORD *v128; // [rsp+218h] [rbp+118h]
  __int64 v129; // [rsp+220h] [rbp+120h]
  __int64 v130; // [rsp+228h] [rbp+128h]
  int v131; // [rsp+230h] [rbp+130h] BYREF
  char v132[4]; // [rsp+234h] [rbp+134h] BYREF
  int v133; // [rsp+238h] [rbp+138h]
  unsigned int *v134; // [rsp+248h] [rbp+148h] BYREF
  char v135; // [rsp+255h] [rbp+155h]
  int v136; // [rsp+260h] [rbp+160h]
  __int64 v137; // [rsp+2A8h] [rbp+1A8h]

  ++MiCont[0];
  v85 = a2;
  v107 = a4;
  v111 = a6;
  memset_0(v132, 0, 0x74uLL);
  v9 = *(_QWORD *)(a1 + 8);
  v131 = a3;
  v10 = 0;
  v137 = -1LL;
  v11 = v9 | 0x8000000000000000uLL;
  v106 = 0LL;
  BugCheckParameter2 = (volatile signed __int64 *)v11;
  v12 = (__int64)(v11 << 25) >> 16;
  v98 = v12;
  LeafVa = MiGetLeafVa(v12);
  if ( v12 < v15 || v12 > 0xFFFFF6FFFFFFFFFFuLL )
  {
    v133 |= 1u;
  }
  else
  {
    v133 |= 8u;
  }
  Process = v14;
  v16 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a1 + 0x220000000000LL) >> 4);
  v104 = v16;
  v17 = *((_QWORD *)qword_140E30208 + ((*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL));
  v99 = v17;
  if ( LeafVa >= 0xFFFF800000000000uLL )
  {
    if ( LeafVa < qword_140E2F500 || LeafVa > qword_140E2F510 )
    {
      LOWORD(v18) = v133;
    }
    else if ( (v133 & 1) != 0 )
    {
      v61 = v133 | 0xA;
      if ( v12 >= qword_140E2F508 && v12 < qword_140E2F508 + MiHyperSpaceSize() )
      {
        v61 |= 0x80u;
      }
      v18 = v61 | 0x800;
      v133 = v18;
    }
    else
    {
      LOWORD(v18) = v133 | 0x80C;
      v133 |= 0x80Cu;
    }
  }
  else
  {
    LOWORD(v18) = v133 | 0x800;
    v133 |= 0x800u;
  }
  if ( (v18 & 0x800) != 0 )
  {
    v19 = MiLockStealUserVm(v17, a1, a2, v11, (__int64)&v131);
    if ( v19 == 1 )
    {
      v20 = 0;
      v96 = 0;
      v103 = (_MMSUPPORT_FULL *)v134;
      Process = KeGetCurrentThread()->ApcState.Process;
      goto LABEL_8;
    }
  }
  else
  {
    v19 = MiLockStealSystemVm(a1, a2, (_QWORD *)v11, &v131);
    if ( v19 == 1 )
    {
      v103 = (_MMSUPPORT_FULL *)v134;
      v20 = 1;
      v53 = 0;
      v96 = 0;
      v95 = 1;
      v58 = v134[46] & 0xF;
      if ( v58 == 7 )
      {
        v21 = a3;
        if ( (a3 & 0x10000000) != 0 )
        {
          ++dword_140EF5410;
          v48 = 0LL;
LABEL_114:
          if ( (*(_BYTE *)(a1 + 34) & 7) == 6 )
          {
            v49 = v96;
            if ( v53 != 2 )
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
            ++dword_140EF5348;
          }
LABEL_116:
          MiUnlockStealVm((__int64)&v131);
          if ( v48 )
          {
            MiReleaseFreshPage(v48);
          }
          return v49;
        }
        v95 = 2;
LABEL_10:
        if ( *(char *)(a1 + 35) >= 0 )
        {
          v22 = (unsigned __int8)BYTE2(*(_DWORD *)(a1 + 32)) >> 6;
          v86 = v22;
          if ( (v21 & 0x4000) != 0 )
          {
            v28 = 12289;
            v27 = a5 ^ (unsigned __int8)(a5 ^ (v16
                                             % (unsigned int)dword_140E2DE4C
                                             % (unsigned int)dword_140E2DE40[HIWORD(a5) & 3]));
          }
          else
          {
            v23 = v16 % (unsigned int)dword_140E2DE4C;
            PfnChannel = MiGetPfnChannel(a1);
            v25 = MiPageToNode(0xAAAAAAAAAAAAAAABuLL * ((__int64)(a1 + 0x220000000000LL) >> 4)) & 0x3F | (v22 << 9);
            v26 = (unsigned __int8)v23;
            v12 = v98;
            v27 = v26 | ((PfnChannel & 1 | (2 * (v25 | 0x180))) << 8);
            v28 = (a3 & 0x1000000 | 0x200u) >> 9;
            if ( (a3 & 0x2000000) != 0 )
            {
              v28 |= 0x800u;
            }
          }
          if ( v111 )
          {
            v29 = *v111;
            v102 = *v111;
            if ( *v111 != -1 )
            {
              v30 = 48 * v29 - 0x220000000000LL;
              v10 = 8;
              goto LABEL_22;
            }
            v17 = v99;
          }
          if ( v137 == -1 )
          {
            Page = MiGetPage(v17, v27, v28);
            v102 = Page;
            v29 = Page;
            if ( Page != -1 )
            {
              v30 = 48 * Page - 0x220000000000LL;
              goto LABEL_22;
            }
            ++dword_140EF5394;
          }
          else
          {
            memset_0(v127, 0, 0x70uLL);
            v69 = MI_NODE_FROM_PFN(a1);
            MiInitializePageChainPacket(
              v17,
              &v103->Instance.NextPageColor,
              v135 & 1,
              v12,
              v69 + 1,
              v22,
              v28,
              v137,
              0LL,
              9u,
              0LL,
              1LL,
              (__int64)v127);
            MiGetPageChain((__int64)v127);
            if ( v130 )
            {
              v70 = v128;
              if ( v128 )
              {
                v71 = (_QWORD *)*v128;
                v72 = v130-- == 1;
                v128 = v71;
                if ( v72 )
                {
                  v129 = 0LL;
                }
              }
              v30 = (__int64)v70;
              v29 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v70 + 0x44000000000LL) >> 4);
              v102 = v29;
LABEL_22:
              if ( v30 == a1 )
              {
                v48 = 0LL;
                v49 = 1;
LABEL_119:
                if ( v111 )
                {
                  *v111 = v102;
                }
                ++dword_140EF5344;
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
                ++dword_140EF5420;
                _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                goto LABEL_112;
              }
              if ( (MiFlags & 0x4000) != 0 && (unsigned int)MiGetPagePrivilege(a1, 1, 0LL) )
              {
                v133 |= 0x1000u;
              }
              if ( (unsigned __int16)*(_DWORD *)(a1 + 32) != 1 )
              {
                _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                ++dword_140EF5380;
                goto LABEL_112;
              }
              if ( ((*(_DWORD *)(a1 + 32) & 0x8000000) != 0 || (*(_QWORD *)a1 & 1) == 0)
                && v136 != 2
                && (v133 & 0x26) == 0 )
              {
                _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                ++dword_140EF5384;
                goto LABEL_112;
              }
              if ( (*(_BYTE *)(a1 + 34) & 7) != 6
                || v99 != *((_QWORD *)qword_140E30208 + ((*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL)) )
              {
                _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                ++dword_140EF538C;
                goto LABEL_112;
              }
              if ( v10 == 8 && (a3 & 0x410000) == 0x410000 )
              {
                MiGetPfnSlabType(v30);
                PfnSlabType = MiGetPfnSlabType(a1);
                if ( !MiCheckSameSlabType(a1, PfnSlabType, v30, v84, 1) )
                {
                  _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                  ++dword_140EF5390;
                  goto LABEL_112;
                }
              }
              v34 = v133;
              if ( (v133 & 0x20) == 0 )
              {
                v32 = MI_READ_PTE_LOCK_FREE((unsigned __int64)BugCheckParameter2);
                v34 = v133;
              }
              if ( v136 != 3 )
              {
                if ( (*(_QWORD *)(a1 + 24) & 0x3FFFFFFFFFFFFFFFuLL) > 1 && v95 == 1 )
                {
                  if ( (v133 & 0x10) == 0 )
                  {
                    ++dword_140EF539C;
                    _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                    goto LABEL_112;
                  }
                  v34 = v133 | 0x108;
                  v133 |= 0x108u;
                }
                else
                {
                  v34 = v133;
                }
              }
              if ( v136 != 2 )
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
                    v133 = v34 | 0x40;
                    *BugCheckParameter2 = v32 & 0xFFFFFFFFFFFFFBFEuLL | 0x400;
                    LOBYTE(v10) = v10 | 2;
                  }
                  MiFlushSingleTbEntry(v98, v95, v35);
                }
              }
              v36 = v95;
              if ( v95 == 1 )
              {
                if ( (v133 & 4) != 0 )
                {
                  v36 = 2;
                }
                v95 = v36;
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
              if ( (unsigned __int8)BYTE2(*(_DWORD *)(v30 + 32)) >> 6 != v86 )
              {
                MiChangePageAttribute(v30, v86);
              }
              *(_QWORD *)(v30 + 24) &= 0xC7FFFFFFFFFFFFFFuLL;
              if ( v136 != 2 )
              {
LABEL_51:
                MiCopyPfnEntryEx(v30, a1);
                LOBYTE(v10) = v10 | 4;
                if ( (*(_QWORD *)(a1 + 40) & 0xFFFFFFFFFFLL) == v16 )
                {
                  MiSetPfnContainingFrame(v30, v29);
                }
                _InterlockedAnd64((volatile signed __int64 *)(v30 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                v38 = v133;
                if ( (v133 & 0x20) != 0 || v136 == 2 )
                {
                  goto LABEL_60;
                }
                if ( (v133 & 0x100) == 0 )
                {
                  if ( ((v133 & 8) != 0 || v95) && (v60 = v133 & 0xA, v60 != 10) && (v133 & 0x80u) == 0 )
                  {
                    if ( (v60 != 8 || v95) && (v136 != 3 || (v133 & 4) == 0) )
                    {
                      goto LABEL_60;
                    }
                  }
                  else
                  {
                    v87 = *(_DWORD *)(a1 + 32);
                    BYTE2(v87) = BYTE2(v87) & 0xF8 | 5;
                    *(_DWORD *)(a1 + 32) = v87;
                  }
                }
                _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                v38 = v133;
                v85 = 17;
LABEL_60:
                if ( (v38 & 0x100) == 0 )
                {
                  v100 = 0LL;
                  goto LABEL_62;
                }
                v62 = MiLockProtoPoolPage(v98, 0LL);
                v100 = v62;
                v63 = v62;
                if ( !v62 )
                {
                  ++dword_140EF53A0;
                  goto LABEL_112;
                }
                if ( (unsigned __int16)*(_DWORD *)(v62 + 32) > 2u )
                {
                  ++dword_140EF53A4;
                  MiUnlockProtoPoolPage(v62, 0x11u);
                  goto LABEL_112;
                }
                v32 = *BugCheckParameter2;
                if ( (*BugCheckParameter2 & 0x42) == 0 )
                {
LABEL_244:
                  v38 = v133;
LABEL_62:
                  if ( (v38 & 0x100) != 0 )
                  {
                    if ( (unsigned int)MiReplacePageOfProtoPool(v98, v16, v102, v107) )
                    {
                      LOBYTE(v10) = v10 | 1;
                    }
                  }
                  else
                  {
                    if ( (v136 != 3 || (v38 & 4) == 0) && ((v38 & 0xA) != 8 || v95) )
                    {
                      v39 = v85;
                      v40 = (v38 & 0x1000 | 0x80000u) >> 11;
                      if ( v85 != 17 )
                      {
                        LOWORD(v40) = v40 | 4;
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
                        v39 = v85;
                      }
                      MiCopyPage(v102, v104, v40);
                      if ( (v40 & 4) != 0 )
                      {
                        _InterlockedAnd64((volatile signed __int64 *)(v30 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                      }
                      if ( (v133 & 0x20) == 0 && v39 != 17 )
                      {
                        v89 = *(_DWORD *)(a1 + 32);
                        BYTE2(v89) = BYTE2(v89) & 0xF8 | 5;
                        *(_DWORD *)(a1 + 32) = v89;
                      }
LABEL_72:
                      v42 = (v102 << 12) ^ (v32 ^ (v102 << 12)) & 0xFFF0000000000FFFuLL;
                      if ( (v133 & 0x20) != 0 )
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
                          v90 = *(_DWORD *)(v30 + 32);
                          BYTE2(v90) = BYTE2(v90) & 0xF8 | 5;
                          *(_DWORD *)(v30 + 32) = v90;
                          _InterlockedAnd64((volatile signed __int64 *)(v30 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                          _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                          goto LABEL_112;
                        }
                        _InterlockedAnd64((volatile signed __int64 *)(v30 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                        v92 = *(_DWORD *)(a1 + 32);
                        BYTE2(v92) = BYTE2(v92) & 0xF8 | 5;
                        *(_DWORD *)(a1 + 32) = v92;
                        goto LABEL_76;
                      }
                      if ( (v133 & 0x200) == 0 )
                      {
                        if ( (v133 & 0x40) != 0 )
                        {
                          v109 = (v102 << 12) ^ (v32 ^ (v102 << 12)) & 0xFFF0000000000FFFuLL;
                          v52 = 0;
                          if ( MiPteInShadowRange((unsigned __int64)BugCheckParameter2) )
                          {
                            v42 = v109;
                            v52 = MiSanitizeShadowPxe();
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
                            MiWritePteShadow((__int64)BugCheckParameter2);
                          }
                        }
                        else
                        {
                          if ( (v133 & 0x100) != 0 )
                          {
                            v55 = BugCheckParameter2;
                          }
                          else
                          {
                            if ( (v133 & 0x50) == 0x10 )
                            {
                              v68 = 0;
                              while ( _interlockedbittestandset64((volatile signed __int32 *)(v30 + 24), 0x3FuLL) )
                              {
                                do
                                {
                                  if ( (++v68 & HvlLongSpinCountMask) == 0
                                    && (HvlEnlightenments & 0x40) != 0
                                    && KiCheckVpBackingLongSpinWaitHypercall() )
                                  {
                                    HvlNotifyLongSpinWait(v68);
                                  }
                                  else
                                  {
                                    _mm_pause();
                                  }
                                }
                                while ( *(__int64 *)(v30 + 24) < 0 );
                              }
                            }
                            v55 = BugCheckParameter2;
                          }
                          if ( (v42 & 0x800) != 0 )
                          {
                            if ( (v133 & 0x100) != 0 )
                            {
                              MiTransformValidPteInPlace(v55, (unsigned __int64)v55, v42, 64, 0);
                            }
                            else
                            {
                              v56 = v42 & 0xFFFFFFFFFFFFFBFEuLL | 0x400;
                              if ( (v133 & 1) != 0 )
                              {
                                *v55 = v56;
                              }
                              else
                              {
                                MiRewritePteWithLockBit((__int64)v103, v135 & 1, v55, v56);
                              }
                              MiFlushSingleTbEntry(v98, v95, 1);
                              v110 = v42;
                              v57 = 0;
                              if ( MiPteInShadowRange((unsigned __int64)v55) )
                              {
                                v42 = v110;
                                v57 = MiSanitizeShadowPxe();
                              }
                              if ( _bittest64(&MiFlags, 0x24u)
                                && (v42 & 0x20) == 0
                                && (unsigned __int64)v55 >= 0xFFFFF6C000000000uLL )
                              {
                                MiCheckLinearProtectedPteAccessedBit((ULONG_PTR)v55, v42, 128);
                              }
                              *v55 = v42;
                              if ( v57 )
                              {
                                MiWritePteShadow((__int64)v55);
                              }
                            }
                            goto LABEL_76;
                          }
                          MiWriteValidPteNewPage(v55, v42, 0);
                        }
                      }
                      if ( (v10 & 2) == 0 )
                      {
                        MiFlushSingleTbEntry(v98, v95, 64);
                      }
LABEL_76:
                      if ( (v133 & 0x100) != 0 )
                      {
                        _InterlockedAnd64((volatile signed __int64 *)(v30 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                        _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                        MiUnlockProtoPoolPage(v100, 0x11u);
                        v43 = 17;
                      }
                      else
                      {
                        v43 = v85;
                        if ( (v133 & 0x50) == 0x10 )
                        {
                          _InterlockedAnd64((volatile signed __int64 *)(v30 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                        }
                      }
                      if ( ((*(_QWORD *)(a1 + 40) >> 60) & 7) == 3 )
                      {
                        v77 = 72;
                        if ( v43 != 17 )
                        {
                          v77 = 12;
                        }
                        MiClearPfnImageVerified(a1, v77);
                      }
                      if ( v136 == 2 )
                      {
                        ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(v106 + 200));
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
                      v120 = 0LL;
                      v123 = v45;
                      v121 = 0LL;
                      v122 = 0LL;
                      v124 = 0LL;
                      v125 = 0LL;
                      v126 = 0LL;
                      v46 = _InterlockedCompareExchange64(
                              (volatile signed __int64 *)(a1 + 40),
                              v45 & 0x8FFFFFFFFFFFFFFFuLL,
                              v45);
                      *((_QWORD *)&v126 + 1) = v46;
                      if ( v45 != v46 )
                      {
                        do
                        {
                          v123 = v46;
                          v47 = v46;
                          v46 = _InterlockedCompareExchange64(
                                  (volatile signed __int64 *)(a1 + 40),
                                  v46 & 0x8FFFFFFFFFFFFFFFuLL,
                                  v46);
                          *((_QWORD *)&v126 + 1) = v46;
                        }
                        while ( v47 != v46 );
                      }
                      MiClearPfnReuseFields(a1);
                      HIWORD(v88) = HIWORD(*(_DWORD *)(a1 + 32));
                      LOWORD(v88) = 0;
                      *(_DWORD *)(a1 + 32) = v88;
                      *(_QWORD *)(a1 + 24) &= 0xC000000000000000uLL;
                      _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                      v48 = 0LL;
                      v49 = 1;
                      goto LABEL_119;
                    }
                    LOBYTE(v10) = v10 | 1;
                    v118 = 0;
                    CurrentThread = KeGetCurrentThread();
                    v112[1] = v98;
                    v115 = 0;
                    v117 = 0;
                    KernelWaitTime = 0LL;
                    v112[4] = v102;
                    v112[2] = v107;
                    v112[0] = v103;
                    v112[3] = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a1 + 0x220000000000LL) >> 4);
                    v114 = CurrentThread->ApcState.Process;
                    v116 = a3;
                    if ( (*(_QWORD *)(a1 + 40) & 0xFFFFFFFFFFLL) == v16 )
                    {
                      if ( (v103->Instance.Flags.EntireFlags & 0x2000000) != 0 )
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
                        v76 = v133 | 0x200;
                        v133 |= 0x200u;
                        if ( v114->DirectoryTableBase >> 12 != v16 )
                        {
                          v117 = 1;
                          KernelWaitTime = v114[2].KernelWaitTime;
                          v133 = v76 | 0x2000;
                        }
                        MiReleaseFaultState((__int64)&v134, 0x11u, 0LL);
                        KeSwapDirectoryTableBase(v114, v117, (__int64)v112);
                        MiLockWorkingSetExclusive(v103);
                        _InterlockedAnd(
                          (volatile signed __int32 *)&Process[3].ActiveGroupsMask.Masks[1] + 1,
                          0xFFFFFFFD);
                      }
                    }
                    else
                    {
                      MiReplacePageTablePage((unsigned __int64)v112);
                    }
                    if ( (v10 & 1) == 0 )
                    {
LABEL_272:
                      if ( (v133 & 0x100) != 0 )
                      {
                        MiUnlockProtoPoolPage(v100, 0x11u);
                      }
LABEL_112:
                      v48 = v30;
                      if ( !v30 )
                      {
LABEL_113:
                        v53 = v96;
                        goto LABEL_114;
                      }
                      if ( (unsigned int)MiPfnIsActivePageTable(v30) )
                      {
                        MiRevertPfnActivePageTable(v30);
                      }
                      v105 = 0;
                      while ( _interlockedbittestandset64((volatile signed __int32 *)(v30 + 24), 0x3FuLL) )
                      {
                        do
                        {
                          KeYieldProcessorEx(&v105);
                        }
                        while ( *(__int64 *)(v30 + 24) < 0 );
                      }
                      v94 = *(_DWORD *)(v30 + 32);
                      BYTE2(v94) = BYTE2(v94) & 0xF8 | 5;
                      *(_DWORD *)(v30 + 32) = v94;
                      if ( (v10 & 4) != 0
                        && (MiSetOriginalPtePfnFromFreeList((_SLIST_ENTRY *)(v30 + 16)), (v10 & 8) != 0) )
                      {
                        MiReturnFreeZeroPage(v30, 4096);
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
                    if ( v115 < 0 )
                    {
                      LOBYTE(v10) = v10 & 0xFE;
                    }
                  }
                  if ( (v10 & 1) != 0 )
                  {
                    if ( (v133 & 0x100) != 0 )
                    {
                      v93 = *(_DWORD *)(a1 + 32);
                      BYTE2(v93) = BYTE2(v93) & 0xF8 | 5;
                      *(_DWORD *)(a1 + 32) = v93;
                      *(_QWORD *)(a1 + 24) = *(_QWORD *)(a1 + 24) & 0xC000000000000000uLL | 1;
                      v64 = 0;
                      while ( _interlockedbittestandset64((volatile signed __int32 *)(v30 + 24), 0x3FuLL) )
                      {
                        do
                        {
                          if ( (++v64 & HvlLongSpinCountMask) == 0
                            && (HvlEnlightenments & 0x40) != 0
                            && KiCheckVpBackingLongSpinWaitHypercall() )
                          {
                            HvlNotifyLongSpinWait(v64);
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
                      ++dword_140EF5350;
                      v59 = 0;
                      while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 24), 0x3FuLL) )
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
                        while ( *(__int64 *)(a1 + 24) < 0 );
                      }
                      v91 = *(_DWORD *)(a1 + 32);
                      BYTE2(v91) = BYTE2(v91) & 0xF8 | 5;
                      *(_DWORD *)(a1 + 32) = v91;
                      *(_QWORD *)(a1 + 24) = *(_QWORD *)(a1 + 24) & 0xC000000000000000uLL | 1;
                      _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                    }
                    goto LABEL_72;
                  }
                  goto LABEL_272;
                }
                v65 = 0;
LABEL_237:
                if ( !_interlockedbittestandset64((volatile signed __int32 *)(v63 + 24), 0x3FuLL) )
                {
                  if ( (unsigned __int16)*(_DWORD *)(v63 + 32) > 2u )
                  {
                    ++dword_140EF53A4;
                    _InterlockedAnd64((volatile signed __int64 *)(v63 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                    MiUnlockProtoPoolPage(v63, 0x11u);
                    goto LABEL_112;
                  }
                  MiWriteValidPteNewProtection((ULONG_PTR)BugCheckParameter2, v32 & 0xFFFFFFFFFFFFFFBDuLL);
                  MiFlushSingleTbEntry(v98, 2, 10);
                  v66 = MiCaptureDirtyBitToPfn(v100);
                  _InterlockedAnd64((volatile signed __int64 *)(v100 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                  if ( v66 )
                  {
                    MiReleasePageFileInfo(
                      *((_QWORD *)qword_140E30208 + ((*(_QWORD *)(v100 + 40) >> 43) & 0x3FFLL)),
                      v66,
                      1);
                  }
                  v67 = 0;
                  while ( _interlockedbittestandset64((volatile signed __int32 *)(v30 + 24), 0x3FuLL) )
                  {
                    do
                    {
                      if ( (++v67 & HvlLongSpinCountMask) == 0
                        && (HvlEnlightenments & 0x40) != 0
                        && KiCheckVpBackingLongSpinWaitHypercall() )
                      {
                        HvlNotifyLongSpinWait(v67);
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
                  if ( (++v65 & HvlLongSpinCountMask) == 0 && (HvlEnlightenments & 0x40) != 0 )
                  {
                    if ( KiCheckVpBackingLongSpinWaitHypercall() )
                    {
                      HvlNotifyLongSpinWait(v65);
                      v63 = v100;
                      goto LABEL_266;
                    }
                    v63 = v100;
                  }
                  _mm_pause();
LABEL_266:
                  if ( *(__int64 *)(v63 + 24) >= 0 )
                  {
                    goto LABEL_237;
                  }
                }
              }
              IsPageFileHash = MiVaIsPageFileHash(v99, v98);
              v106 = IsPageFileHash;
              if ( IsPageFileHash )
              {
                v74 = (LONG *)(IsPageFileHash + 200);
                ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(IsPageFileHash + 200));
                if ( v106 == MiVaIsPageFileHash(v99, v98)
                  && (unsigned int)MiSmallVaStillMapsFrame(
                                     v75,
                                     0xAAAAAAAAAAAAAAABuLL * ((__int64)(a1 + 0x220000000000LL) >> 4)) )
                {
                  goto LABEL_51;
                }
                ++dword_140EF5378;
                ExReleaseSpinLockSharedFromDpcLevel(v74);
              }
              else
              {
                ++dword_140EF5378;
              }
              _InterlockedAnd64((volatile signed __int64 *)(v30 + 24), 0x7FFFFFFFFFFFFFFFuLL);
              _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
              goto LABEL_112;
            }
            ++dword_140EF5398;
          }
          goto LABEL_172;
        }
        if ( (v133 & 0x20) == 0 && (*(_BYTE *)(a1 + 34) & 0x10) == 0 && v136 != 2 && (v133 & 8) == 0 )
        {
          v78 = MI_READ_PTE_LOCK_FREE(v11);
          if ( (*(_QWORD *)(a1 + 40) & 0xFFFFFFFFFFLL) == v16 )
          {
            ++dword_140EF5414;
LABEL_172:
            v53 = 0;
            v48 = 0LL;
            goto LABEL_114;
          }
          if ( (v78 & 0x42) == 0 )
          {
            if ( (*(_DWORD *)(a1 + 32) & 0x8000000) != 0
              || (MiGetWsleContents(v78, (__int64)(v11 << 25) >> 16) & 0xF) == 8 )
            {
              v48 = 0LL;
            }
            else
            {
              ProcessorFlushList = MiGetProcessorFlushList();
              v80 = (ULONG_PTR)(ProcessorFlushList + 517);
              MiInitializeTbFlushList(
                (__int64)(ProcessorFlushList + 517),
                (__int64)v103,
                *((_DWORD *)ProcessorFlushList + 1037),
                2,
                1);
              if ( (unsigned int)MiVmAccessLoggingEnabled((__int64)v103) )
              {
                MI_WSLE_LOG_ACCESS((__int64)v103, v11);
              }
              MiInsertTbFlushEntry(v80, (__int64)(v11 << 25) >> 16, 1LL, 0);
              v81 = MiFreeWsleList((__int64)v103, v80, 0);
              v82 = 0;
              if ( !v81 )
              {
                v82 = 2;
              }
              v96 = v82;
              MiReleaseProcessorFlushList();
              v48 = 0LL;
            }
            goto LABEL_113;
          }
        }
        ++dword_140EF5418;
        goto LABEL_172;
      }
      if ( v58 == 2 )
      {
LABEL_9:
        v21 = a3;
        goto LABEL_10;
      }
      if ( v136 == 1 )
      {
        v20 = 2;
      }
LABEL_8:
      v95 = v20;
      goto LABEL_9;
    }
  }
  ++dword_140EF53A8;
  dword_140EF53AC = v16;
  if ( (*(_QWORD *)(a1 + 24) & 0x4000000000000000LL) != 0 )
  {
    return 0;
  }
  return v19;
}

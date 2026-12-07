/*
 * XREFs of MiGetPage
 * Callers:
 *     MiAllocateDriverPage
 *     MiAllocateDummyPage
 *     MiAllocateKernelStackPages
 *     MiAllocateMdlPagesByLists
 *     MiAllocateTopLevelPage
 *     MiBuildForkPte
 *     MiComputeCacheAttributeSpeeds
 *     MiCopyOnWrite
 *     MiDemoteLocalLargePage
 *     MiDoneWithThisPageGetAnother
 *     MiGetFileHashPage
 *     MiGetLargePage
 *     MiGetLargePageDemoteAsNeeded
 *     MiGetPageChain
 *     MiGetPageTablePages
 *     MiGetSystemPage
 *     MiGetUltraPage
 *     MiHandleForkTransitionPte
 *     MiHandleSpecialPurposeMemoryCachedFault
 *     MiInitializeCacheFlushing
 *     MiMakeOutswappedPageResident
 *     MiMakePageAvoidRead
 *     MiMigratePfn
 *     MiPfPrepareReadList
 *     MiPfPutPagesInTransition
 *     MiPrivateFixup
 *     MiPruneStandbyPages
 *     MiRemoveLowestPriorityStandbyPage
 *     MiReplaceLockedPage
 *     MiResolveMappedFileFault
 *     MiSplitDirectMapPage
 *     MiStealPage
 *     MiSwapStackPage
 *     MiSwitchToTransition
 *     MiTradeTransitionPage
 *     MmAllocateIndependentPagesEx
 *     MmAllocateNonChargedSecurePages
 *     MmCheckCachedPageStates
 *     MmInitializeImageViewExtensionCfg
 * Callees:
 *     __security_check_cookie
 *     HvlNotifyLongSpinWait
 *     KeBugCheckEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memmove
 *     MiArePageContentsZero
 *     MiAssignDefaultChannel
 *     MiCacheAttributeHasValue
 *     MiChangePageAttribute
 *     MiCheckNodeChannelStandbyCount
 *     MiCheckZeroFreeRebalance
 *     MiDemoteLocalLargePage
 *     MiGetFreeOrZeroPageAnyColor
 *     MiGetPageSlist
 *     MiGetPerfectColorHeadPage
 *     MiGetPerfectFreeOrZeroPage
 *     MiGetPfnChannel
 *     MiObtainedPageIsGood
 *     MiPageAvailable
 *     MiPageToChannel
 *     MiPageToNode
 *     MiPfnBestZeroAttribute
 *     MiReleaseFreshPage
 *     MiRemoveLowestPriorityStandbyPage
 *     MiRemovePageAnyColor
 *     MiSetOriginalPtePfnFromFreeList
 *     MiSwapNumaStandbyPage
 *     MiZeroLargePage
 *     MiZeroPhysicalPage
 *     RtlpInterlockedPopEntrySList
 */

__int64 __fastcall MiGetPage(__int64 a1, unsigned int a2, int a3)
{
  int v3; // edi
  unsigned int v4; // r8d
  unsigned int v5; // esi
  unsigned int v6; // ebx
  int v7; // r11d
  __int64 v8; // r12
  unsigned int v9; // edx
  int v10; // r8d
  unsigned int v11; // ebx
  unsigned __int64 PerfectColorHeadPage; // r13
  __int64 v13; // r10
  char v14; // cl
  unsigned int v15; // r15d
  unsigned int v16; // r14d
  __int64 v17; // rax
  __int64 v18; // r9
  char v19; // cl
  __int64 v20; // r12
  __int64 v21; // r10
  __int64 v22; // r8
  unsigned int v23; // edx
  __int64 v24; // rax
  __int64 v25; // rcx
  unsigned int v26; // eax
  unsigned int v27; // r11d
  unsigned __int64 v28; // rcx
  _QWORD *v29; // rcx
  _QWORD *v30; // r8
  bool v31; // zf
  unsigned int v32; // esi
  int v33; // edx
  int v34; // ecx
  __int64 *v35; // rax
  unsigned __int64 v36; // r8
  bool v37; // zf
  __int64 v38; // r13
  __int64 v39; // rax
  __int64 v40; // rsi
  __int64 v41; // r8
  unsigned __int64 *v42; // rdx
  int v43; // esi
  unsigned __int64 v44; // r8
  const void *v45; // rdx
  unsigned __int64 *v46; // rcx
  unsigned int v47; // r8d
  unsigned int v48; // edx
  __int64 v49; // rdx
  __int64 v50; // r8
  unsigned int v51; // esi
  unsigned int v52; // ecx
  __int64 v53; // rax
  __int64 v54; // rdx
  __int64 v55; // r8
  int v56; // r8d
  unsigned int v57; // esi
  __int64 v58; // rax
  unsigned __int8 v59; // al
  unsigned __int8 v60; // al
  unsigned __int64 v61; // rsi
  int v62; // ecx
  int v63; // edx
  char *v64; // rax
  int m; // r8d
  int v66; // ecx
  char v67; // al
  unsigned __int8 v68; // r14
  unsigned int v69; // r14d
  int v70; // ecx
  char v72; // r8
  char *v73; // rax
  unsigned __int8 v74; // dl
  unsigned int v75; // r11d
  int v76; // edx
  __int64 v77; // r10
  __int64 v78; // rax
  unsigned int j; // edx
  __int64 v80; // rcx
  int v81; // r8d
  unsigned int v82; // edx
  __int64 v83; // rax
  __int64 v84; // rax
  unsigned int v85; // ebx
  unsigned int v86; // ebx
  int v87; // r15d
  unsigned int v88; // edx
  int v89; // ecx
  BOOL v90; // r12d
  __int64 v91; // r9
  unsigned __int64 v92; // rdx
  volatile signed __int32 *v93; // r10
  unsigned int v94; // eax
  __int64 v95; // rax
  unsigned int k; // r8d
  unsigned __int64 v97; // rcx
  unsigned int v98; // ecx
  int v99; // r9d
  int v100; // ecx
  unsigned __int64 FreeOrZeroPageAnyColor; // rax
  _QWORD *v102; // rcx
  bool v103; // zf
  unsigned __int8 CurrentIrql; // r11
  bool i; // zf
  __int64 v106; // rdx
  _QWORD *v107; // rax
  __int64 v108; // r15
  unsigned int v109; // r15d
  unsigned __int64 v110; // rdx
  volatile signed __int32 *v111; // r9
  __int64 v112; // rcx
  unsigned int v113; // eax
  unsigned __int8 v114; // al
  char v115; // r12
  unsigned __int8 v116; // al
  unsigned __int64 v117; // rcx
  int v118; // r8d
  unsigned __int64 v119; // rcx
  unsigned int v120; // eax
  char v121; // cl
  unsigned int v122; // [rsp+30h] [rbp-D0h]
  unsigned int v123; // [rsp+34h] [rbp-CCh]
  int v124; // [rsp+34h] [rbp-CCh]
  int v125; // [rsp+38h] [rbp-C8h]
  unsigned int v126; // [rsp+38h] [rbp-C8h]
  int v127; // [rsp+48h] [rbp-B8h]
  int v128; // [rsp+48h] [rbp-B8h]
  __int64 v129; // [rsp+50h] [rbp-B0h]
  int v130; // [rsp+58h] [rbp-A8h]
  __int64 v131; // [rsp+60h] [rbp-A0h]
  __int64 v132; // [rsp+68h] [rbp-98h]
  __int64 v133; // [rsp+68h] [rbp-98h]
  unsigned int v134; // [rsp+74h] [rbp-8Ch]
  unsigned int v135; // [rsp+78h] [rbp-88h]
  unsigned __int8 v136; // [rsp+80h] [rbp-80h]
  __int64 v139; // [rsp+98h] [rbp-68h]
  __int64 *v140; // [rsp+98h] [rbp-68h]
  __int64 v141; // [rsp+A8h] [rbp-58h]
  _QWORD v142[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 *v143; // [rsp+C0h] [rbp-40h]
  int v144; // [rsp+C8h] [rbp-38h]
  unsigned int v145; // [rsp+CCh] [rbp-34h]
  int v146; // [rsp+D0h] [rbp-30h]
  int v147; // [rsp+D4h] [rbp-2Ch]
  __int64 v148; // [rsp+D8h] [rbp-28h]
  int v149; // [rsp+E0h] [rbp-20h] BYREF
  __int16 v150; // [rsp+E4h] [rbp-1Ch]
  _OWORD v151[2]; // [rsp+E8h] [rbp-18h] BYREF

  v3 = a3;
  v122 = a2;
  v4 = HIWORD(a2);
  v5 = a2;
  v6 = BYTE2(a2) & 0xC;
  LOBYTE(v7) = 1;
  v8 = 0LL;
  v130 = v3 & 2;
  if ( (v3 & 2) != 0 )
  {
    v6 = (16 * (~(unsigned __int8)(1 << ((unsigned __int8)(BYTE2(a2) & 0xC) >> 2)) & 0xF)) | BYTE2(a2) & 0xC;
  }
  v9 = (unsigned __int16)KeNumberNodes;
  v10 = v4 & 3;
  v11 = (v6 >> 2) & 3 | v6;
  if ( (v3 & 0x40000) != 0 )
  {
    v9 = 0;
  }
  else if ( (v3 & 0x1040) != 0 )
  {
    v9 = 1;
  }
  v135 = v9;
  v149 = 0;
  v150 = 0;
  PerfectColorHeadPage = 0LL;
  v13 = 0LL;
  v14 = MmNumberOfChannels;
  v15 = (v5 >> 9) & 0x3F;
  v141 = 0LL;
  v134 = v15;
  v125 = v10;
  if ( (unsigned __int8)MmNumberOfChannels <= 1u )
  {
    v14 = 1;
  }
  v16 = 0;
  HIBYTE(v149) = v14;
  LOBYTE(v150) = BYTE1(v5) & 1;
LABEL_9:
  if ( v16 >= v9 )
  {
    goto LABEL_83;
  }
  v17 = *(unsigned int *)(qword_140E2DC50 + 4LL * (v16 + v15 * (unsigned __int16)KeNumberNodes));
  v18 = *(_QWORD *)(a1 + 16) + 57216 * v17;
  v129 = v18;
  v5 ^= ((unsigned __int16)v5 ^ (unsigned __int16)((_WORD)v17 << 9)) & 0x7E00;
  v122 = v5;
  if ( !*(_QWORD *)(v18 + 14976) && (MiFlags & 0x30) != 0 )
  {
    if ( (unsigned int)MiPageAvailable(a1, v3) )
    {
      v85 = ((unsigned __int8)v11 ^ (unsigned __int8)(v11 >> 2)) & 3 ^ v11;
      if ( v130 )
      {
        goto LABEL_136;
      }
      goto LABEL_185;
    }
    return -1LL;
  }
  if ( v18 )
  {
    BYTE2(v149) = 0;
    if ( HIBYTE(v149) > 1u )
    {
      HIBYTE(v150) = (*(_BYTE *)(v18 + 15184) & 1) == 0;
      LOWORD(v149) = *(_WORD *)(v18 + 15233);
      if ( (v3 & 0x2000) != 0 )
      {
        v72 = v150;
        v73 = (char *)&v149;
        v74 = 0;
        do
        {
          v121 = *v73;
          *v73 = v72;
          if ( v121 == (_BYTE)v150 )
          {
            break;
          }
          ++v73;
          ++v74;
          v72 = v121;
        }
        while ( v74 < HIBYTE(v149) );
        v10 = v125;
      }
    }
  }
  else
  {
    v149 = 0;
    v150 = 0;
    v19 = MmNumberOfChannels;
    if ( (unsigned __int8)MmNumberOfChannels <= 1u )
    {
      v19 = v7;
    }
    HIBYTE(v149) = v19;
    LOBYTE(v150) = BYTE1(v5) & 1;
  }
  if ( !_bittest64(&v13, v16) )
  {
    v20 = 15192LL;
    if ( v10 != 3 )
    {
      v20 = 15200LL;
    }
    _bittestandset64(&v13, v16);
    v141 = v13;
    v8 = *(_QWORD *)(v20 + v18);
  }
  v21 = v11 & 3;
  v22 = HIWORD(v5) & 3;
  v23 = 0;
  v24 = (v5 >> 15) & 1;
  if ( (_DWORD)v22 == 3 )
  {
    v24 = 0LL;
  }
  if ( *(_QWORD *)(v18 + 1280 * v22 + 8 * (v21 + 4 * v24) + 24) || (unsigned __int16)*(_QWORD *)(v18 + 15200) )
  {
LABEL_41:
    if ( ((unsigned __int8)(v11 >> 4) & (unsigned __int8)(1 << v21) & 0xF) == 0 )
    {
      goto LABEL_42;
    }
  }
  else
  {
    while ( v23 <= (unsigned int)v22 )
    {
      v25 = 1280LL * v23;
      if ( *(_QWORD *)(v25 + v18 + 8) || *(_QWORD *)(v25 + v18 + 16) )
      {
        goto LABEL_41;
      }
      ++v23;
    }
    if ( (_DWORD)v21 == 1 && (_DWORD)v22 == 3 )
    {
      v26 = dword_140E2DD40[v22];
      v27 = 0;
      v123 = v26;
      while ( v27 < 2 )
      {
        v28 = *(_QWORD *)(v18 + 16 * (v27 + 928LL));
        if ( !v28 )
        {
          goto LABEL_40;
        }
        if ( v26 > 1uLL )
        {
          if ( v28 < v26 )
          {
            goto LABEL_40;
          }
          v29 = *(_QWORD **)(v18 + 16 * (v27 + 928LL) + 8);
          v30 = &v29[((unsigned __int64)v26 - 1) >> 6];
          if ( v29 != v30 )
          {
            for ( i = *v29 == 0LL; i; i = v106 == 0 )
            {
              v106 = v29[1];
              if ( ++v29 == v30 )
              {
                v31 = (v106 & (0xFFFFFFFFFFFFFFFFuLL >> ~((unsigned __int8)v26 - 1))) == 0;
                goto LABEL_39;
              }
            }
LABEL_40:
            LOBYTE(v21) = v11 & 3;
            goto LABEL_41;
          }
          v31 = ((0xFFFFFFFFFFFFFFFFuLL >> (64 - (unsigned __int8)v26)) & *v29) == 0;
LABEL_39:
          if ( !v31 )
          {
            goto LABEL_40;
          }
        }
        else if ( v26 != 1LL || _bittest64(*(const signed __int64 **)(v18 + 16 * (v27 + 928LL) + 8), 0) )
        {
          goto LABEL_40;
        }
        v26 = v123;
        ++v27;
      }
      LOBYTE(v21) = v11 & 3;
    }
  }
  v75 = (v5 >> 15) & 1;
  v76 = ((unsigned __int8)v11 | (unsigned __int8)(16 << v21)) & 0xF0;
  v77 = HIWORD(v5) & 3;
  v11 = v11 & 0xFFFFF80F | v76;
  while ( ((unsigned __int8)(v11 >> 4) & (unsigned __int8)(1 << (BYTE1(v11) & 7)) & 0xF) != 0 )
  {
LABEL_127:
    v11 ^= ((unsigned __int16)v11 ^ (unsigned __int16)(v11 + 256)) & 0x700;
    if ( (v11 & 0x700) > 0x300 )
    {
      goto LABEL_128;
    }
  }
  v78 = v75;
  if ( (_DWORD)v77 == 3 )
  {
    v78 = 0LL;
  }
  if ( !*(_QWORD *)(v18 + 1280 * v77 + 8 * (((v11 >> 8) & 7) + 4 * v78) + 24)
    && !(unsigned __int16)*(_QWORD *)(v18 + 15200) )
  {
    for ( j = 0; j <= (unsigned int)v77; ++j )
    {
      v80 = 1280LL * j;
      if ( *(_QWORD *)(v80 + v18 + 8) || *(_QWORD *)(v80 + v18 + 16) )
      {
        goto LABEL_128;
      }
    }
    if ( (_DWORD)v77 == 3 && (BYTE1(v11) & 3) == 1 )
    {
      for ( k = 0; k < 2; ++k )
      {
        v97 = *(_QWORD *)(v18 + 16 * (k + 928LL));
        if ( !v97 )
        {
          goto LABEL_128;
        }
        if ( (unsigned int)dword_140E2DD4C > 1uLL )
        {
          if ( v97 < (unsigned int)dword_140E2DD4C )
          {
            goto LABEL_128;
          }
          v102 = *(_QWORD **)(v18 + 16 * (k + 928LL) + 8);
          if ( v102 == &v102[((unsigned __int64)(unsigned int)dword_140E2DD4C - 1) >> 6] )
          {
            v103 = ((0xFFFFFFFFFFFFFFFFuLL >> (64 - (unsigned __int8)dword_140E2DD4C)) & *v102) == 0;
          }
          else
          {
            if ( *v102 )
            {
              goto LABEL_128;
            }
            v107 = &v102[((unsigned __int64)(unsigned int)dword_140E2DD4C - 1) >> 6];
            while ( 1 )
            {
              v108 = v102[1];
              ++v102;
              v131 = v108;
              v15 = v134;
              if ( v102 == v107 )
              {
                break;
              }
              if ( v131 )
              {
                goto LABEL_128;
              }
            }
            v103 = ((0xFFFFFFFFFFFFFFFFuLL >> ~((unsigned __int8)dword_140E2DD4C - 1)) & v131) == 0;
          }
          if ( !v103 )
          {
            goto LABEL_128;
          }
        }
        else if ( dword_140E2DD4C != 1LL || _bittest64(*(const signed __int64 **)(v18 + 16 * (k + 928LL) + 8), 0) )
        {
          goto LABEL_128;
        }
      }
      v75 = (v5 >> 15) & 1;
    }
    v11 = v11 & 0xFFFFFF0F ^ ((unsigned __int8)v11 | (unsigned __int8)(16 << (BYTE1(v11) & 7))) & 0xF0;
    goto LABEL_127;
  }
LABEL_128:
  v3 = a3;
  if ( (v11 & 0xF0) == 0xF0 )
  {
LABEL_129:
    v81 = v130;
    v82 = v11;
    if ( v130 )
    {
      goto LABEL_134;
    }
    v83 = 15192LL;
    if ( v125 != 3 )
    {
      v83 = 15200LL;
    }
    v140 = (__int64 *)(v18 + v83);
    v84 = *(_QWORD *)(v18 + v83);
    if ( (_WORD)v84 )
    {
      v109 = 0;
      do
      {
        if ( (++v109 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v109);
        }
        else
        {
          _mm_pause();
        }
        v84 = *v140;
      }
      while ( (unsigned __int16)*v140 );
      v15 = v134;
      v82 = v11;
      v5 = v122;
      v81 = 0;
    }
    if ( ((v8 ^ v84) & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      --v16;
      v8 = v84;
      v85 = v82 ^ ((unsigned __int8)v82 ^ (unsigned __int8)(v82 >> 2)) & 3;
    }
    else
    {
LABEL_134:
      v85 = ((unsigned __int8)v11 ^ (unsigned __int8)(v11 >> 2)) & 3 ^ v11;
      if ( v81 )
      {
        v7 = 1;
LABEL_136:
        v11 = ((unsigned __int8)v85 ^ (unsigned __int8)(16 * ~(unsigned __int8)(v7 << ((v85 >> 2) & 3)))) & 0xF0 ^ v85;
        goto LABEL_186;
      }
    }
    LOBYTE(v7) = 1;
LABEL_185:
    v11 = v85 & 0xFFFFFF0F;
    goto LABEL_186;
  }
  v11 ^= ((unsigned __int8)v11 ^ BYTE1(v11)) & 3;
LABEL_42:
  v32 = (v5 ^ (v11 << 18)) & 0xC0000 ^ v5;
  v33 = v3 & 0x10;
  while ( 2 )
  {
    v34 = 0;
    v144 = 1;
    v142[1] = 0LL;
    v35 = &MiZeroThenZero;
    v147 = 0;
    v148 = 0LL;
    if ( !v33 )
    {
      v35 = &MiFreeThenFree;
    }
    v122 = v32;
    LOBYTE(v34) = v33 == 0;
    v143 = v35;
    v142[0] = v18;
    v145 = v32;
    v146 = v3;
    v127 = v34;
    if ( (v32 & 0x30000) != 0x30000 || (v32 & 0xC0000) != 0x40000 )
    {
LABEL_53:
      PerfectColorHeadPage = MiGetPerfectColorHeadPage((__int64)v142);
      goto LABEL_54;
    }
    v36 = (unsigned __int8)v32;
    while ( 2 )
    {
      v132 = v18 + 16 * (v34 + 928LL);
      if ( !_bittest64(*(const signed __int64 **)(v132 + 8), v36) )
      {
LABEL_160:
        if ( v34 == *((_DWORD *)v143 + 1) )
        {
          goto LABEL_53;
        }
        v34 = *((_DWORD *)v143 + 1);
        v127 = v34;
        continue;
      }
      break;
    }
    v139 = *(_QWORD *)(v18 + 8LL * v34 + 14944);
    PerfectColorHeadPage = (unsigned __int64)RtlpInterlockedPopEntrySList((PSLIST_HEADER)(v139 + 16 * v36));
    if ( PerfectColorHeadPage )
    {
      goto LABEL_50;
    }
    if ( v3 & 1 | ((v3 & 2) != 0) )
    {
      v136 = 17;
    }
    else
    {
      CurrentIrql = KeGetCurrentIrql();
      v136 = CurrentIrql;
      __writecr8(2uLL);
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
      }
    }
    v91 = v32 & 0x1F;
    LOBYTE(v92) = 1;
    v93 = (volatile signed __int32 *)(*(_QWORD *)(v132 + 8) + 4 * ((unsigned __int64)(unsigned __int8)v32 >> 5));
    if ( (unsigned __int64)(v91 + 1) <= 0x20 )
    {
      v94 = ~(1 << v91);
      goto LABEL_153;
    }
    if ( (v32 & 0x1F) == 0 )
    {
      goto LABEL_233;
    }
    _InterlockedAnd(v93++, ~(((1 << (32 - (v32 & 0x1F))) - 1) << v91));
    v92 = 1LL - (32 - (v32 & 0x1F));
    if ( v92 >= 0x20 )
    {
      v117 = v92 >> 5;
      v92 += -32LL * (v92 >> 5);
      do
      {
        *v93++ = 0;
        --v117;
      }
      while ( v117 );
    }
    if ( v92 )
    {
LABEL_233:
      v94 = -1 << v92;
LABEL_153:
      _InterlockedAnd(v93, v94);
    }
    PerfectColorHeadPage = (unsigned __int64)RtlpInterlockedPopEntrySList((PSLIST_HEADER)(v139
                                                                                        + 16LL * (unsigned __int8)v32));
    if ( !PerfectColorHeadPage )
    {
      if ( v136 != 17 )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v136);
        }
        __writecr8(v136);
      }
      v36 = (unsigned __int8)v32;
      v18 = v129;
      v34 = v127;
      goto LABEL_160;
    }
    LOBYTE(v110) = 1;
    v111 = (volatile signed __int32 *)(*(_QWORD *)(v132 + 8) + 4 * ((unsigned __int64)(unsigned __int8)v32 >> 5));
    v112 = v32 & 0x1F;
    if ( (unsigned __int64)(v112 + 1) <= 0x20 )
    {
      v113 = 1 << v112;
      goto LABEL_248;
    }
    if ( (v32 & 0x1F) == 0 )
    {
      goto LABEL_263;
    }
    v118 = v32 & 0x1F;
    _InterlockedOr(v111++, ((1 << (32 - v118)) - 1) << (v32 & 0x1F));
    v110 = 1LL - (unsigned int)(32 - v118);
    if ( v110 >= 0x20 )
    {
      v119 = v110 >> 5;
      v110 += -32LL * (v110 >> 5);
      do
      {
        *v111++ = -1;
        --v119;
      }
      while ( v119 );
    }
    if ( v110 )
    {
LABEL_263:
      v113 = (1 << v110) - 1;
LABEL_248:
      _InterlockedOr(v111, v113);
    }
    v114 = v136;
    if ( v136 != 17 )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v136);
        v114 = v136;
      }
      __writecr8(v114);
    }
LABEL_50:
    *(_QWORD *)(PerfectColorHeadPage + 16) = CLFS_LSN_NULL_EXT;
    if ( v127 )
    {
      MiSetOriginalPtePfnFromFreeList((__int64 *)(PerfectColorHeadPage + 16));
LABEL_52:
      *(_QWORD *)PerfectColorHeadPage = 0LL;
      goto LABEL_54;
    }
    if ( (MiFlags & 0x80u) == 0LL )
    {
      goto LABEL_52;
    }
    if ( (++dword_140E302F0 & MmPageValidationFrequency) != 0 )
    {
      goto LABEL_52;
    }
    MiArePageContentsZero(0xAAAAAAAAAAAAAAABuLL * ((__int64)(PerfectColorHeadPage + 0x220000000000LL) >> 4), 1uLL);
    *(_QWORD *)PerfectColorHeadPage = 0LL;
LABEL_54:
    v37 = PerfectColorHeadPage == 2;
    if ( PerfectColorHeadPage >= 2 )
    {
      goto LABEL_84;
    }
    v38 = v129;
    v39 = HIWORD(v32) & 3;
    v40 = (v32 >> 15) & 1;
    v124 = v39;
    v41 = v129 + 1280 * v39;
    if ( (v3 & 0x10) != 0 )
    {
      if ( (v3 & 0x20) != 0 )
      {
        v42 = (unsigned __int64 *)(v41 + 32 * ((v11 & 3) + 4LL + 4 * v40));
      }
      else
      {
        v42 = 0LL;
      }
      v43 = v3 & 0xFFFFFFEF;
    }
    else
    {
      v42 = (unsigned __int64 *)(v41 + 32 * ((v11 & 3) + 4 * v40) + 144);
      v43 = v3 | 0x10;
    }
    if ( !v42 )
    {
      goto LABEL_63;
    }
    v44 = *v42;
    v45 = (const void *)v42[1];
    memset(v151, 0, sizeof(v151));
    memmove(v151, v45, v44 >> 3);
    v46 = (unsigned __int64 *)v151;
    v47 = 0;
    v48 = 0;
    while ( 1 )
    {
      v47 += __popcnt(*v46);
      if ( v47 >= 8 )
      {
        break;
      }
      ++v48;
      ++v46;
      if ( v48 >= 4 )
      {
        goto LABEL_63;
      }
    }
    PerfectColorHeadPage = MiRemovePageAnyColor(*(_QWORD *)(v129 + 14984), v122, v3, 0);
    if ( PerfectColorHeadPage >= 2 )
    {
      break;
    }
    v38 = v129;
LABEL_63:
    PerfectColorHeadPage = MiGetPerfectFreeOrZeroPage(v38, v122, v43);
    if ( PerfectColorHeadPage >= 2 )
    {
      break;
    }
    if ( v124 == 3 )
    {
      MiCheckZeroFreeRebalance(*(_QWORD *)(v129 + 14984), v122, v3);
    }
    if ( (v122 & 0x30000) == 196608 && (v3 & 2) == 0 && MiCacheAttributeHasValue((v122 >> 18) & 3, v49, v50) )
    {
      PerfectColorHeadPage = MiDemoteLocalLargePage(
                               *(_QWORD *)(v129 + 14984),
                               v122 ^ (v122 ^ (v11 << 16)) & 0xC0000,
                               v3);
      if ( PerfectColorHeadPage )
      {
        if ( (unsigned int)MiObtainedPageIsGood(PerfectColorHeadPage) )
        {
          break;
        }
      }
    }
    v51 = v3;
    v52 = v122;
    v133 = *(_QWORD *)(v129 + 14984);
    if ( (v122 & 0x30000) == 0x30000 && (v122 & 0xC0000) == 0x40000 )
    {
      PerfectColorHeadPage = (unsigned __int64)MiGetPageSlist(v129, v122, v3);
      if ( !PerfectColorHeadPage )
      {
        v52 = v122;
        goto LABEL_71;
      }
LABEL_191:
      v57 = v122;
LABEL_192:
      if ( PerfectColorHeadPage < 2 )
      {
        goto LABEL_193;
      }
      break;
    }
LABEL_71:
    v53 = MiRemovePageAnyColor(v133, v52, v3, 1);
    PerfectColorHeadPage = v53;
    if ( v53 == 2 )
    {
      return -1LL;
    }
    if ( v53 )
    {
      goto LABEL_191;
    }
    if ( (v3 & 0x40) != 0 )
    {
      v54 = v122;
      v51 = v3 & 0xFFFFFFBF;
      if ( (v122 & 0x30000) == 0x30000 && (v122 & 0xC0000) == 0x40000 )
      {
        PerfectColorHeadPage = (unsigned __int64)MiGetPageSlist(v129, v122, v51);
        if ( PerfectColorHeadPage )
        {
          goto LABEL_191;
        }
      }
    }
    if ( (v51 & 0x400) != 0 )
    {
      v57 = v122;
      goto LABEL_193;
    }
    v56 = v51 | 0x400;
    v57 = v122;
    v58 = MiRemovePageAnyColor(v133, v122, v56, 1);
    PerfectColorHeadPage = v58;
    if ( v58 == 2 )
    {
      return -1LL;
    }
    if ( v58 )
    {
      goto LABEL_192;
    }
LABEL_193:
    v98 = v3 & 0xFFFFFFEF;
    if ( (v3 & 0x10) == 0 )
    {
      v98 = v3 | 0x10;
    }
    v99 = 0;
    v128 = v98;
    if ( (v57 & 0x30000) == 196608 && (v3 & 2) == 0 )
    {
      v100 = (v57 >> 18) & 3;
      if ( (unsigned int)(v100 - 1) <= 1 )
      {
        if ( !MiCacheAttributeHasValue(v100, v54, v55)
          || (PerfectColorHeadPage = MiDemoteLocalLargePage(
                                       *(_QWORD *)(v129 + 14984),
                                       v57 ^ (v57 ^ (v11 << 16)) & 0xC0000,
                                       v3)) == 0
          || !(unsigned int)MiObtainedPageIsGood(PerfectColorHeadPage) )
        {
          FreeOrZeroPageAnyColor = MiGetFreeOrZeroPageAnyColor(v129, v57, v128, (v11 >> 2) & 3, 0);
          goto LABEL_200;
        }
        break;
      }
    }
    if ( !v130 )
    {
      v99 = 1;
    }
    FreeOrZeroPageAnyColor = MiGetFreeOrZeroPageAnyColor(v129, v57, v128, (v11 >> 2) & 3, v99);
LABEL_200:
    PerfectColorHeadPage = FreeOrZeroPageAnyColor;
    if ( FreeOrZeroPageAnyColor < 2 )
    {
      if ( !(unsigned int)MiPageAvailable(*(_QWORD *)(v129 + 14984), v3) )
      {
        return -1LL;
      }
      v59 = BYTE2(v149) + 1;
      BYTE2(v149) = v59;
      if ( v59 < HIBYTE(v149) )
      {
        v116 = *((_BYTE *)&v149 + v59);
        if ( v116 == 2 )
        {
          v116 = MiAssignDefaultChannel((v57 >> 9) & 0x3F);
        }
        v18 = v129;
        v33 = v3 & 0x10;
        v32 = ((unsigned __int16)v57 ^ (unsigned __int16)(v116 << 8)) & 0x100 ^ v57;
        continue;
      }
      v60 = v150;
      if ( (_BYTE)v150 == 2 )
      {
        v60 = MiAssignDefaultChannel((v57 >> 9) & 0x3F);
      }
      v5 = ((unsigned __int16)v57 ^ (unsigned __int16)(v60 << 8)) & 0x100 ^ v57;
      v122 = v5;
      if ( PerfectColorHeadPage )
      {
        break;
      }
      v11 = v11 & 0xFFFFFF0F ^ ((unsigned __int8)(16 << (v11 & 3)) | (unsigned __int8)v11) & 0xF0;
      if ( (v11 & 0xF0) == 0xF0 )
      {
        v18 = v129;
        goto LABEL_129;
      }
      --v16;
      LOBYTE(v7) = 1;
LABEL_186:
      v9 = v135;
      ++v16;
      v10 = v125;
      v13 = v141;
      goto LABEL_9;
    }
    break;
  }
LABEL_83:
  v37 = PerfectColorHeadPage == 2;
LABEL_84:
  if ( v37 )
  {
    return -1LL;
  }
  if ( PerfectColorHeadPage )
  {
    v61 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(PerfectColorHeadPage + 0x220000000000LL) >> 4);
    goto LABEL_87;
  }
  if ( (v3 & 2) != 0
    || (v3 & 0x10000) != 0
    || (v3 & 0x3000) != 0 && !(unsigned int)MiCheckNodeChannelStandbyCount(a1, v15, v150) )
  {
    return -1LL;
  }
  v95 = MiRemoveLowestPriorityStandbyPage(a1, 8u, v3);
  v61 = v95;
  if ( v95 == -1 )
  {
    return -1LL;
  }
  PerfectColorHeadPage = 48 * v95 - 0x220000000000LL;
LABEL_87:
  *(_QWORD *)PerfectColorHeadPage = 0LL;
  v62 = 0;
  if ( (*(_QWORD *)(PerfectColorHeadPage + 40) & 0x10000000000LL) != 0 )
  {
    v62 = *(_DWORD *)(PerfectColorHeadPage + 36) & 0x18000000;
  }
  *(_DWORD *)(PerfectColorHeadPage + 36) = v62;
  v63 = dword_140E2DC44;
  if ( dword_140E2DC40 > (unsigned int)dword_140E2DC44
    || (v64 = (char *)qword_140E2DCA0 + 16 * dword_140E2DC40, v61 < *(_QWORD *)v64)
    || dword_140E2DC40 != dword_140E2DC44 && v61 >= *((_QWORD *)v64 + 2) )
  {
    for ( m = 0; ; m = v66 + 1 )
    {
      while ( 1 )
      {
        if ( v63 < m )
        {
          KeBugCheckEx(0x1Au, 0x5180uLL, v61, 0LL, 0LL);
        }
        v66 = (m + v63) >> 1;
        v64 = (char *)qword_140E2DCA0 + 16 * v66;
        if ( v61 >= *(_QWORD *)v64 )
        {
          break;
        }
        if ( !v66 )
        {
          KeBugCheckEx(0x1Au, 0x5180uLL, v61, (ULONG_PTR)qword_140E2DCA0, 0LL);
        }
        v63 = v66 - 1;
      }
      if ( v66 == dword_140E2DC44 || v61 < *((_QWORD *)v64 + 2) )
      {
        break;
      }
    }
    dword_140E2DC40 = (m + v63) >> 1;
  }
  if ( *((_DWORD *)v64 + 2) == v15 )
  {
    if ( qword_140E2DCA8 )
    {
      v67 = MiPageToChannel(0xAAAAAAAAAAAAAAABuLL * ((__int64)(PerfectColorHeadPage + 0x220000000000LL) >> 4));
    }
    else
    {
      v67 = 0;
    }
    v68 = v150;
    if ( v67 == (_BYTE)v150 )
    {
      goto LABEL_102;
    }
    v115 = HIBYTE(v150);
    if ( HIBYTE(v150) )
    {
      goto LABEL_102;
    }
  }
  else
  {
    v115 = HIBYTE(v150);
    v68 = v150;
  }
  if ( (v3 & 2) != 0 )
  {
    goto LABEL_102;
  }
  if ( (v3 & 0x20000) == 0 )
  {
    v61 = MiSwapNumaStandbyPage(v61, v15, v68, v3 | 0x1000u);
    PerfectColorHeadPage = 48 * v61 - 0x220000000000LL;
  }
  if ( ((v3 & 0x1000) == 0 || (unsigned int)MiPageToNode(v61) == v15)
    && ((v3 & 0x2000) == 0 || MiGetPfnChannel(PerfectColorHeadPage) == v68 || v115) )
  {
LABEL_102:
    if ( (v3 & 0x20) != 0
      && ((v69 = (v11 >> 2) & 3, (*(_QWORD *)(PerfectColorHeadPage + 16) & 0x3E0LL) != 0)
       || (v70 = (unsigned __int8)BYTE2(*(_DWORD *)(PerfectColorHeadPage + 32)) >> 6, v70 != v69)
       && ((unsigned __int8)((1 << v70) | (1 << v69)) & (unsigned __int8)byte_140E2DD58) != 0)
      || (v3 & 8) == 0
      && (v69 = (v11 >> 2) & 3, (unsigned __int8)BYTE2(*(_DWORD *)(PerfectColorHeadPage + 32)) >> 6 != v69) )
    {
      v86 = (8 * v3) | 1;
      v87 = HIWORD(v122) & 3;
      if ( (v3 & 0x20) == 0 )
      {
        v86 = 8 * v3;
      }
      v88 = 2 * (v86 & 8 | 4);
      v126 = v88;
      if ( (HIWORD(*(_DWORD *)(PerfectColorHeadPage + 32)) & 0xC0) == 0xC0 )
      {
        v120 = MiPfnBestZeroAttribute(PerfectColorHeadPage, v69);
        MiChangePageAttribute(PerfectColorHeadPage, v120, v126);
        v88 = 2 * (v86 & 8 | 4);
      }
      v89 = (unsigned __int8)BYTE2(*(_DWORD *)(PerfectColorHeadPage + 32)) >> 6;
      v90 = v89 != v69;
      if ( (v86 & 1) != 0 )
      {
        if ( v89 != v69 && (unsigned int)MiPfnBestZeroAttribute(PerfectColorHeadPage, v69) == v69 )
        {
          MiChangePageAttribute(PerfectColorHeadPage, v69, v126);
          v90 = 0;
        }
        if ( v87 == 3 )
        {
          MiZeroPhysicalPage(
            0LL,
            0xAAAAAAAAAAAAAAABuLL * ((__int64)(PerfectColorHeadPage + 0x220000000000LL) >> 4),
            (v86 >> 2) & 2,
            v69);
        }
        else
        {
          MiZeroLargePage(0, PerfectColorHeadPage, v87, v69, (v86 >> 3) & 1);
        }
        v88 = 2 * (v86 & 8 | 4);
        *(_QWORD *)(PerfectColorHeadPage + 16) &= 0xFFFFFFFFFFFFFC1FuLL;
      }
      if ( v90 )
      {
        MiChangePageAttribute(PerfectColorHeadPage, v69, v88);
      }
    }
    return v61;
  }
  else
  {
    MiReleaseFreshPage(PerfectColorHeadPage);
    return -1LL;
  }
}

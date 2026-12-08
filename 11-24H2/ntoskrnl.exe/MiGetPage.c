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
  unsigned int v49; // esi
  unsigned int v50; // ecx
  __int64 v51; // rax
  int v52; // r8d
  unsigned int v53; // esi
  __int64 v54; // rax
  unsigned __int8 v55; // al
  unsigned __int8 v56; // al
  unsigned __int64 v57; // rsi
  int v58; // ecx
  int v59; // edx
  char *v60; // rax
  int m; // r8d
  int v62; // ecx
  char v63; // al
  unsigned __int8 v64; // r14
  int v65; // r14d
  int v66; // ecx
  char v68; // r8
  char *v69; // rax
  unsigned __int8 v70; // dl
  unsigned int v71; // r11d
  int v72; // edx
  __int64 v73; // r10
  __int64 v74; // rax
  unsigned int j; // edx
  __int64 v76; // rcx
  int v77; // r8d
  unsigned int v78; // edx
  __int64 v79; // rax
  __int64 v80; // rax
  unsigned int v81; // ebx
  unsigned int v82; // ebx
  unsigned int v83; // r15d
  int v84; // ecx
  BOOL v85; // r12d
  __int64 v86; // r9
  unsigned __int64 v87; // rdx
  volatile signed __int32 *v88; // r10
  unsigned int v89; // eax
  __int64 v90; // rax
  unsigned int k; // r8d
  unsigned __int64 v92; // rcx
  unsigned int v93; // ecx
  int v94; // r9d
  int v95; // ecx
  unsigned __int64 FreeOrZeroPageAnyColor; // rax
  _QWORD *v97; // rcx
  bool v98; // zf
  unsigned __int8 CurrentIrql; // r11
  bool i; // zf
  __int64 v101; // rdx
  _QWORD *v102; // rax
  __int64 v103; // r15
  unsigned int v104; // r15d
  unsigned __int64 v105; // rdx
  volatile signed __int32 *v106; // r9
  __int64 v107; // rcx
  unsigned int v108; // eax
  unsigned __int8 v109; // al
  char v110; // r12
  unsigned __int8 v111; // al
  unsigned __int64 v112; // rcx
  unsigned __int64 v113; // rcx
  int v114; // eax
  char v115; // cl
  unsigned int v116; // [rsp+30h] [rbp-D0h]
  unsigned int v117; // [rsp+34h] [rbp-CCh]
  int v118; // [rsp+34h] [rbp-CCh]
  int v119; // [rsp+38h] [rbp-C8h]
  int v120; // [rsp+48h] [rbp-B8h]
  int v121; // [rsp+48h] [rbp-B8h]
  __int64 v122; // [rsp+50h] [rbp-B0h]
  int v123; // [rsp+58h] [rbp-A8h]
  __int64 v124; // [rsp+60h] [rbp-A0h]
  __int64 v125; // [rsp+68h] [rbp-98h]
  __int64 v126; // [rsp+68h] [rbp-98h]
  unsigned int v127; // [rsp+74h] [rbp-8Ch]
  unsigned int v128; // [rsp+78h] [rbp-88h]
  unsigned __int8 v129; // [rsp+80h] [rbp-80h]
  __int64 v132; // [rsp+98h] [rbp-68h]
  __int64 *v133; // [rsp+98h] [rbp-68h]
  __int64 v134; // [rsp+A8h] [rbp-58h]
  _QWORD v135[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 *v136; // [rsp+C0h] [rbp-40h]
  int v137; // [rsp+C8h] [rbp-38h]
  unsigned int v138; // [rsp+CCh] [rbp-34h]
  int v139; // [rsp+D0h] [rbp-30h]
  int v140; // [rsp+D4h] [rbp-2Ch]
  __int64 v141; // [rsp+D8h] [rbp-28h]
  int v142; // [rsp+E0h] [rbp-20h] BYREF
  __int16 v143; // [rsp+E4h] [rbp-1Ch]
  _OWORD v144[2]; // [rsp+E8h] [rbp-18h] BYREF

  v3 = a3;
  v116 = a2;
  v4 = HIWORD(a2);
  v5 = a2;
  v6 = BYTE2(a2) & 0xC;
  LOBYTE(v7) = 1;
  v8 = 0LL;
  v123 = v3 & 2;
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
  v128 = v9;
  v142 = 0;
  v143 = 0;
  PerfectColorHeadPage = 0LL;
  v13 = 0LL;
  v14 = MmNumberOfChannels;
  v15 = (v5 >> 9) & 0x3F;
  v134 = 0LL;
  v127 = v15;
  v119 = v10;
  if ( (unsigned __int8)MmNumberOfChannels <= 1u )
  {
    v14 = 1;
  }
  v16 = 0;
  HIBYTE(v142) = v14;
  LOBYTE(v143) = BYTE1(v5) & 1;
LABEL_9:
  if ( v16 >= v9 )
  {
    goto LABEL_83;
  }
  v17 = *(unsigned int *)(qword_140E2DC50 + 4LL * (v16 + v15 * (unsigned __int16)KeNumberNodes));
  v18 = *(_QWORD *)(a1 + 16) + 57216 * v17;
  v122 = v18;
  v5 ^= ((unsigned __int16)v5 ^ (unsigned __int16)((_WORD)v17 << 9)) & 0x7E00;
  v116 = v5;
  if ( !*(_QWORD *)(v18 + 14976) && (MiFlags & 0x30) != 0 )
  {
    if ( (unsigned int)MiPageAvailable(a1, v3) )
    {
      v81 = ((unsigned __int8)v11 ^ (unsigned __int8)(v11 >> 2)) & 3 ^ v11;
      if ( v123 )
      {
        goto LABEL_136;
      }
      goto LABEL_185;
    }
    return -1LL;
  }
  if ( v18 )
  {
    BYTE2(v142) = 0;
    if ( HIBYTE(v142) > 1u )
    {
      HIBYTE(v143) = (*(_BYTE *)(v18 + 15184) & 1) == 0;
      LOWORD(v142) = *(_WORD *)(v18 + 15233);
      if ( (v3 & 0x2000) != 0 )
      {
        v68 = v143;
        v69 = (char *)&v142;
        v70 = 0;
        do
        {
          v115 = *v69;
          *v69 = v68;
          if ( v115 == (_BYTE)v143 )
          {
            break;
          }
          ++v69;
          ++v70;
          v68 = v115;
        }
        while ( v70 < HIBYTE(v142) );
        v10 = v119;
      }
    }
  }
  else
  {
    v142 = 0;
    v143 = 0;
    v19 = MmNumberOfChannels;
    if ( (unsigned __int8)MmNumberOfChannels <= 1u )
    {
      v19 = v7;
    }
    HIBYTE(v142) = v19;
    LOBYTE(v143) = BYTE1(v5) & 1;
  }
  if ( !_bittest64(&v13, v16) )
  {
    v20 = 15192LL;
    if ( v10 != 3 )
    {
      v20 = 15200LL;
    }
    _bittestandset64(&v13, v16);
    v134 = v13;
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
      v117 = v26;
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
            for ( i = *v29 == 0LL; i; i = v101 == 0 )
            {
              v101 = v29[1];
              if ( ++v29 == v30 )
              {
                v31 = (v101 & (0xFFFFFFFFFFFFFFFFuLL >> ~((unsigned __int8)v26 - 1))) == 0;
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
        v26 = v117;
        ++v27;
      }
      LOBYTE(v21) = v11 & 3;
    }
  }
  v71 = (v5 >> 15) & 1;
  v72 = ((unsigned __int8)v11 | (unsigned __int8)(16 << v21)) & 0xF0;
  v73 = HIWORD(v5) & 3;
  v11 = v11 & 0xFFFFF80F | v72;
  while ( ((unsigned __int8)(v11 >> 4) & (unsigned __int8)(1 << (BYTE1(v11) & 7)) & 0xF) != 0 )
  {
LABEL_127:
    v11 ^= ((unsigned __int16)v11 ^ (unsigned __int16)(v11 + 256)) & 0x700;
    if ( (v11 & 0x700) > 0x300 )
    {
      goto LABEL_128;
    }
  }
  v74 = v71;
  if ( (_DWORD)v73 == 3 )
  {
    v74 = 0LL;
  }
  if ( !*(_QWORD *)(v18 + 1280 * v73 + 8 * (((v11 >> 8) & 7) + 4 * v74) + 24)
    && !(unsigned __int16)*(_QWORD *)(v18 + 15200) )
  {
    for ( j = 0; j <= (unsigned int)v73; ++j )
    {
      v76 = 1280LL * j;
      if ( *(_QWORD *)(v76 + v18 + 8) || *(_QWORD *)(v76 + v18 + 16) )
      {
        goto LABEL_128;
      }
    }
    if ( (_DWORD)v73 == 3 && (BYTE1(v11) & 3) == 1 )
    {
      for ( k = 0; k < 2; ++k )
      {
        v92 = *(_QWORD *)(v18 + 16 * (k + 928LL));
        if ( !v92 )
        {
          goto LABEL_128;
        }
        if ( (unsigned int)dword_140E2DD4C > 1uLL )
        {
          if ( v92 < (unsigned int)dword_140E2DD4C )
          {
            goto LABEL_128;
          }
          v97 = *(_QWORD **)(v18 + 16 * (k + 928LL) + 8);
          if ( v97 == &v97[((unsigned __int64)(unsigned int)dword_140E2DD4C - 1) >> 6] )
          {
            v98 = ((0xFFFFFFFFFFFFFFFFuLL >> (64 - (unsigned __int8)dword_140E2DD4C)) & *v97) == 0;
          }
          else
          {
            if ( *v97 )
            {
              goto LABEL_128;
            }
            v102 = &v97[((unsigned __int64)(unsigned int)dword_140E2DD4C - 1) >> 6];
            while ( 1 )
            {
              v103 = v97[1];
              ++v97;
              v124 = v103;
              v15 = v127;
              if ( v97 == v102 )
              {
                break;
              }
              if ( v124 )
              {
                goto LABEL_128;
              }
            }
            v98 = ((0xFFFFFFFFFFFFFFFFuLL >> ~((unsigned __int8)dword_140E2DD4C - 1)) & v124) == 0;
          }
          if ( !v98 )
          {
            goto LABEL_128;
          }
        }
        else if ( dword_140E2DD4C != 1LL || _bittest64(*(const signed __int64 **)(v18 + 16 * (k + 928LL) + 8), 0) )
        {
          goto LABEL_128;
        }
      }
      v71 = (v5 >> 15) & 1;
    }
    v11 = v11 & 0xFFFFFF0F ^ ((unsigned __int8)v11 | (unsigned __int8)(16 << (BYTE1(v11) & 7))) & 0xF0;
    goto LABEL_127;
  }
LABEL_128:
  v3 = a3;
  if ( (v11 & 0xF0) == 0xF0 )
  {
LABEL_129:
    v77 = v123;
    v78 = v11;
    if ( v123 )
    {
      goto LABEL_134;
    }
    v79 = 15192LL;
    if ( v119 != 3 )
    {
      v79 = 15200LL;
    }
    v133 = (__int64 *)(v18 + v79);
    v80 = *(_QWORD *)(v18 + v79);
    if ( (_WORD)v80 )
    {
      v104 = 0;
      do
      {
        if ( (++v104 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v104);
        }
        else
        {
          _mm_pause();
        }
        v80 = *v133;
      }
      while ( (unsigned __int16)*v133 );
      v15 = v127;
      v78 = v11;
      v5 = v116;
      v77 = 0;
    }
    if ( ((v8 ^ v80) & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      --v16;
      v8 = v80;
      v81 = v78 ^ ((unsigned __int8)v78 ^ (unsigned __int8)(v78 >> 2)) & 3;
    }
    else
    {
LABEL_134:
      v81 = ((unsigned __int8)v11 ^ (unsigned __int8)(v11 >> 2)) & 3 ^ v11;
      if ( v77 )
      {
        v7 = 1;
LABEL_136:
        v11 = ((unsigned __int8)v81 ^ (unsigned __int8)(16 * ~(unsigned __int8)(v7 << ((v81 >> 2) & 3)))) & 0xF0 ^ v81;
        goto LABEL_186;
      }
    }
    LOBYTE(v7) = 1;
LABEL_185:
    v11 = v81 & 0xFFFFFF0F;
    goto LABEL_186;
  }
  v11 ^= ((unsigned __int8)v11 ^ BYTE1(v11)) & 3;
LABEL_42:
  v32 = (v5 ^ (v11 << 18)) & 0xC0000 ^ v5;
  v33 = v3 & 0x10;
  while ( 2 )
  {
    v34 = 0;
    v137 = 1;
    v135[1] = 0LL;
    v35 = &MiZeroThenZero;
    v140 = 0;
    v141 = 0LL;
    if ( !v33 )
    {
      v35 = &MiFreeThenFree;
    }
    v116 = v32;
    LOBYTE(v34) = v33 == 0;
    v136 = v35;
    v135[0] = v18;
    v138 = v32;
    v139 = v3;
    v120 = v34;
    if ( (v32 & 0x30000) != 0x30000 || (v32 & 0xC0000) != 0x40000 )
    {
LABEL_53:
      PerfectColorHeadPage = MiGetPerfectColorHeadPage((__int64)v135);
      goto LABEL_54;
    }
    v36 = (unsigned __int8)v32;
    while ( 2 )
    {
      v125 = v18 + 16 * (v34 + 928LL);
      if ( !_bittest64(*(const signed __int64 **)(v125 + 8), v36) )
      {
LABEL_160:
        if ( v34 == *((_DWORD *)v136 + 1) )
        {
          goto LABEL_53;
        }
        v34 = *((_DWORD *)v136 + 1);
        v120 = v34;
        continue;
      }
      break;
    }
    v132 = *(_QWORD *)(v18 + 8LL * v34 + 14944);
    PerfectColorHeadPage = (unsigned __int64)RtlpInterlockedPopEntrySList((PSLIST_HEADER)(v132 + 16 * v36));
    if ( PerfectColorHeadPage )
    {
      goto LABEL_50;
    }
    if ( v3 & 1 | ((v3 & 2) != 0) )
    {
      v129 = 17;
    }
    else
    {
      CurrentIrql = KeGetCurrentIrql();
      v129 = CurrentIrql;
      __writecr8(2uLL);
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
      }
    }
    v86 = v32 & 0x1F;
    LOBYTE(v87) = 1;
    v88 = (volatile signed __int32 *)(*(_QWORD *)(v125 + 8) + 4 * ((unsigned __int64)(unsigned __int8)v32 >> 5));
    if ( (unsigned __int64)(v86 + 1) <= 0x20 )
    {
      v89 = ~(1 << v86);
      goto LABEL_153;
    }
    if ( (v32 & 0x1F) == 0 )
    {
      goto LABEL_233;
    }
    _InterlockedAnd(v88++, ~(((1 << (32 - (v32 & 0x1F))) - 1) << v86));
    v87 = 1LL - (32 - (v32 & 0x1F));
    if ( v87 >= 0x20 )
    {
      v112 = v87 >> 5;
      v87 += -32LL * (v87 >> 5);
      do
      {
        *v88++ = 0;
        --v112;
      }
      while ( v112 );
    }
    if ( v87 )
    {
LABEL_233:
      v89 = -1 << v87;
LABEL_153:
      _InterlockedAnd(v88, v89);
    }
    PerfectColorHeadPage = (unsigned __int64)RtlpInterlockedPopEntrySList((PSLIST_HEADER)(v132
                                                                                        + 16LL * (unsigned __int8)v32));
    if ( !PerfectColorHeadPage )
    {
      if ( v129 != 17 )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v129);
        }
        __writecr8(v129);
      }
      v36 = (unsigned __int8)v32;
      v18 = v122;
      v34 = v120;
      goto LABEL_160;
    }
    LOBYTE(v105) = 1;
    v106 = (volatile signed __int32 *)(*(_QWORD *)(v125 + 8) + 4 * ((unsigned __int64)(unsigned __int8)v32 >> 5));
    v107 = v32 & 0x1F;
    if ( (unsigned __int64)(v107 + 1) <= 0x20 )
    {
      v108 = 1 << v107;
      goto LABEL_248;
    }
    if ( (v32 & 0x1F) == 0 )
    {
      goto LABEL_263;
    }
    _InterlockedOr(v106++, ((1 << (32 - (v32 & 0x1F))) - 1) << (v32 & 0x1F));
    v105 = 1LL - (32 - (v32 & 0x1F));
    if ( v105 >= 0x20 )
    {
      v113 = v105 >> 5;
      v105 += -32LL * (v105 >> 5);
      do
      {
        *v106++ = -1;
        --v113;
      }
      while ( v113 );
    }
    if ( v105 )
    {
LABEL_263:
      v108 = (1 << v105) - 1;
LABEL_248:
      _InterlockedOr(v106, v108);
    }
    v109 = v129;
    if ( v129 != 17 )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v129);
        v109 = v129;
      }
      __writecr8(v109);
    }
LABEL_50:
    *(_QWORD *)(PerfectColorHeadPage + 16) = CLFS_LSN_NULL_EXT;
    if ( v120 )
    {
      MiSetOriginalPtePfnFromFreeList((_SLIST_ENTRY *)(PerfectColorHeadPage + 16));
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
    v38 = v122;
    v39 = HIWORD(v32) & 3;
    v40 = (v32 >> 15) & 1;
    v118 = v39;
    v41 = v122 + 1280 * v39;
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
    memset(v144, 0, sizeof(v144));
    memmove(v144, v45, v44 >> 3);
    v46 = (unsigned __int64 *)v144;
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
    PerfectColorHeadPage = MiRemovePageAnyColor(*(_QWORD *)(v122 + 14984), v116, v3, 0);
    if ( PerfectColorHeadPage >= 2 )
    {
      break;
    }
    v38 = v122;
LABEL_63:
    PerfectColorHeadPage = MiGetPerfectFreeOrZeroPage(v38, v116, v43);
    if ( PerfectColorHeadPage >= 2 )
    {
      break;
    }
    if ( v118 == 3 )
    {
      MiCheckZeroFreeRebalance(*(_QWORD *)(v122 + 14984), v116, v3);
    }
    if ( (v116 & 0x30000) == 196608 && (v3 & 2) == 0 && MiCacheAttributeHasValue((v116 >> 18) & 3) )
    {
      PerfectColorHeadPage = MiDemoteLocalLargePage(
                               *(_QWORD *)(v122 + 14984),
                               v116 ^ (v116 ^ (v11 << 16)) & 0xC0000,
                               v3);
      if ( PerfectColorHeadPage )
      {
        if ( (unsigned int)MiObtainedPageIsGood(PerfectColorHeadPage) )
        {
          break;
        }
      }
    }
    v49 = v3;
    v50 = v116;
    v126 = *(_QWORD *)(v122 + 14984);
    if ( (v116 & 0x30000) == 0x30000 && (v116 & 0xC0000) == 0x40000 )
    {
      PerfectColorHeadPage = (unsigned __int64)MiGetPageSlist(v122, v116, v3);
      if ( !PerfectColorHeadPage )
      {
        v50 = v116;
        goto LABEL_71;
      }
LABEL_191:
      v53 = v116;
LABEL_192:
      if ( PerfectColorHeadPage < 2 )
      {
        goto LABEL_193;
      }
      break;
    }
LABEL_71:
    v51 = MiRemovePageAnyColor(v126, v50, v3, 1);
    PerfectColorHeadPage = v51;
    if ( v51 == 2 )
    {
      return -1LL;
    }
    if ( v51 )
    {
      goto LABEL_191;
    }
    if ( (v3 & 0x40) != 0 )
    {
      v49 = v3 & 0xFFFFFFBF;
      if ( (v116 & 0x30000) == 0x30000 && (v116 & 0xC0000) == 0x40000 )
      {
        PerfectColorHeadPage = (unsigned __int64)MiGetPageSlist(v122, v116, v49);
        if ( PerfectColorHeadPage )
        {
          goto LABEL_191;
        }
      }
    }
    if ( (v49 & 0x400) != 0 )
    {
      v53 = v116;
      goto LABEL_193;
    }
    v52 = v49 | 0x400;
    v53 = v116;
    v54 = MiRemovePageAnyColor(v126, v116, v52, 1);
    PerfectColorHeadPage = v54;
    if ( v54 == 2 )
    {
      return -1LL;
    }
    if ( v54 )
    {
      goto LABEL_192;
    }
LABEL_193:
    v93 = v3 & 0xFFFFFFEF;
    if ( (v3 & 0x10) == 0 )
    {
      v93 = v3 | 0x10;
    }
    v94 = 0;
    v121 = v93;
    if ( (v53 & 0x30000) == 196608 && (v3 & 2) == 0 )
    {
      v95 = (v53 >> 18) & 3;
      if ( (unsigned int)(v95 - 1) <= 1 )
      {
        if ( !MiCacheAttributeHasValue(v95)
          || (PerfectColorHeadPage = MiDemoteLocalLargePage(
                                       *(_QWORD *)(v122 + 14984),
                                       v53 ^ (v53 ^ (v11 << 16)) & 0xC0000,
                                       v3)) == 0
          || !(unsigned int)MiObtainedPageIsGood(PerfectColorHeadPage) )
        {
          FreeOrZeroPageAnyColor = MiGetFreeOrZeroPageAnyColor(v122, v53, v121, (v11 >> 2) & 3, 0);
          goto LABEL_200;
        }
        break;
      }
    }
    if ( !v123 )
    {
      v94 = 1;
    }
    FreeOrZeroPageAnyColor = MiGetFreeOrZeroPageAnyColor(v122, v53, v121, (v11 >> 2) & 3, v94);
LABEL_200:
    PerfectColorHeadPage = FreeOrZeroPageAnyColor;
    if ( FreeOrZeroPageAnyColor < 2 )
    {
      if ( !(unsigned int)MiPageAvailable(*(_QWORD *)(v122 + 14984), v3) )
      {
        return -1LL;
      }
      v55 = BYTE2(v142) + 1;
      BYTE2(v142) = v55;
      if ( v55 < HIBYTE(v142) )
      {
        v111 = *((_BYTE *)&v142 + v55);
        if ( v111 == 2 )
        {
          v111 = MiAssignDefaultChannel((v53 >> 9) & 0x3F);
        }
        v18 = v122;
        v33 = v3 & 0x10;
        v32 = ((unsigned __int16)v53 ^ (unsigned __int16)(v111 << 8)) & 0x100 ^ v53;
        continue;
      }
      v56 = v143;
      if ( (_BYTE)v143 == 2 )
      {
        v56 = MiAssignDefaultChannel((v53 >> 9) & 0x3F);
      }
      v5 = ((unsigned __int16)v53 ^ (unsigned __int16)(v56 << 8)) & 0x100 ^ v53;
      v116 = v5;
      if ( PerfectColorHeadPage )
      {
        break;
      }
      v11 = v11 & 0xFFFFFF0F ^ ((unsigned __int8)(16 << (v11 & 3)) | (unsigned __int8)v11) & 0xF0;
      if ( (v11 & 0xF0) == 0xF0 )
      {
        v18 = v122;
        goto LABEL_129;
      }
      --v16;
      LOBYTE(v7) = 1;
LABEL_186:
      v9 = v128;
      ++v16;
      v10 = v119;
      v13 = v134;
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
    v57 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(PerfectColorHeadPage + 0x220000000000LL) >> 4);
    goto LABEL_87;
  }
  if ( (v3 & 2) != 0
    || (v3 & 0x10000) != 0
    || (v3 & 0x3000) != 0 && !(unsigned int)MiCheckNodeChannelStandbyCount(a1, v15, v143) )
  {
    return -1LL;
  }
  v90 = MiRemoveLowestPriorityStandbyPage(a1, 8u, v3);
  v57 = v90;
  if ( v90 == -1 )
  {
    return -1LL;
  }
  PerfectColorHeadPage = 48 * v90 - 0x220000000000LL;
LABEL_87:
  *(_QWORD *)PerfectColorHeadPage = 0LL;
  v58 = 0;
  if ( (*(_QWORD *)(PerfectColorHeadPage + 40) & 0x10000000000LL) != 0 )
  {
    v58 = *(_DWORD *)(PerfectColorHeadPage + 36) & 0x18000000;
  }
  *(_DWORD *)(PerfectColorHeadPage + 36) = v58;
  v59 = dword_140E2DC44;
  if ( dword_140E2DC40 > (unsigned int)dword_140E2DC44
    || (v60 = (char *)qword_140E2DCA0 + 16 * dword_140E2DC40, v57 < *(_QWORD *)v60)
    || dword_140E2DC40 != dword_140E2DC44 && v57 >= *((_QWORD *)v60 + 2) )
  {
    for ( m = 0; ; m = v62 + 1 )
    {
      while ( 1 )
      {
        if ( v59 < m )
        {
          KeBugCheckEx(0x1Au, 0x5180uLL, v57, 0LL, 0LL);
        }
        v62 = (m + v59) >> 1;
        v60 = (char *)qword_140E2DCA0 + 16 * v62;
        if ( v57 >= *(_QWORD *)v60 )
        {
          break;
        }
        if ( !v62 )
        {
          KeBugCheckEx(0x1Au, 0x5180uLL, v57, (ULONG_PTR)qword_140E2DCA0, 0LL);
        }
        v59 = v62 - 1;
      }
      if ( v62 == dword_140E2DC44 || v57 < *((_QWORD *)v60 + 2) )
      {
        break;
      }
    }
    dword_140E2DC40 = (m + v59) >> 1;
  }
  if ( *((_DWORD *)v60 + 2) == v15 )
  {
    if ( qword_140E2DCA8 )
    {
      v63 = MiPageToChannel(0xAAAAAAAAAAAAAAABuLL * ((__int64)(PerfectColorHeadPage + 0x220000000000LL) >> 4));
    }
    else
    {
      v63 = 0;
    }
    v64 = v143;
    if ( v63 == (_BYTE)v143 )
    {
      goto LABEL_102;
    }
    v110 = HIBYTE(v143);
    if ( HIBYTE(v143) )
    {
      goto LABEL_102;
    }
  }
  else
  {
    v110 = HIBYTE(v143);
    v64 = v143;
  }
  if ( (v3 & 2) != 0 )
  {
    goto LABEL_102;
  }
  if ( (v3 & 0x20000) == 0 )
  {
    v57 = MiSwapNumaStandbyPage(v57, v15, v64, v3 | 0x1000u);
    PerfectColorHeadPage = 48 * v57 - 0x220000000000LL;
  }
  if ( ((v3 & 0x1000) == 0 || (unsigned int)MiPageToNode(v57) == v15)
    && ((v3 & 0x2000) == 0 || MiGetPfnChannel(PerfectColorHeadPage) == v64 || v110) )
  {
LABEL_102:
    if ( (v3 & 0x20) != 0
      && ((v65 = (v11 >> 2) & 3, (*(_QWORD *)(PerfectColorHeadPage + 16) & 0x3E0LL) != 0)
       || (v66 = (unsigned __int8)BYTE2(*(_DWORD *)(PerfectColorHeadPage + 32)) >> 6, v66 != v65)
       && ((unsigned __int8)((1 << v66) | (1 << v65)) & (unsigned __int8)byte_140E2DD58) != 0)
      || (v3 & 8) == 0
      && (v65 = (v11 >> 2) & 3, (unsigned __int8)BYTE2(*(_DWORD *)(PerfectColorHeadPage + 32)) >> 6 != v65) )
    {
      v82 = (8 * v3) | 1;
      v83 = HIWORD(v116) & 3;
      if ( (v3 & 0x20) == 0 )
      {
        v82 = 8 * v3;
      }
      if ( (HIWORD(*(_DWORD *)(PerfectColorHeadPage + 32)) & 0xC0) == 0xC0 )
      {
        v114 = MiPfnBestZeroAttribute(PerfectColorHeadPage, v65);
        MiChangePageAttribute(PerfectColorHeadPage, v114);
      }
      v84 = (unsigned __int8)BYTE2(*(_DWORD *)(PerfectColorHeadPage + 32)) >> 6;
      v85 = v84 != v65;
      if ( (v82 & 1) != 0 )
      {
        if ( v84 != v65 && (unsigned int)MiPfnBestZeroAttribute(PerfectColorHeadPage, v65) == v65 )
        {
          MiChangePageAttribute(PerfectColorHeadPage, v65);
          v85 = 0;
        }
        if ( v83 == 3 )
        {
          MiZeroPhysicalPage(
            0LL,
            0xAAAAAAAAAAAAAAABuLL * ((__int64)(PerfectColorHeadPage + 0x220000000000LL) >> 4),
            (v82 >> 2) & 2,
            v65);
        }
        else
        {
          MiZeroLargePage(0LL, PerfectColorHeadPage, v83, v65, (v82 >> 3) & 1);
        }
        *(_QWORD *)(PerfectColorHeadPage + 16) &= 0xFFFFFFFFFFFFFC1FuLL;
      }
      if ( v85 )
      {
        MiChangePageAttribute(PerfectColorHeadPage, v65);
      }
    }
    return v57;
  }
  else
  {
    MiReleaseFreshPage(PerfectColorHeadPage);
    return -1LL;
  }
}

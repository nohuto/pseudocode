/*
 * XREFs of MiFindContiguousPagesEx
 * Callers:
 *     MiAllocateContiguousMemory
 *     MiAllocateDriverPage
 *     MiAllocateMostlyContiguousPagesForMdl
 *     MiAllocateSkipPagesForMdl
 *     MiCreatePagefileMemoryExtents
 *     MiFindLargePageMemory
 *     MiIdealClusterPage
 *     MiRebuildLargePage
 *     MiWaitForInPageComplete
 *     MmMarkPhysicalMemoryAsBad
 *     MmRemovePhysicalMemory
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     memset_0
 *     MiAcquireNonPagedResources
 *     MiAdjustCachedStacks
 *     MiClaimPhysicalRun
 *     MiCollapseRunTopDown
 *     MiConvertContiguousPages
 *     MiCreateUltraThreadContext
 *     MiDeleteUltraThreadContext
 *     MiDereferencePageRuns
 *     MiFindBestLargePageStealCandidates
 *     MiFindLargeNodePage
 *     MiFreeContiguousPages
 *     MiGetPfnPageSizeIndex
 *     MiInitializeFoundLargeNodePage
 *     MiInitializePageColorBase
 *     MiIsPageOnBadList
 *     MiLockPageInline
 *     MiPageToNode
 *     MiPfnsWorthTrying
 *     MiReferencePageRuns
 *     MiReleaseFreshPage
 *     MiReleaseNonPagedResources
 *     MiSetPfnOwnedAndActive
 *     MiSufficientAvailablePages
 *     MiTradePage
 *     MiTrimNoStealPagesFromWorkingSets
 *     MiUnlockPage
 *     MiUpdateLargePageBitMap
 *     qsort
 */

__int64 __fastcall MiFindContiguousPagesEx(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        int a5,
        __int64 a6,
        int a7,
        unsigned int a8,
        char a9,
        int a10,
        char a11,
        __int64 a12,
        __int64 a13,
        ULONG_PTR *a14)
{
  __int64 v15; // r15
  int v16; // r13d
  __int64 v18; // r12
  __int64 CurrentIrql; // rdi
  __int64 v20; // r9
  unsigned int *v21; // rax
  __int64 v22; // r10
  unsigned int *v23; // r8
  unsigned int v24; // ebx
  __int64 v25; // r9
  unsigned __int64 v26; // rax
  __int64 v27; // r14
  unsigned int v28; // edi
  _BYTE *v29; // r9
  int v30; // esi
  int *v31; // r8
  unsigned int v32; // eax
  __int64 v33; // rax
  __int64 v34; // rdi
  char v35; // dl
  unsigned __int64 v36; // rsi
  unsigned __int64 v37; // r13
  __int64 v38; // rdx
  ULONG_PTR v39; // r15
  unsigned __int64 v40; // r14
  __int64 *v41; // r12
  ULONG_PTR v42; // rsi
  int v43; // r13d
  __int64 v44; // rax
  unsigned __int64 v45; // rcx
  __int64 v46; // rcx
  __int64 *v47; // r13
  unsigned __int64 v48; // rsi
  unsigned __int64 v49; // rsi
  unsigned int v50; // edi
  int v52; // ecx
  __int64 v53; // rbx
  __int64 *v54; // rsi
  unsigned int v55; // r14d
  unsigned int v56; // ecx
  unsigned int j; // r9d
  unsigned __int64 v58; // rdx
  unsigned __int64 v59; // r8
  __int64 v60; // r8
  __int64 *v61; // rcx
  int v62; // r11d
  _DWORD *v63; // r10
  unsigned int i; // ecx
  __int64 v65; // rax
  __int64 LargeNodePage; // rax
  __int64 v67; // rdi
  unsigned __int8 v68; // r15
  unsigned int v69; // esi
  __int64 v70; // rdi
  char v71; // bl
  __int64 *v72; // rdi
  unsigned int *v73; // rdx
  ULONG_PTR v74; // rcx
  __int64 v75; // rcx
  __int64 v76; // rcx
  unsigned int v77; // eax
  char v78; // r9
  ULONG_PTR v79; // rdi
  __int64 v80; // rdx
  _QWORD *v81; // rcx
  unsigned __int64 v82; // rax
  _DWORD *v83; // r13
  _DWORD *v84; // r15
  _DWORD *v85; // rsi
  void *v86; // rax
  unsigned int v87; // edx
  __int64 v88; // r9
  __int64 v89; // rcx
  unsigned int v90; // eax
  unsigned int v91; // r8d
  unsigned __int64 v92; // rcx
  unsigned int *v93; // rdx
  __int64 v94; // rcx
  __int64 v95; // rax
  __int64 v96; // rcx
  char v97; // dl
  int v98; // [rsp+20h] [rbp-E0h]
  unsigned __int64 v99; // [rsp+20h] [rbp-E0h]
  int v100; // [rsp+28h] [rbp-D8h]
  int v101; // [rsp+50h] [rbp-B0h]
  int v102; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v103; // [rsp+58h] [rbp-A8h]
  int v104; // [rsp+60h] [rbp-A0h]
  __int64 v105; // [rsp+68h] [rbp-98h]
  signed int v106; // [rsp+70h] [rbp-90h]
  int v107; // [rsp+74h] [rbp-8Ch]
  unsigned int v108; // [rsp+78h] [rbp-88h]
  unsigned __int64 v109; // [rsp+80h] [rbp-80h]
  _BYTE *v110; // [rsp+88h] [rbp-78h]
  int v111; // [rsp+90h] [rbp-70h]
  BOOL v112; // [rsp+94h] [rbp-6Ch]
  __int64 v113; // [rsp+98h] [rbp-68h]
  __int64 v114; // [rsp+A0h] [rbp-60h]
  int v115; // [rsp+A8h] [rbp-58h]
  _DWORD *v116; // [rsp+B0h] [rbp-50h]
  int *v117; // [rsp+B8h] [rbp-48h]
  int v118; // [rsp+C0h] [rbp-40h]
  unsigned __int64 v119; // [rsp+C8h] [rbp-38h]
  __int64 *v120; // [rsp+D0h] [rbp-30h]
  __int64 v121; // [rsp+D8h] [rbp-28h]
  __int64 v122; // [rsp+E0h] [rbp-20h]
  __int64 v123; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int64 v124; // [rsp+F8h] [rbp-8h]
  unsigned __int64 v125; // [rsp+100h] [rbp+0h] BYREF
  __int64 v126; // [rsp+108h] [rbp+8h]
  unsigned __int64 v127; // [rsp+110h] [rbp+10h]
  unsigned __int64 v128; // [rsp+118h] [rbp+18h]
  __int64 v129; // [rsp+120h] [rbp+20h]
  __int64 v130; // [rsp+128h] [rbp+28h]
  unsigned int *v131; // [rsp+130h] [rbp+30h]
  __int64 v132; // [rsp+138h] [rbp+38h]
  ULONG_PTR v133; // [rsp+140h] [rbp+40h]
  ULONG_PTR *v134; // [rsp+148h] [rbp+48h]
  __int64 *v135; // [rsp+150h] [rbp+50h]
  unsigned int *v136; // [rsp+158h] [rbp+58h]
  _BYTE *v137; // [rsp+160h] [rbp+60h]
  _QWORD v138[2]; // [rsp+170h] [rbp+70h] BYREF
  unsigned __int64 v139; // [rsp+180h] [rbp+80h]
  int v140; // [rsp+188h] [rbp+88h]
  int v141; // [rsp+18Ch] [rbp+8Ch]
  __int64 v142; // [rsp+190h] [rbp+90h]
  unsigned __int64 v143; // [rsp+198h] [rbp+98h]
  __int64 v144; // [rsp+1A0h] [rbp+A0h]
  __int64 v145; // [rsp+1A8h] [rbp+A8h]
  __int128 v146; // [rsp+1B0h] [rbp+B0h] BYREF
  _QWORD v147[2]; // [rsp+1C0h] [rbp+C0h] BYREF
  _OWORD v148[2]; // [rsp+1D0h] [rbp+D0h] BYREF
  __int128 v149; // [rsp+1F0h] [rbp+F0h]
  __int128 v150; // [rsp+200h] [rbp+100h]
  _QWORD v151[2]; // [rsp+210h] [rbp+110h] BYREF
  _BYTE v152[128]; // [rsp+220h] [rbp+120h] BYREF

  v15 = a1;
  v16 = a10;
  v103 = a6;
  v115 = a7;
  v113 = a12;
  v119 = a3;
  v105 = a1;
  v134 = a14;
  v106 = a8;
  v101 = a10;
  v114 = a13;
  v146 = 0LL;
  memset_0(v152, 0, sizeof(v152));
  v18 = 0LL;
  v102 = 0;
  *(_QWORD *)&v150 = 0LL;
  DWORD2(v150) = 0;
  v123 = 0LL;
  v124 = 0LL;
  v126 = 0LL;
  v130 = 0LL;
  memset(v148, 0, sizeof(v148));
  v149 = 0LL;
  if ( (MiZeroCont & 1) != 0 )
  {
    memset_0(MiCont, 0, 0x354uLL);
  }
  if ( a13 )
  {
    *(_DWORD *)(a13 + 12) = 0;
  }
  CurrentIrql = KeGetCurrentIrql();
  v121 = CurrentIrql;
  if ( (unsigned __int8)CurrentIrql > 2u )
  {
    return 3221225659LL;
  }
  if ( a8 < (unsigned __int16)KeNumberNodes
    && !*(_QWORD *)(*(_QWORD *)(v15 + 16) + 57216LL * a8 + 14976)
    && (MiFlags & 0x30) != 0 )
  {
    return 3221225495LL;
  }
  if ( (_BYTE)CurrentIrql == 2 || (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) != 0 )
  {
    v16 = a10 | 8;
    v101 = a10 | 8;
  }
  if ( (v16 & 0x20000000) == 0 && (int)MiAcquireNonPagedResources((ULONG *)v15, v103, 0LL, 2u) < 0 )
  {
    return 3221225626LL;
  }
  if ( v113 )
  {
    v118 = v103 + (*(_DWORD *)(v113 + 40) >> 12);
  }
  else
  {
    v118 = 0;
  }
  if ( (v16 & 0x40) != 0 )
  {
    if ( a2 == 0x100000 )
    {
      v16 |= 0x8000u;
    }
    v60 = !_bittest64(&KeFeatureBits, 0x25u);
    v61 = &MiPageSizes[v60];
    do
    {
      if ( v103 == *v61 )
      {
        break;
      }
      LODWORD(v60) = v60 + 1;
      ++v61;
    }
    while ( (unsigned int)v60 < 3 );
    v62 = (unsigned __int16)KeNumberNodes;
    if ( (((unsigned __int8)&v125 - 48) & 4) != 0 )
    {
      LODWORD(v148[0]) = (unsigned __int16)KeNumberNodes;
    }
    v63 = v148;
    if ( (((unsigned __int8)&v125 - 48) & 4) != 0 )
    {
      v63 = (_DWORD *)v148 + 1;
    }
    memset64(v63, (unsigned __int16)KeNumberNodes | ((unsigned __int64)(unsigned __int16)KeNumberNodes << 32), 1uLL);
    if ( (((unsigned __int8)&v125 - 48) & 4) == 0 )
    {
      v63[2] = v62;
    }
    for ( i = 0; ; ++i )
    {
      if ( i >= 3 )
      {
        goto LABEL_131;
      }
      v65 = i;
      if ( a4 == MiPageSizes[v65] )
      {
        break;
      }
    }
    v18 = MiDemandLargePageCoalesceTimeBounds[v65];
LABEL_131:
    v150 = 0LL;
    *((_QWORD *)&v149 + 1) = v18;
    LargeNodePage = MiFindLargeNodePage((_QWORD *)v15, a8, v60, v60, v16, v115, (ULONG64 *)v148);
    v67 = LargeNodePage;
    if ( LargeNodePage )
    {
      MiGetPfnPageSizeIndex(LargeNodePage);
      MiInitializeFoundLargeNodePage(v67, v16, a11);
      v49 = v103;
      v79 = 0xAAAAAAAAAAAAAAABuLL * ((v67 + 0x220000000000LL) >> 4);
      if ( v79 + v103 - 1 <= v119 )
      {
        v80 = v113;
        *v134 = v79;
        if ( v80 )
        {
          v81 = (_QWORD *)(v80 + 8 * (((unsigned __int64)*(unsigned int *)(v80 + 40) >> 12) + 6));
          if ( v49 )
          {
            v82 = v49;
            do
            {
              *v81++ = v79++;
              --v82;
            }
            while ( v82 );
          }
          *(_DWORD *)(v80 + 40) += (_DWORD)v49 << 12;
        }
        return 0LL;
      }
      MiFreeContiguousPages(v79, v103, 0);
      v50 = -1073741801;
    }
    else
    {
      v49 = v103;
      v50 = -1073741801;
    }
    goto LABEL_80;
  }
  if ( (*(_DWORD *)(v15 + 4) & 0x10) == 0 && !(unsigned int)MiSufficientAvailablePages(v15, v103 + 160) )
  {
    v49 = v103;
    v50 = -1073741670;
    goto LABEL_80;
  }
  MiInitializePageColorBase(
    (__int64)&KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink,
    3,
    0,
    (__int64)&v146);
  v20 = 4LL;
  if ( (_BYTE)CurrentIrql != 2 )
  {
    v20 = 0LL;
  }
  if ( !(unsigned int)MiCreateUltraThreadContext(v152, &v146, 8LL, v20) )
  {
    v49 = v103;
    v50 = -1073741670;
    goto LABEL_80;
  }
  v112 = 0;
  if ( (v16 & 0xB800008) == 0x8000000 )
  {
    v112 = (MiFlags & 0x30) != 0;
  }
  if ( a8 >= (unsigned __int16)KeNumberNodes )
  {
    v106 = a8 | 0x80000000;
  }
  v21 = (unsigned int *)MiReferencePageRuns(v15, 1u);
  v22 = v114;
  v23 = v21;
  v117 = (int *)v21;
  v24 = -1;
  v131 = 0LL;
  v25 = *v21 + 1LL;
  v122 = 0LL;
  v125 = a2;
  v136 = &v21[4 * v25];
  v26 = 0LL;
  v129 = 0LL;
  if ( ((a4 - 1) & a4) == 0 )
  {
    v26 = a4;
  }
  v111 = 0;
  v127 = v26;
  v128 = v103;
  LOBYTE(v130) = (v16 & 0x2000) != 0;
  v104 = 0;
  if ( !v114 )
  {
LABEL_26:
    v27 = *(_QWORD *)(v15 + 16);
    v132 = v27;
    LODWORD(v116) = v16 & 0x2000;
    while ( 1 )
    {
      while ( 1 )
      {
        v28 = (unsigned __int8)MmNumberOfChannels;
        v29 = 0LL;
        v110 = 0LL;
        if ( (unsigned __int8)MmNumberOfChannels > 1u )
        {
          v30 = v106;
          if ( v106 >= 0 )
          {
            v75 = 57216LL * (unsigned int)v106;
          }
          else
          {
            if ( v24 == -1 )
            {
              v74 = v119;
              if ( v119 > *(_QWORD *)(v15 + 18504) )
              {
                v74 = *(_QWORD *)(v15 + 18504);
              }
              v24 = MiPageToNode(v74);
              v29 = 0LL;
              v122 = qword_140E2DC50 + 4LL * v24 * (unsigned __int16)KeNumberNodes;
              v131 = (unsigned int *)(v122 + 4LL * (unsigned __int16)KeNumberNodes);
            }
            v75 = 57216LL * v24;
          }
          v76 = v27 + v75;
          if ( (*(_DWORD *)(v76 + 15184) & 1) != 0 )
          {
            v29 = (_BYTE *)(v76 + 15235);
            v110 = (_BYTE *)(v76 + 15235);
            if ( !a9 )
            {
              v77 = 0;
              if ( (_BYTE)v28 )
              {
                do
                {
                  if ( !*v29 )
                  {
                    break;
                  }
                  ++v29;
                  ++v77;
                }
                while ( v77 < v28 );
                v110 = v29;
              }
              LOBYTE(v28) = 1;
            }
          }
        }
        else
        {
          v30 = v106;
        }
        v31 = v117;
        v137 = &v29[(unsigned __int8)v28];
        do
        {
          v126 = v119;
          v32 = *v31;
          v107 = 0;
LABEL_31:
          while ( v32 )
          {
            v33 = v32 - 1;
            v108 = v33;
            v34 = v136[2 * v33];
            v35 = v136[2 * v33 + 1];
            v33 *= 2LL;
            v123 = *(_QWORD *)&v31[2 * v33 + 4];
            v124 = *(_QWORD *)&v31[2 * v33 + 6] + v123;
            if ( v125 >= v124 )
            {
              break;
            }
            if ( v30 >= 0 )
            {
              v32 = v108;
              if ( (_DWORD)v34 != v30 )
              {
                continue;
              }
            }
            if ( v29 )
            {
              v32 = v108;
              if ( v35 != *v29 )
              {
                continue;
              }
            }
            while ( 1 )
            {
              if ( !(unsigned int)MiCollapseRunTopDown((__int64)&v123)
                || !*(_QWORD *)(*(_QWORD *)(v15 + 16) + 57216 * v34 + 14976) && (MiFlags & 0x30) != 0 )
              {
                v30 = v106;
                v31 = v117;
                v29 = v110;
                v32 = v108;
                goto LABEL_31;
              }
              v36 = v124;
              v37 = v128;
              v109 = v128;
              if ( (_BYTE)v130 )
              {
                if ( v128 > v124 - v123 )
                {
                  v37 = v124 - v123;
                }
                v109 = v37;
              }
              v38 = v114;
              v39 = v124 - v37;
              v102 = 0;
              v133 = v124 - v37;
              v40 = 0LL;
              if ( v114 )
              {
                v56 = *(_DWORD *)(v114 + 4);
                if ( v56 )
                {
                  for ( j = v107; j < v56; v107 = j )
                  {
                    if ( v39 >= *(_QWORD *)(v38 + 8LL * j + 24) )
                    {
                      if ( v39 == *(_QWORD *)(v38 + 8LL * j + 24) )
                      {
                        v40 = v127;
                        v107 = j + 1;
                      }
                      break;
                    }
                    v38 = v114;
                    ++j;
                  }
                }
              }
              v41 = (__int64 *)(48 * v39 - 0x220000000000LL);
              v120 = v41;
              if ( !(_BYTE)v130 )
              {
                if ( v40 )
                {
                  goto LABEL_44;
                }
                v40 = MiPfnsWorthTrying(v105, 48 * v39 - 0x220000000000LL, v128, v101, &v102);
              }
              if ( v40 )
              {
                goto LABEL_44;
              }
              if ( (v102 & 1) != 0 )
              {
                ++dword_140EF5508;
                MiAdjustCachedStacks(v105, 1);
              }
              v145 = v113;
              v42 = v36 - v37;
              v138[0] = v105;
              v138[1] = v152;
              v140 = v101;
              v144 = v126;
              v139 = v37;
              v43 = 0;
              v143 = 0LL;
              v102 = 0;
              v141 = 0;
              v142 = -1LL;
              v40 = v109;
              v135 = &v41[6 * v109];
              do
              {
                v44 = MiTradePage((__int64)v138, v42, &v102);
                v45 = v44;
                if ( v44 )
                {
                  v139 -= v44;
                  if ( !v139 )
                  {
                    ++dword_140EF541C;
                    v46 = v113;
                    v40 = 0LL;
                    goto LABEL_60;
                  }
                }
                else
                {
                  v45 = 1LL;
                  if ( v143 > 1 )
                  {
                    if ( v42 == (v42 & ~(v143 - 1)) )
                    {
                      v45 = v143;
                    }
                    else
                    {
                      v45 = (~(v143 - 1) & (v42 + v143 - 1)) - v42;
                    }
                  }
                  if ( !v43 )
                  {
                    if ( v143 )
                    {
                      v40 = v39 + v109 - (v42 & ~(v143 - 1));
                    }
                    v43 = 1;
                  }
                  if ( !(_DWORD)v116 )
                  {
                    goto LABEL_71;
                  }
                  if ( v45 >= v39 + v109 - v42 )
                  {
                    goto LABEL_59;
                  }
                }
                v142 = -1LL;
                v42 += v45;
                v41 += 6 * v45;
              }
              while ( v41 < v135 );
              if ( (_DWORD)v116 )
              {
LABEL_59:
                v46 = v113;
                goto LABEL_60;
              }
LABEL_71:
              ++dword_140EF5500;
              v48 = v109 - v139;
              dword_140EF5504 = -1431655765 * ((__int64)(v41 + 0x44000000000LL) >> 4);
              v46 = v113;
              if ( v113 )
              {
                *(_DWORD *)(v113 + 40) += -4096 * v48;
              }
              if ( v48 )
              {
                do
                {
                  v41 -= 6;
                  MiReleaseFreshPage(v41);
                  --v48;
                }
                while ( v48 );
                goto LABEL_59;
              }
LABEL_60:
              if ( v46 )
              {
                v52 = *(_DWORD *)(v46 + 40) >> 12;
                if ( v52 == v118 )
                {
                  goto LABEL_87;
                }
                v128 = (unsigned int)(v118 - v52);
              }
              else if ( !v40 )
              {
                goto LABEL_87;
              }
              v47 = v120;
              v15 = v105;
              if ( *((_QWORD *)qword_140E30108 + (((unsigned __int64)v120[5] >> 43) & 0x3FF)) == v105 )
              {
                if ( MiIsPageOnBadList((__int64)v120) )
                {
                  if ( (_BYTE)v121 == 2 )
                  {
                    v68 = 17;
                    v69 = 0;
                    while ( _interlockedbittestandset64((volatile signed __int32 *)v47 + 6, 0x3FuLL) )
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
                      while ( v47[3] < 0 );
                    }
                  }
                  else
                  {
                    v68 = MiLockPageInline((__int64)v47);
                  }
                  if ( MiIsPageOnBadList((__int64)v47) )
                  {
                    if ( (v101 & 0x10000000) != 0 )
                    {
                      MiUnlockPage((__int64)v47, v68);
                      v31 = v117;
                      v32 = 0;
                      v29 = v110;
                      v15 = v105;
                      v30 = v106;
                      v112 = 0;
                      goto LABEL_31;
                    }
                  }
                  else
                  {
                    v111 = 1;
                  }
                  MiUnlockPage((__int64)v47, v68);
                  v36 = v124;
                  v37 = v109;
LABEL_44:
                  v15 = v105;
                  goto LABEL_45;
                }
                v111 = 1;
              }
              v36 = v124;
              v37 = v109;
LABEL_45:
              if ( (v102 & 2) != 0 )
              {
                v104 |= 1u;
              }
              if ( v40 >= v36 - v123 || !(_BYTE)v130 && v36 - v123 - v40 < v37 )
              {
                v126 = v36 - v40 - 1;
              }
              v124 = v36 - v40;
            }
          }
          if ( !v29 )
          {
            goto LABEL_77;
          }
          v110 = ++v29;
        }
        while ( v29 < v137 );
        if ( v24 == -1 )
        {
          break;
        }
        v73 = (unsigned int *)(v122 + 4);
        v122 = (__int64)v73;
        if ( v73 == v131 )
        {
          break;
        }
        v24 = *v73;
        v27 = v132;
      }
LABEL_77:
      if ( !v112 || !v111 )
      {
        v16 = v101;
        v49 = v103;
        goto LABEL_79;
      }
      v49 = v103;
      if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x100000) != 0 )
      {
        v147[1] = 16LL;
        v96 = *(_QWORD *)&KeGetCurrentThread()[1].CurrentRunTime;
        v151[1] = v103 << 12;
        v151[0] = v96;
        v147[0] = v151;
        EtwTraceKernelEvent((unsigned int)v147, 1, 537919488, 625, 5249538);
      }
      ++dword_140EF564C;
      v16 = v101;
      v97 = v104;
      if ( (v101 & 0x4000000) == 0 )
      {
        v97 = v104 & 0xFE;
      }
      if ( !(unsigned int)MiTrimNoStealPagesFromWorkingSets(v15, v97 | 2u) )
      {
        break;
      }
      v27 = v132;
      v24 = -1;
      v112 = 0;
      v111 = 0;
      v104 = 0;
      v114 = 0LL;
    }
    v31 = v117;
LABEL_79:
    v50 = -1073741801;
    MiDereferencePageRuns((__int64)v31);
LABEL_80:
    MiDeleteUltraThreadContext((__int64)v152);
    if ( (v16 & 0x20000000) == 0 )
    {
      MiReleaseNonPagedResources(v15, v49);
    }
    return v50;
  }
  if ( (v16 & 0x2000) != 0
    || MmNumberOfChannels != 1
    || v23 != *(unsigned int **)(v15 + 32)
    || *(_QWORD *)(v114 + 16) == -1LL && *(_DWORD *)(v114 + 8) >= *(_DWORD *)(v114 + 4) )
  {
    *(_QWORD *)(v114 + 4) = 0LL;
    goto LABEL_26;
  }
  if ( v103 == 16 )
  {
    LODWORD(v18) = 2;
    v83 = &unk_140EF5538;
    v84 = &unk_140EF552C;
    v85 = &unk_140EF5544;
    v86 = &unk_140EF5550;
  }
  else if ( v103 == 512 )
  {
    LODWORD(v18) = 1;
    v83 = &unk_140EF5534;
    v84 = &unk_140EF5528;
    v85 = &unk_140EF5540;
    v86 = &unk_140EF554C;
  }
  else
  {
    v83 = &unk_140EF5530;
    v84 = &unk_140EF5524;
    v85 = &unk_140EF553C;
    v86 = &unk_140EF5548;
  }
  v109 = (unsigned __int64)v86;
  v87 = 1;
  v116 = v84;
  v107 = 1;
  v88 = 4LL * (unsigned int)v18;
  ++*(int *)((char *)&MiCont[123] + v88);
  LODWORD(v89) = *(_DWORD *)(v22 + 8);
  v90 = *(_DWORD *)(v22 + 4);
  v110 = (_BYTE *)v88;
  if ( (unsigned int)v89 < v90 )
  {
    if ( *(_QWORD *)(v22 + 16) != -1LL )
    {
      v87 = 2;
    }
    v107 = v87;
  }
  v91 = 0;
LABEL_200:
  v108 = v91;
  if ( v91 >= v87 )
  {
    ++MiCont[(unsigned int)v18 + 141];
    qsort((void *)(v22 + 24), *(unsigned int *)(v22 + 4), 8uLL, MiSortBestStealCandidates);
    v15 = v105;
    LOWORD(v16) = v101;
    v111 = 1;
    goto LABEL_26;
  }
  if ( (_DWORD)v89 == v90 )
  {
    v92 = v119;
    ++*(int *)((char *)&MiCont[126] + v88);
    v93 = (unsigned int *)v117;
    v100 = v106;
    v99 = v92;
    v94 = v105;
    *(_DWORD *)(v22 + 8) = 0;
    MiFindBestLargePageStealCandidates(v94, v93, v18, a2, v99, v100, (int *)v22);
    v22 = v114;
    v88 = (__int64)v110;
    if ( *(_DWORD *)(v114 + 4) )
    {
      ++*v84;
    }
    else
    {
      ++*v83;
    }
  }
  while ( 1 )
  {
    while ( 1 )
    {
      v89 = *(unsigned int *)(v22 + 8);
      v90 = *(_DWORD *)(v22 + 4);
      if ( (unsigned int)v89 >= v90 )
      {
        v84 = v116;
        v91 = v108 + 1;
        v87 = v107;
        goto LABEL_200;
      }
      v133 = *(_QWORD *)(v22 + 8 * v89 + 24);
      v39 = v133;
      *(_DWORD *)(v22 + 8) = v89 + 1;
      v120 = (__int64 *)(48 * v39 - 0x220000000000LL);
      if ( !MiPfnsWorthTrying(v105, (unsigned __int64)v120, v103, v101, &v102) )
      {
        break;
      }
      v88 = (__int64)v110;
      v22 = v114;
      ++*(int *)((char *)&MiCont[138] + (_QWORD)v110);
    }
    if ( (v102 & 1) != 0 )
    {
      ++dword_140EF5508;
      MiAdjustCachedStacks(v105, 1);
    }
    if ( !MiClaimPhysicalRun(v105, v39, v103, v119, (__int64)v152, v101, 0, v113, 0LL, &v102) )
    {
      break;
    }
    v88 = (__int64)v110;
    v22 = v114;
    ++*(_DWORD *)v109;
    if ( (v102 & 2) != 0 )
    {
      v104 |= 1u;
    }
  }
  v95 = v114;
  ++*v85;
  *(_DWORD *)(v95 + 12) = 1;
LABEL_87:
  MiDereferencePageRuns((__int64)v117);
  MiDeleteUltraThreadContext((__int64)v152);
  v53 = v103;
  if ( (v101 & 0x2000) != 0 )
  {
    v54 = v120;
    v55 = v115;
  }
  else
  {
    v58 = (v39 + 511) & 0xFFFFFFFFFFFFFE00uLL;
    v59 = (v103 + v39) & 0xFFFFFFFFFFFFFE00uLL;
    if ( v58 < v59 && (v101 & 0x80001000) != 0x80001000 )
    {
      v78 = 7;
      if ( (_BYTE)v121 != 2 )
      {
        v78 = 3;
      }
      MiUpdateLargePageBitMap(v105, v58, v59 - v58, v78);
    }
    v54 = v120;
    v55 = v115;
    MiConvertContiguousPages(v120, v53, v115, v121);
  }
  if ( (v101 & 0x40000000) == 0 )
  {
    v70 = 3 * v53;
    v71 = a11 | 4;
    v72 = &v54[2 * v70];
    if ( (_BYTE)v121 != 2 )
    {
      v71 = a11;
    }
    do
    {
      LOWORD(v98) = ((v101 & 0x100000) != 0) + 1;
      MiSetPfnOwnedAndActive((__int64)v54, v71, -8LL, v55, v98);
      v54 += 6;
    }
    while ( v54 != v72 );
    v39 = v133;
  }
  *v134 = v39;
  return 0LL;
}

/*
 * XREFs of MiResolvePageFileFault
 * Callers:
 *     MiDispatchFault
 *     MiIssueFlowThroughFault
 *     MiResolveProtoPteFault
 * Callees:
 *     ExAcquireRundownProtection_0
 *     memset_0
 *     MI_CLEAR_PTE_BITS_FOR_READ_CLUSTER
 *     MI_PROTO_FORMAT_COMBINED
 *     MI_READ_PTE_LOCK_FREE
 *     MiAdvanceFaultList
 *     MiAllocateInPageSupport
 *     MiComputeFaultCluster
 *     MiComputeFaultNode
 *     MiFlowThroughInsertNode
 *     MiFreeInPageSupportBlock
 *     MiGetAvailablePagesBelowPriority
 *     MiGetCurrentSlabIdentity
 *     MiGetPageChain
 *     MiGetPagingFileOffset
 *     MiGetProtoPteAddress
 *     MiGetSystemRegionType
 *     MiInitializePageChainPacket
 *     MiInitializeReadInProgressPfn
 *     MiIsPteInStore
 *     MiIsStoreProcess
 *     MiKernelStackVaToStackNode
 *     MiLocateAddress
 *     MiLockSetPfnPriority
 *     MiLockVadTree
 *     MiObtainFaultCharges
 *     MiObtainProtoReference
 *     MiProtectionToCacheAttribute
 *     MiReadFromMemoryPagefile
 *     MiReduceMdl
 *     MiReleaseFreshPage
 *     MiReleaseFreshPageAtDpc
 *     MiReturnFaultCharges
 *     MiSetInPagePrefetchPriority
 *     MiSharedVaToPartition
 *     MiSufficientAvailablePages
 *     MiSwizzleInvalidPte
 *     MiUnlockProtoPoolPage
 *     MiUnlockVadTree
 *     MiUpdatePageFileHighInPte
 *     PsDereferencePartition
 *     PsGetIoPriorityThread
 *     PsReferencePartitionSafe
 */

__int64 MiResolvePageFileFault(__int64 a1, unsigned __int64 a2, ...)
{
  unsigned __int64 v2; // r12
  __int64 v3; // r13
  int v4; // esi
  __int64 v5; // r15
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rax
  ULONG_PTR v9; // rdi
  ULONG *v10; // rcx
  unsigned __int64 v11; // r13
  int v12; // r12d
  int SystemRegionType; // ecx
  _QWORD *v14; // r15
  __int64 v15; // rax
  int v16; // r14d
  ULONG *v17; // rcx
  unsigned __int64 v18; // r15
  __int64 Process; // r12
  int v20; // eax
  struct _LIST_ENTRY *v21; // r13
  int v22; // r15d
  unsigned __int64 v23; // r9
  int v24; // eax
  char v25; // r8
  int v26; // eax
  bool v27; // zf
  int v28; // edx
  int v29; // esi
  ULONG *v30; // r12
  volatile signed __int64 *v31; // r12
  unsigned int v32; // edi
  unsigned __int64 v33; // rdi
  _QWORD *v34; // r13
  unsigned __int64 v35; // rax
  unsigned int v36; // r10d
  unsigned __int64 v37; // r9
  __int64 v38; // r13
  unsigned __int64 AvailablePagesBelowPriority; // rdi
  int v40; // r11d
  volatile signed __int64 *v41; // r13
  volatile signed __int64 *v42; // r15
  int v43; // r14d
  unsigned int v44; // edi
  volatile signed __int64 *v45; // rbx
  unsigned __int64 v46; // rax
  unsigned __int64 v47; // rdx
  unsigned __int64 v48; // r8
  __int64 v49; // rcx
  int v50; // r11d
  unsigned __int64 v51; // rax
  __int64 v52; // r8
  int v53; // edx
  unsigned __int64 v54; // rdx
  unsigned int v55; // eax
  __int64 v56; // rdx
  __int64 v57; // rax
  unsigned __int64 *v58; // r14
  volatile signed __int64 v59; // r13
  char v60; // bl
  __int64 v61; // r9
  __int64 v62; // r8
  int v63; // r15d
  unsigned __int64 v64; // rbx
  __int64 v65; // rax
  int v66; // r9d
  ULONG_PTR v67; // rcx
  _QWORD *v68; // rdi
  __int64 v69; // rcx
  unsigned __int64 v70; // rdx
  unsigned int v71; // r12d
  unsigned int PagingFileOffset; // eax
  unsigned __int8 v73; // r8
  unsigned int v74; // r13d
  unsigned int v75; // r11d
  __int64 updated; // rdi
  unsigned __int64 v77; // r12
  __int64 v78; // r15
  unsigned __int64 v79; // r12
  int v80; // edi
  unsigned int v81; // eax
  unsigned int v82; // r10d
  unsigned int v83; // r13d
  __int64 v84; // r11
  __int64 v85; // rdi
  __int64 v86; // r15
  unsigned __int64 v87; // rax
  unsigned __int64 v88; // rax
  __int64 v89; // rax
  int v90; // edx
  __int64 v91; // r8
  __int64 v92; // r9
  ULONG_PTR v93; // r8
  int v94; // ebx
  __int64 v95; // r13
  unsigned __int64 v96; // rax
  ULONG v97; // eax
  unsigned int v98; // edx
  unsigned __int64 v99; // rax
  char v101; // r9
  _QWORD *v102; // r15
  __int64 v103; // rdx
  __int64 v104; // r8
  int v105; // eax
  int v106; // eax
  unsigned __int64 v107; // rdi
  __int64 v108; // rcx
  __int64 v109; // rax
  unsigned __int64 v110; // r9
  char v111; // al
  __int64 v112; // r9
  volatile signed __int64 *v113; // rax
  _QWORD *v114; // rbx
  __int64 v115; // rax
  volatile signed __int64 *v116; // rbx
  unsigned int v117; // r15d
  _QWORD *v118; // rax
  int v119; // eax
  __int64 v120; // rdx
  unsigned __int64 v121; // r9
  unsigned int v122; // ebx
  unsigned __int64 v123; // rdx
  int v124; // ebx
  unsigned __int64 v125; // rdx
  unsigned __int64 v126; // rbx
  unsigned __int64 v127; // rdx
  __int64 v128; // rdx
  unsigned int v129; // r9d
  unsigned __int64 v130; // rax
  unsigned __int64 v131; // rcx
  unsigned __int64 v132; // rdx
  __int64 v133; // rdx
  unsigned __int8 v134; // [rsp+78h] [rbp-90h]
  char v135; // [rsp+78h] [rbp-90h]
  ULONG *v136; // [rsp+80h] [rbp-88h]
  unsigned int v137; // [rsp+88h] [rbp-80h]
  unsigned int v138; // [rsp+88h] [rbp-80h]
  unsigned int v139; // [rsp+88h] [rbp-80h]
  unsigned __int64 v140; // [rsp+90h] [rbp-78h] BYREF
  unsigned __int64 v141; // [rsp+98h] [rbp-70h]
  __int64 v142; // [rsp+A0h] [rbp-68h] BYREF
  _QWORD *v143; // [rsp+A8h] [rbp-60h]
  unsigned int v144; // [rsp+B0h] [rbp-58h]
  int v145; // [rsp+B4h] [rbp-54h]
  unsigned __int64 v146; // [rsp+B8h] [rbp-50h]
  __int64 v147; // [rsp+C0h] [rbp-48h]
  struct _LIST_ENTRY *Address; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v149; // [rsp+D0h] [rbp-38h]
  int v150; // [rsp+D8h] [rbp-30h]
  __int128 v151; // [rsp+E0h] [rbp-28h]
  unsigned __int64 v152; // [rsp+F0h] [rbp-18h]
  volatile signed __int64 *v153; // [rsp+F8h] [rbp-10h]
  __int64 v154; // [rsp+100h] [rbp-8h] BYREF
  unsigned __int64 v155; // [rsp+108h] [rbp+0h]
  unsigned int *v156; // [rsp+110h] [rbp+8h]
  __int64 v157; // [rsp+118h] [rbp+10h] BYREF
  __int64 v158; // [rsp+120h] [rbp+18h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+128h] [rbp+20h]
  __int64 v160; // [rsp+130h] [rbp+28h]
  __int64 v161; // [rsp+138h] [rbp+30h]
  _BYTE v162[88]; // [rsp+148h] [rbp+40h] BYREF
  __int128 v163; // [rsp+1A0h] [rbp+98h]
  unsigned __int64 v164; // [rsp+1B0h] [rbp+A8h]
  unsigned int v166; // [rsp+208h] [rbp+100h]
  ULONG_PTR v168; // [rsp+218h] [rbp+110h] BYREF
  volatile signed __int64 **v169; // [rsp+220h] [rbp+118h]
  va_list va1; // [rsp+228h] [rbp+120h] BYREF
  va_list va; // [rsp+218h] [rbp+110h]

  va_start(va1, a2);
  va_start(va, a2);
  v168 = va_arg(va1, _QWORD);
  v169 = va_arg(va1, volatile signed __int64 **);
  v2 = *(_QWORD *)a1;
  v3 = *(_QWORD *)(a1 + 56);
  v4 = 0;
  v5 = *(_QWORD *)(a1 + 16);
  v157 = 0LL;
  v160 = 0LL;
  v146 = v2;
  v156 = (unsigned int *)v3;
  v7 = MI_READ_PTE_LOCK_FREE(a2);
  v155 = v7;
  CurrentThread = KeGetCurrentThread();
  if ( ((__int64)CurrentThread[1].Queue & 4) != 0 )
  {
    if ( v168 )
    {
      MiUnlockProtoPoolPage(v168, 0x11u);
    }
    return 3221225633LL;
  }
  if ( (v7 & 0x800) != 0 )
  {
    v8 = v7;
    if ( qword_140E2DE00 )
    {
      if ( (v7 & 0x10) != 0 )
      {
        v8 = v7 & 0xFFFFFFFFFFFFFFEFuLL;
      }
      else
      {
        v8 = v7 & ~qword_140E2DE00;
      }
    }
    v4 = 16;
    v149 = 48 * ((v8 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
    v140 = *(_QWORD *)(v149 + 16);
    v9 = v168;
    v10 = (ULONG *)*((_QWORD *)qword_140E30208 + ((*(_QWORD *)(v149 + 40) >> 43) & 0x3FFLL));
  }
  else
  {
    v149 = 0LL;
    v9 = v168;
    v140 = v7;
    if ( v168 )
    {
      v10 = MiSharedVaToPartition(v3, v2, a2);
    }
    else
    {
      v10 = (ULONG *)*((_QWORD *)qword_140E30208 + *(unsigned __int16 *)(v3 + 174));
    }
  }
  v11 = 0LL;
  v136 = v10;
  v153 = 0LL;
  v143 = 0LL;
  v12 = 2;
  LODWORD(v147) = 2;
  if ( (v5 & 1) != 0 )
  {
    v110 = v5 & 0xFFFFFFFFFFFFFFFEuLL;
    v111 = *(_BYTE *)(v5 & 0xFFFFFFFFFFFFFFFEuLL);
    switch ( v111 )
    {
      case 5:
        v119 = *(_DWORD *)(v110 + 56);
        if ( (v119 & 4) != 0 && ((v119 & 0x10) != 0 || !MiIsPteInStore((__int64)v10, v140)) )
        {
          if ( v9 )
          {
            MiUnlockProtoPoolPage(v9, 0x11u);
          }
          return 3221225495LL;
        }
        if ( (*(_DWORD *)(v110 + 56) & 0x20) != 0 )
        {
          v4 |= 0x40u;
        }
        v143 = 0LL;
        break;
      case 2:
        v11 = v5 & 0xFFFFFFFFFFFFFFFEuLL;
        v143 = (_QWORD *)(v5 & 0xFFFFFFFFFFFFFFFEuLL);
        break;
      case 1:
        v143 = (_QWORD *)(v5 & 0xFFFFFFFFFFFFFFFEuLL);
        v11 = v5 & 0xFFFFFFFFFFFFFFFEuLL;
        if ( (v7 & 0x800) != 0 || !(unsigned int)MiGetPagingFileOffset(v7) )
        {
          return 0LL;
        }
        v113 = *(volatile signed __int64 **)(v112 + 112);
        v12 = 0;
        LODWORD(v147) = 0;
        v4 |= 0x20u;
        v153 = v113;
        break;
    }
  }
  SystemRegionType = MiGetSystemRegionType(v146);
  if ( (v5 & 1) != 0 )
  {
    v14 = (_QWORD *)(v5 & 0xFFFFFFFFFFFFFFFEuLL);
    if ( *(_BYTE *)v14 == 4 )
    {
      v15 = v14[6];
      v16 = 129;
      v143 = v14;
      v11 = (unsigned __int64)v14;
      LODWORD(v147) = v12 | 8;
      v17 = (ULONG *)*((_QWORD *)qword_140E30208 + *(unsigned __int16 *)(*(_QWORD *)(v15 + 544) + 1198LL));
      v136 = v17;
LABEL_11:
      v18 = v146;
      goto LABEL_12;
    }
  }
  if ( ((v7 >> 5) & 0x1F) != 0x1F )
  {
    v26 = 1;
    v27 = SystemRegionType == 11;
    v17 = v136;
    if ( v27 )
    {
      v26 = 129;
    }
    v16 = v26;
    goto LABEL_11;
  }
  v18 = v146;
  v16 = 129;
  v118 = MiKernelStackVaToStackNode(v146, 1);
  if ( v118 )
  {
    v17 = (ULONG *)*((_QWORD *)qword_140E30208 + *((unsigned __int16 *)v118 + 20));
    v136 = v17;
    if ( v17 != &MiSystemPartition && (v4 & 0x20) != 0 && *(_BYTE *)v11 == 1 )
    {
      v4 |= 0x80u;
    }
  }
  else
  {
    v17 = &MiSystemPartition;
    v136 = &MiSystemPartition;
  }
  LODWORD(v147) = v12 | 8;
LABEL_12:
  if ( (v4 & 0x20) != 0 && (*(_DWORD *)(v11 + 80) & 0x200) != 0 && MiIsPteInStore((__int64)v17, v7) )
  {
    if ( v9 )
    {
      MiUnlockProtoPoolPage(v9, 0x11u);
    }
    return 0LL;
  }
  v150 = 0;
  v137 = 1;
  Process = (__int64)CurrentThread->ApcState.Process;
  v141 = a2;
  v144 = 2;
  LODWORD(v142) = 16;
  if ( a2 < 0xFFFFF68000000000uLL || a2 > 0xFFFFF6FFFFFFFFFFuLL )
  {
    v134 = 16;
    v99 = MI_READ_PTE_LOCK_FREE(((v18 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
    if ( MI_PROTO_FORMAT_COMBINED(v99) )
    {
      v134 = 48;
    }
    else if ( !*(_QWORD *)(Process + 640) )
    {
      goto LABEL_16;
    }
    LODWORD(v142) = 1;
    goto LABEL_16;
  }
  v134 = v150;
LABEL_16:
  v161 = (v7 >> 5) & 0x1F;
  Address = *(struct _LIST_ENTRY **)(a1 + 88);
  v20 = MiComputeFaultNode(a1, 0LL, &Address);
  v21 = Address;
  v22 = v20;
  v145 = v20;
  if ( Address )
  {
    goto LABEL_17;
  }
  if ( a2 > 0xFFFFF6BFFFFFFF78uLL || a2 < 0xFFFFF68000000000uLL || !MiIsStoreProcess(Process) )
  {
    v23 = v146;
    if ( (v156[46] & 0xF) != 0
      || v146 >= 0xFFFF800000000000uLL
      || (v109 = *(_QWORD *)(Process + 1040), !*(_QWORD *)(v109 + 1168)) && !*(_QWORD *)(v109 + 1176) )
    {
LABEL_238:
      v9 = v168;
      v21 = Address;
      goto LABEL_29;
    }
    v9 = v168;
  }
  MiLockVadTree(1);
  Address = MiLocateAddress(v146);
  v21 = Address;
  MiUnlockVadTree(1, 0x11u);
  if ( v21 )
  {
LABEL_17:
    v23 = v146;
    if ( (HIDWORD(v21[3].Flink) | ((unsigned __int64)BYTE2(Address[2].Flink) << 32)) == 0x7FFFFFFFELL )
    {
      v24 = 7;
      v9 = v168;
      v25 = v134 | 0x80;
      v21 = Address;
      v134 |= 0x80u;
      v144 = 7;
      goto LABEL_30;
    }
    goto LABEL_238;
  }
  v23 = v146;
LABEL_29:
  v24 = v144;
  v25 = v134;
LABEL_30:
  if ( (v7 & 0x800) != 0 )
  {
    LODWORD(v142) = 1;
    v144 = v24 | 1;
  }
  v28 = 0;
  if ( (v140 & 4) != 0 )
  {
    v9 = v168;
    v21 = Address;
    LOBYTE(v28) = (unsigned __int16)v140 >> 12 == v136[301];
  }
  v29 = v28 | v4;
  if ( (_DWORD)v142 == 1 )
  {
    goto LABEL_35;
  }
  if ( dword_140E37518 )
  {
    LODWORD(v142) = 1;
    --dword_140E37518;
LABEL_35:
    v30 = v136;
    goto LABEL_36;
  }
  if ( !v143 )
  {
    if ( v146 > 0x7FFFFFFEFFFFLL )
    {
      LODWORD(v142) = 1;
      if ( (v25 & 0x10) == 0 && (v146 < 0xFFFFF68000000000uLL || v146 > 0xFFFFF6FFFFFFFFFFuLL) )
      {
        v29 |= 4u;
        LODWORD(v142) = 16;
      }
    }
    goto LABEL_35;
  }
  if ( !v21 && v23 <= 0x7FFFFFFEFFFFLL )
  {
    MiLockVadTree(1);
    Address = MiLocateAddress(v146);
    v21 = Address;
    MiUnlockVadTree(1, 0x11u);
  }
  v101 = v29 & 1 | 2;
  if ( (v134 & 0x10) == 0 )
  {
    v101 = v29 & 1;
  }
  v30 = v136;
  LODWORD(v142) = MiComputeFaultCluster((__int64)v136, v143, (__int64)v21, v101);
LABEL_36:
  if ( (v29 & 1) != 0 )
  {
    v97 = v142;
    if ( (unsigned int)v142 > v30[302] )
    {
      v97 = v30[302];
    }
    LODWORD(v142) = v97;
  }
  v153 = (volatile signed __int64 *)MiAllocateInPageSupport(
                                      a2,
                                      v147,
                                      (unsigned int *)&v142,
                                      (ULONG_PTR *)((unsigned __int64)va & -(__int64)(v9 != 0)),
                                      v153);
  v31 = v153;
  if ( !v153 )
  {
    v122 = -1073741670;
LABEL_327:
    if ( v143 )
    {
      *((_BYTE *)v143 + 1) = (v122 == -1073741670) + 1;
    }
    return v122;
  }
  if ( MI_READ_PTE_LOCK_FREE(a2) != v7 )
  {
LABEL_303:
    v122 = -1073740748;
    if ( v168 )
    {
      MiUnlockProtoPoolPage(v168, 0x11u);
    }
    MiFreeInPageSupportBlock((PSLIST_ENTRY)v31);
    goto LABEL_327;
  }
  if ( (v7 & 0x800) != 0 )
  {
    if ( (*(_BYTE *)(v149 + 34) & 0x28) != 0x28
      && (*(_BYTE *)(v149 + 34) & 0x20) != 0
      && v140 == *(_QWORD *)(v149 + 16)
      && (*(_DWORD *)(*(_QWORD *)v149 + 160LL) & 0x80u) == 0 )
    {
      v21 = Address;
      goto LABEL_40;
    }
    goto LABEL_303;
  }
LABEL_40:
  if ( v143 && *(_BYTE *)v143 == 1 )
  {
    MiSetInPagePrefetchPriority((__int64)v143, (__int64)v31);
  }
  v32 = v142;
  if ( (unsigned int)v142 <= 1 || !(unsigned int)MiSufficientAvailablePages((__int64)v136, 0x140uLL) )
  {
    v33 = v141;
LABEL_43:
    v34 = v143;
    goto LABEL_44;
  }
  v70 = a2;
  v71 = 511 - (((unsigned int)a2 >> 3) & 0x1FF);
  LODWORD(v147) = ((unsigned int)a2 >> 3) & 0x1FF;
  if ( (v134 & 0x10) != 0 )
  {
    if ( v21 )
    {
      v107 = v146;
    }
    else
    {
      MiLockVadTree(1);
      v107 = v146;
      Address = MiLocateAddress(v146);
      v21 = Address;
      MiUnlockVadTree(1, 0x11u);
      if ( !v21 )
      {
        goto LABEL_252;
      }
    }
    if ( ((__int64)v21[3].Flink & 0x200000) == 0 )
    {
      MiGetProtoPteAddress((__int64)v21, v107 >> 12, 12, &v157);
      if ( v157 )
      {
        if ( (*(_DWORD *)(v157 + 32) & 0x20000) == 0 )
        {
          v70 = a2;
          v32 = v142;
          v108 = *(_QWORD *)(v157 + 8);
          if ( (unsigned int)((__int64)(v108 + 8LL * *(unsigned int *)(v157 + 44) - a2) >> 3) - 1 < v71 )
          {
            v71 = ((__int64)(v108 + 8LL * *(unsigned int *)(v157 + 44) - a2) >> 3) - 1;
          }
          if ( (unsigned int)((__int64)(a2 - v108) >> 3) < (unsigned int)v147 )
          {
            LODWORD(v147) = (__int64)(a2 - v108) >> 3;
          }
          goto LABEL_97;
        }
      }
    }
LABEL_252:
    v70 = a2;
    v32 = 1;
    LODWORD(v142) = 1;
  }
LABEL_97:
  v34 = v143;
  if ( v143 || (v29 & 4) != 0 )
  {
    LODWORD(v147) = 0;
    if ( !v71 )
    {
      v32 = 1;
    }
    LODWORD(v142) = v32;
  }
  if ( v32 > 1 )
  {
    v140 = v7;
    v139 = v32 - 1;
    v149 = v70 + 8;
    if ( v71 > v32 - 1 )
    {
      v71 = v32 - 1;
    }
    PagingFileOffset = MiGetPagingFileOffset(v7);
    v74 = -3 - PagingFileOffset;
    v142 = PagingFileOffset;
    if ( PagingFileOffset + (unsigned __int64)v71 < 0xFFFFFFFE )
    {
      v74 = v71;
    }
    if ( ((unsigned __int8)v29 & v73) != 0 || v143 )
    {
      v29 |= 8u;
    }
    MI_CLEAR_PTE_BITS_FOR_READ_CLUSTER((__int64 *)&v140);
    if ( v74 )
    {
      updated = v140;
      v77 = v149;
      v78 = v142;
      while ( 1 )
      {
        updated = MiUpdatePageFileHighInPte(updated, ++v78);
        v154 = MI_READ_PTE_LOCK_FREE(v77);
        if ( (v154 & 0x3E0) != 0 && (MI_CLEAR_PTE_BITS_FOR_READ_CLUSTER(&v154), v154 == updated) )
        {
          v141 = v77;
        }
        else if ( (v29 & 8) != 0 )
        {
LABEL_112:
          v7 = v155;
          v22 = v145;
          v75 = v139;
          break;
        }
        v77 += 8LL;
        if ( !--v74 )
        {
          goto LABEL_112;
        }
      }
    }
    v79 = a2;
    v140 = v7;
    v141 = (__int64)(v141 - a2) >> 3;
    v80 = v141;
    LODWORD(v142) = v75 - v141;
    v149 = a2;
    v81 = MiGetPagingFileOffset(v7);
    v147 = v81;
    v83 = v81 - 1;
    if ( v82 <= (unsigned __int64)v81 - 1 )
    {
      v83 = v82;
    }
    MI_CLEAR_PTE_BITS_FOR_READ_CLUSTER((__int64 *)&v140);
    if ( v83 )
    {
      v85 = v140;
      v86 = v147;
      do
      {
        --v86;
        v79 -= 8LL;
        v85 = MiUpdatePageFileHighInPte(v85, v86);
        v154 = MI_READ_PTE_LOCK_FREE(v79);
        if ( (v154 & 0x3E0) != 0 && (MI_CLEAR_PTE_BITS_FOR_READ_CLUSTER(&v154), v154 == v85) )
        {
          v149 = v79;
        }
        else if ( (v29 & 8) != 0 )
        {
          break;
        }
        --v83;
      }
      while ( v83 );
      v7 = v155;
      v22 = v145;
      v84 = v149;
      v80 = v141;
    }
    v87 = v7;
    if ( qword_140E2DE00 )
    {
      if ( (v7 & 0x10) != 0 )
      {
        v87 = v7 & 0xFFFFFFFFFFFFFFEFuLL;
      }
      else
      {
        v87 = v7 & ~qword_140E2DE00;
      }
    }
    v88 = HIDWORD(v87) - (unsigned int)((__int64)(a2 - v84) >> 3);
    if ( v7 && qword_140E2DE00 )
    {
      if ( (v7 & 0x10) != 0 )
      {
        LODWORD(v7) = v7 & 0xFFFFFFEF;
      }
      else
      {
        LODWORD(v7) = ~(_DWORD)qword_140E2DE00 & v7;
      }
    }
    v89 = MiSwizzleInvalidPte((v88 << 32) | (unsigned int)v7);
    v31 = v153;
    v140 = v89;
    v137 = v90 + v80 + 1;
    v33 = v92 - 8 * v91;
    v141 = v33;
    goto LABEL_43;
  }
  v31 = v153;
  v33 = v141;
LABEL_44:
  v35 = MiObtainFaultCharges(v136, v137, v144);
  v149 = v35;
  if ( v137 > v35 )
  {
    v123 = v140;
    if ( qword_140E2DE00 && (v140 & 0x10) == 0 )
    {
      v123 = v140 & ~qword_140E2DE00;
    }
    v126 = v137 - v35;
    v127 = HIDWORD(v123);
    if ( v33 + 8 * v126 <= a2 )
    {
      v128 = v126 + v127;
      v141 = v33 + 8 * v126;
    }
    else
    {
      v141 = a2;
      v128 = ((__int64)(a2 - v33) >> 3) + v127;
    }
    v140 = MiUpdatePageFileHighInPte(v140, v128);
    v36 = v129;
    v137 = v129;
  }
  else
  {
    v36 = v137;
  }
  v37 = 0LL;
  v152 = 0LL;
  v151 = 0LL;
  if ( v34 && *(_BYTE *)v34 == 1 )
  {
    v98 = *((_DWORD *)v34 + 20);
    v38 = (__int64)v136;
    AvailablePagesBelowPriority = MiGetAvailablePagesBelowPriority(v136, ((v98 >> 3) & 7) + 1);
    if ( AvailablePagesBelowPriority > v36 )
    {
      AvailablePagesBelowPriority = v36;
    }
  }
  else
  {
    v38 = (__int64)v136;
    AvailablePagesBelowPriority = v36;
  }
  v40 = 6;
  if ( AvailablePagesBelowPriority )
  {
    if ( (v29 & 0x80u) != 0 )
    {
      if ( !PsReferencePartitionSafe(*(_QWORD *)(v38 + 184)) )
      {
        AvailablePagesBelowPriority = 0LL;
        goto LABEL_49;
      }
      *((_DWORD *)v31 + 48) |= 0x4000000u;
    }
    v93 = v168;
    if ( (v156[46] & 0xF) != 0 || v168 || (unsigned __int8)MiGetCurrentSlabIdentity((__int64)CurrentThread) == 0xFF )
    {
      if ( (v29 & 0x40) != 0 && !v93 && (*(_DWORD *)(v38 + 4) & 8) != 0 )
      {
        v94 = 2;
      }
      else
      {
        v94 = 9;
        if ( (v134 & 0x20) != 0 )
        {
          v94 = v40;
        }
      }
    }
    else
    {
      v94 = 8;
    }
    if ( v152 != v37 )
    {
      goto LABEL_50;
    }
    v158 &= v37;
    v155 = AvailablePagesBelowPriority;
    v145 = MiProtectionToCacheAttribute(v161);
    v95 = (__int64)(v141 << 25) >> 16;
    while ( 1 )
    {
      memset_0(v162, 0, 0x70uLL);
      MiInitializePageChainPacket(
        (__int64)v136,
        v156,
        *(_BYTE *)(a1 + 69) & 1,
        v95,
        v22,
        v145,
        v16,
        -1LL,
        *(_QWORD *)(a1 + 96),
        v94,
        &v158,
        AvailablePagesBelowPriority,
        (__int64)v162);
      MiGetPageChain((__int64)v162);
      AvailablePagesBelowPriority = v164;
      if ( v164 )
      {
        if ( (_QWORD)v151 )
        {
          v152 += v164;
          **((_QWORD **)&v151 + 1) = v163;
          *((_QWORD *)&v151 + 1) = *((_QWORD *)&v163 + 1);
        }
        else
        {
          v151 = v163;
          v152 = v164;
        }
LABEL_152:
        v38 = (__int64)v136;
        goto LABEL_153;
      }
      if ( v94 == 9 )
      {
        goto LABEL_152;
      }
      v120 = v158;
      if ( v158 )
      {
        break;
      }
      if ( v94 == 6 )
      {
        _InterlockedAdd((volatile signed __int32 *)v136 + 4345, v158 + 1);
      }
      else if ( v94 == 8 )
      {
        *(_DWORD *)(a1 + 80) |= 0x10u;
      }
      AvailablePagesBelowPriority = v155;
      v94 = 9;
    }
    v38 = (__int64)v136;
    if ( v136 != *((ULONG **)qword_140E30208 + *((unsigned __int16 *)v156 + 87)) )
    {
      *(_QWORD *)(a1 + 136) = v136;
      ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)v136 + 2297);
      v120 = v158;
    }
    v130 = v155;
    *(_QWORD *)(a1 + 128) = v120;
    *(_QWORD *)(a1 + 144) = v130;
LABEL_153:
    if ( v152 )
    {
      v36 = v137;
      goto LABEL_50;
    }
    if ( (v29 & 0x80u) == 0 )
    {
      goto LABEL_203;
    }
    v124 = *((_DWORD *)v31 + 48);
    PsDereferencePartition(*(_QWORD *)(v38 + 184));
    v37 = v152;
    v36 = v137;
    *((_DWORD *)v31 + 48) = v124 & 0xFBFFFFFF;
  }
LABEL_49:
  if ( !v37 )
  {
LABEL_203:
    if ( v168 )
    {
      MiUnlockProtoPoolPage(v168, 0x11u);
    }
    MiFreeInPageSupportBlock((PSLIST_ENTRY)v31);
    if ( v143 )
    {
      *((_BYTE *)v143 + 1) = 2 - (*(_QWORD *)(a1 + 128) != 0LL);
    }
    MiReturnFaultCharges(v38, v149, v144);
    return 3221225495LL;
  }
LABEL_50:
  if ( AvailablePagesBelowPriority != v36 )
  {
    v121 = v141;
    if ( v141 + 8 * AvailablePagesBelowPriority <= a2 )
    {
      v125 = v140;
      if ( qword_140E2DE00 && (v140 & 0x10) == 0 )
      {
        v125 = v140 & ~qword_140E2DE00;
      }
      v131 = v36 - AvailablePagesBelowPriority;
      v132 = HIDWORD(v125);
      if ( v141 + 8 * v131 > a2 )
      {
        v141 = a2;
        v133 = ((__int64)(a2 - v121) >> 3) + v132;
      }
      else
      {
        v133 = v131 + v132;
        v141 += 8 * v131;
      }
      v140 = MiUpdatePageFileHighInPte(v140, v133);
    }
    v36 = AvailablePagesBelowPriority;
  }
  v41 = v31 + 40;
  v42 = v31 + 34;
  v43 = (*((_DWORD *)v31 + 48) >> 11) & 7;
  v44 = 0;
  v45 = v31 + 40;
  v166 = 0;
  while ( 1 )
  {
    while ( 1 )
    {
      v138 = v36;
      v46 = MI_READ_PTE_LOCK_FREE(v141);
      if ( (v29 & 0x10) != 0 )
      {
LABEL_63:
        v52 = v151;
        if ( (_QWORD)v151 )
        {
          *(_QWORD *)&v151 = *(_QWORD *)v151;
          *((_QWORD *)&v151 + 1) &= -(__int64)(--v152 != 0);
        }
        ++v166;
        *v45 = 0xAAAAAAAAAAAAAAABuLL * ((v52 + 0x220000000000LL) >> 4);
        if ( v141 == a2 )
        {
          LOBYTE(v53) = v43;
        }
        else
        {
          v53 = (*((_DWORD *)v31 + 48) >> 14) & 7;
        }
        MiLockSetPfnPriority(v52, v53);
        goto LABEL_68;
      }
      if ( (v46 & 0xC01) != 0 )
      {
        LOBYTE(v50) = 1;
      }
      else
      {
        v47 = v46;
        if ( qword_140E2DE00 )
        {
          v48 = v140;
          if ( (v46 & 0x10) != 0 )
          {
            v47 = v46 & 0xFFFFFFFFFFFFFFEFuLL;
          }
          else
          {
            v47 = v46 & ~qword_140E2DE00;
          }
          if ( (v140 & 0x10) != 0 )
          {
            v49 = v140;
          }
          else
          {
            v49 = v140 & ~qword_140E2DE00;
          }
        }
        else
        {
          v49 = v140;
          v48 = v140;
        }
        LOBYTE(v50) = 1;
        if ( ((v47 ^ v49) & 0xFFFFFFFF00000000uLL) == 0 && (v46 & 4) != 0 )
        {
          v51 = v46 >> 12;
          if ( (((unsigned __int8)v51 ^ (unsigned __int8)(v48 >> 12)) & 0xF) == 0
            && ((v51 & 0xF) == v136[301]) == (v29 & 1) )
          {
            goto LABEL_63;
          }
        }
      }
      if ( (v29 & 8) != 0 )
      {
        break;
      }
      v29 |= 2u;
      *v45 = qword_140E375B8;
LABEL_68:
      ++v45;
      if ( v143 )
      {
        MiAdvanceFaultList(v143);
      }
      v54 = v140;
      v141 += 8LL;
      v55 = v140;
      if ( qword_140E2DE00 && (v140 & 0x10) == 0 )
      {
        v54 = v140 & ~qword_140E2DE00;
      }
      v56 = HIDWORD(v54) + 1;
      if ( v140 )
      {
        if ( qword_140E2DE00 )
        {
          if ( (v140 & 0x10) != 0 )
          {
            v55 = v140 & 0xFFFFFFEF;
          }
          else
          {
            v55 = ~(_DWORD)qword_140E2DE00 & v140;
          }
        }
      }
      else
      {
        v55 = 0;
      }
      v57 = MiSwizzleInvalidPte((v56 << 32) | v55);
      v36 = v138;
      v44 += v50;
      v140 = v57;
      if ( v44 >= v138 )
      {
        goto LABEL_78;
      }
    }
    v96 = a2;
    if ( v141 > a2 )
    {
      break;
    }
    v116 = v41;
    if ( v44 )
    {
      v117 = v166;
      do
      {
        if ( *v116 != qword_140E375B8 )
        {
          MiReleaseFreshPageAtDpc(48 * *v116 - 0x220000000000LL);
          --v117;
        }
        ++v116;
        --v44;
      }
      while ( v44 );
      v31 = v153;
      v96 = a2;
      v166 = v117;
      v42 = v153 + 34;
    }
    v29 &= ~2u;
    v141 = v96;
    v45 = v41;
    v140 = MI_READ_PTE_LOCK_FREE(v96);
    v36 = 1;
  }
  v36 = v44;
  v138 = v44;
LABEL_78:
  v58 = (unsigned __int64 *)(v141 - 8LL * v36);
  v59 = v31[((__int64)(a2 - (_QWORD)v58) >> 3) + 40];
  v60 = v50 & (v134 >> 4);
  if ( v60 )
  {
    v61 = 0LL;
  }
  else
  {
    v61 = (__int64)((_QWORD)v58 << 25) >> 16;
  }
  *v42 = 0LL;
  v62 = v36 << 12;
  *((_DWORD *)v42 + 10) = v62;
  *((_WORD *)v42 + 5) = 66;
  *((_QWORD *)v42 + 4) = v61 & 0xFFFFFFFFFFFFF000uLL;
  *((_DWORD *)v42 + 11) = v61 & 0xFFF;
  *((_WORD *)v42 + 4) = 8 * ((((unsigned __int64)(v61 & 0xFFF) + v62 + 4095) >> 12) + 6);
  if ( (v29 & 2) != 0 )
  {
    v115 = MiReduceMdl((__int64)v42);
    if ( v115 )
    {
      v58 += v115;
      if ( !v60 )
      {
        *((_QWORD *)v42 + 4) += v115 << 12;
      }
    }
    v63 = *((_DWORD *)v42 + 10) >> 12;
  }
  else
  {
    *((_WORD *)v42 + 5) = 16450;
    v63 = v138;
  }
  v64 = MI_READ_PTE_LOCK_FREE((unsigned __int64)v58);
  if ( v63 == 1 )
  {
    v135 = v134 & 0xF8 | (*((_DWORD *)v31 + 48) >> 11) & 7 | 8;
  }
  else
  {
    v135 = v134 & 0xDF;
  }
  LOBYTE(v150) = v135;
  MiInitializeReadInProgressPfn(v146, (_QWORD *)v31 + 40, v63, v58, (__int64)v31, v135);
  if ( (v29 & 0x10) != 0 )
  {
    if ( qword_140E2DE00 )
    {
      if ( (v64 & 0x10) != 0 )
      {
        v64 &= ~0x10uLL;
      }
      else
      {
        v64 &= ~qword_140E2DE00;
      }
    }
    v114 = (_QWORD *)(48 * ((v64 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL);
    MiFlowThroughInsertNode((__int64)v31, v114);
    v64 = v114[2];
  }
  if ( (v135 & 0x10) != 0 )
  {
    MiObtainProtoReference(v168, 0);
  }
  v65 = MI_READ_PTE_LOCK_FREE(a2);
  *((_QWORD *)v31 + 21) = v65;
  *((_QWORD *)v31 + 29) = a2;
  v140 = v65;
  if ( (int)PsGetIoPriorityThread((__int64)CurrentThread) < 2 )
  {
    v66 |= 0x200u;
  }
  if ( Address && MiVadPageSizes[(LODWORD(Address[3].Flink) >> 19) & 3] == 16 )
  {
    v66 |= 0x200000u;
  }
  v67 = v168;
  *((_DWORD *)v31 + 48) = v66;
  if ( v67 )
  {
    MiUnlockProtoPoolPage(v67, 0x11u);
  }
  v68 = (_QWORD *)v151;
  while ( 1 )
  {
    v69 = (__int64)v68;
    if ( !v68 )
    {
      break;
    }
    v68 = (_QWORD *)*v68;
    *(_QWORD *)&v151 = v68;
    *((_QWORD *)&v151 + 1) &= -(__int64)(--v152 != 0);
    MiReleaseFreshPage(v69);
  }
  v102 = v143;
  if ( v166 != v149 )
  {
    MiReturnFaultCharges((__int64)v136, v149 - v166, v144);
  }
  *v169 = v31;
  v103 = (unsigned int)MiGetPagingFileOffset(v64);
  LODWORD(v160) = v103;
  v104 = *(_QWORD *)&v136[2 * ((unsigned __int16)v64 >> 12) + 4632];
  if ( (v135 & 0x10) != 0 )
  {
    *((_QWORD *)v31 + 20) = v168;
  }
  v105 = *((_DWORD *)v31 + 48);
  if ( (v29 & 1) != 0 )
  {
    *((_QWORD *)v31 + 12) = v103;
    v105 |= 0x400u;
  }
  else
  {
    HIDWORD(v160) = 0;
    *((_QWORD *)v31 + 12) = (unsigned __int64)(unsigned int)v160 << 12;
  }
  v106 = v105 | 0x400000;
  *((_QWORD *)v31 + 25) = v104;
  if ( *(_QWORD *)(v104 + 184)
    && (!v102 || *(_BYTE *)v102 != 1 || (v102[10] & 0x1000) == 0 || (dword_140FC6200 & 1) != 0) )
  {
    v106 |= 0x800000u;
  }
  *((_DWORD *)v31 + 48) = v106;
  *((_QWORD *)v31 + 30) = v58;
  *((_QWORD *)v31 + 31) = 48 * v59 - 0x220000000000LL;
  if ( _bittest16((const signed __int16 *)(v104 + 172), 0xBu) )
  {
    MiReadFromMemoryPagefile(v104, (__int64)v31);
  }
  return 3221435187LL;
}

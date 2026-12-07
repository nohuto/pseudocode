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
  __int64 v36; // rdx
  unsigned int v37; // r10d
  unsigned __int64 v38; // r9
  __int64 v39; // r13
  unsigned __int64 AvailablePagesBelowPriority; // rdi
  int v41; // r11d
  volatile signed __int64 *v42; // r13
  volatile signed __int64 *v43; // r15
  int v44; // r14d
  unsigned int v45; // edi
  volatile signed __int64 *v46; // rbx
  unsigned __int64 v47; // rax
  unsigned __int64 v48; // rdx
  unsigned __int64 v49; // r8
  __int64 v50; // rcx
  int v51; // r11d
  unsigned __int64 v52; // rax
  __int64 v53; // r8
  int v54; // edx
  unsigned __int64 v55; // rdx
  unsigned int v56; // eax
  __int64 v57; // rdx
  __int64 v58; // rax
  unsigned __int64 v59; // r14
  volatile signed __int64 v60; // r13
  char v61; // bl
  __int64 v62; // r9
  __int64 v63; // r8
  int v64; // r15d
  unsigned __int64 v65; // rbx
  __int64 v66; // rax
  int v67; // r9d
  ULONG_PTR v68; // rcx
  _QWORD *v69; // rdi
  _QWORD *v70; // rcx
  unsigned __int64 v71; // rdx
  unsigned int v72; // r12d
  unsigned int PagingFileOffset; // eax
  unsigned __int8 v74; // r8
  unsigned int v75; // r13d
  unsigned int v76; // r11d
  __int64 updated; // rdi
  unsigned __int64 v78; // r12
  __int64 v79; // r15
  unsigned __int64 v80; // r12
  int v81; // edi
  unsigned int v82; // eax
  unsigned int v83; // r10d
  unsigned int v84; // r13d
  unsigned __int64 v85; // r11
  __int64 v86; // rdi
  __int64 v87; // r15
  unsigned __int64 v88; // rax
  unsigned __int64 v89; // rax
  __int64 v90; // rax
  int v91; // edx
  __int64 v92; // r8
  __int64 v93; // r9
  ULONG_PTR v94; // r8
  int v95; // ebx
  __int64 v96; // r13
  unsigned __int64 v97; // rax
  ULONG v98; // eax
  unsigned int v99; // edx
  unsigned __int64 v100; // rax
  char v102; // r9
  _QWORD *v103; // r15
  __int64 v104; // rdx
  __int64 v105; // r8
  int v106; // eax
  int v107; // eax
  unsigned __int64 v108; // rdi
  __int64 v109; // rcx
  __int64 v110; // rax
  unsigned __int64 v111; // r9
  char v112; // al
  __int64 v113; // r9
  volatile signed __int64 *v114; // rax
  _QWORD *v115; // rbx
  __int64 v116; // rax
  volatile signed __int64 *v117; // rbx
  unsigned int v118; // r15d
  _QWORD *v119; // rax
  int v120; // eax
  __int64 v121; // rdx
  unsigned __int64 v122; // r9
  unsigned int v123; // ebx
  unsigned __int64 v124; // rdx
  int v125; // ebx
  unsigned __int64 v126; // rdx
  unsigned __int64 v127; // rbx
  unsigned __int64 v128; // rdx
  __int64 v129; // rdx
  unsigned int v130; // r9d
  unsigned __int64 v131; // rax
  unsigned __int64 v132; // rcx
  unsigned __int64 v133; // rdx
  __int64 v134; // rdx
  unsigned __int8 v135; // [rsp+78h] [rbp-90h]
  char v136; // [rsp+78h] [rbp-90h]
  ULONG *v137; // [rsp+80h] [rbp-88h]
  unsigned int v138; // [rsp+88h] [rbp-80h]
  unsigned int v139; // [rsp+88h] [rbp-80h]
  unsigned int v140; // [rsp+88h] [rbp-80h]
  unsigned __int64 v141; // [rsp+90h] [rbp-78h] BYREF
  unsigned __int64 v142; // [rsp+98h] [rbp-70h]
  __int64 v143; // [rsp+A0h] [rbp-68h] BYREF
  _QWORD *v144; // [rsp+A8h] [rbp-60h]
  unsigned int v145; // [rsp+B0h] [rbp-58h]
  int v146; // [rsp+B4h] [rbp-54h]
  unsigned __int64 v147; // [rsp+B8h] [rbp-50h]
  __int64 v148; // [rsp+C0h] [rbp-48h]
  struct _LIST_ENTRY *Address; // [rsp+C8h] [rbp-40h] BYREF
  unsigned __int64 v150; // [rsp+D0h] [rbp-38h]
  int v151; // [rsp+D8h] [rbp-30h]
  __int128 v152; // [rsp+E0h] [rbp-28h]
  unsigned __int64 v153; // [rsp+F0h] [rbp-18h]
  volatile signed __int64 *v154; // [rsp+F8h] [rbp-10h]
  __int64 v155; // [rsp+100h] [rbp-8h] BYREF
  unsigned __int64 v156; // [rsp+108h] [rbp+0h]
  unsigned int *v157; // [rsp+110h] [rbp+8h]
  __int64 v158; // [rsp+118h] [rbp+10h] BYREF
  __int64 v159; // [rsp+120h] [rbp+18h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+128h] [rbp+20h]
  __int64 v161; // [rsp+130h] [rbp+28h]
  __int64 v162; // [rsp+138h] [rbp+30h]
  _BYTE v163[88]; // [rsp+148h] [rbp+40h] BYREF
  __int128 v164; // [rsp+1A0h] [rbp+98h]
  unsigned __int64 v165; // [rsp+1B0h] [rbp+A8h]
  unsigned int v167; // [rsp+208h] [rbp+100h]
  ULONG_PTR v169; // [rsp+218h] [rbp+110h] BYREF
  va_list va; // [rsp+218h] [rbp+110h]
  volatile signed __int64 **v171; // [rsp+220h] [rbp+118h]
  va_list va1; // [rsp+228h] [rbp+120h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v169 = va_arg(va1, _QWORD);
  v171 = va_arg(va1, volatile signed __int64 **);
  v2 = *(_QWORD *)a1;
  v3 = *(_QWORD *)(a1 + 56);
  v4 = 0;
  v5 = *(_QWORD *)(a1 + 16);
  v158 = 0LL;
  v161 = 0LL;
  v147 = v2;
  v157 = (unsigned int *)v3;
  v7 = MI_READ_PTE_LOCK_FREE(a2);
  v156 = v7;
  CurrentThread = KeGetCurrentThread();
  if ( ((__int64)CurrentThread[1].Queue & 4) != 0 )
  {
    if ( v169 )
    {
      MiUnlockProtoPoolPage(v169, 0x11u);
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
    v150 = 48 * ((v8 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
    v141 = *(_QWORD *)(v150 + 16);
    v9 = v169;
    v10 = (ULONG *)*((_QWORD *)qword_140E30208 + ((*(_QWORD *)(v150 + 40) >> 43) & 0x3FFLL));
  }
  else
  {
    v150 = 0LL;
    v9 = v169;
    v141 = v7;
    if ( v169 )
    {
      v10 = MiSharedVaToPartition(v3, v2, a2);
    }
    else
    {
      v10 = (ULONG *)*((_QWORD *)qword_140E30208 + *(unsigned __int16 *)(v3 + 174));
    }
  }
  v11 = 0LL;
  v137 = v10;
  v154 = 0LL;
  v144 = 0LL;
  v12 = 2;
  LODWORD(v148) = 2;
  if ( (v5 & 1) != 0 )
  {
    v111 = v5 & 0xFFFFFFFFFFFFFFFEuLL;
    v112 = *(_BYTE *)(v5 & 0xFFFFFFFFFFFFFFFEuLL);
    switch ( v112 )
    {
      case 5:
        v120 = *(_DWORD *)(v111 + 56);
        if ( (v120 & 4) != 0 && ((v120 & 0x10) != 0 || !MiIsPteInStore((__int64)v10, v141)) )
        {
          if ( v9 )
          {
            MiUnlockProtoPoolPage(v9, 0x11u);
          }
          return 3221225495LL;
        }
        if ( (*(_DWORD *)(v111 + 56) & 0x20) != 0 )
        {
          v4 |= 0x40u;
        }
        v144 = 0LL;
        break;
      case 2:
        v11 = v5 & 0xFFFFFFFFFFFFFFFEuLL;
        v144 = (_QWORD *)(v5 & 0xFFFFFFFFFFFFFFFEuLL);
        break;
      case 1:
        v144 = (_QWORD *)(v5 & 0xFFFFFFFFFFFFFFFEuLL);
        v11 = v5 & 0xFFFFFFFFFFFFFFFEuLL;
        if ( (v7 & 0x800) != 0 || !(unsigned int)MiGetPagingFileOffset(v7) )
        {
          return 0LL;
        }
        v114 = *(volatile signed __int64 **)(v113 + 112);
        v12 = 0;
        LODWORD(v148) = 0;
        v4 |= 0x20u;
        v154 = v114;
        break;
    }
  }
  SystemRegionType = MiGetSystemRegionType(v147);
  if ( (v5 & 1) != 0 )
  {
    v14 = (_QWORD *)(v5 & 0xFFFFFFFFFFFFFFFEuLL);
    if ( *(_BYTE *)v14 == 4 )
    {
      v15 = v14[6];
      v16 = 129;
      v144 = v14;
      v11 = (unsigned __int64)v14;
      LODWORD(v148) = v12 | 8;
      v17 = (ULONG *)*((_QWORD *)qword_140E30208 + *(unsigned __int16 *)(*(_QWORD *)(v15 + 544) + 1198LL));
      v137 = v17;
LABEL_11:
      v18 = v147;
      goto LABEL_12;
    }
  }
  if ( ((v7 >> 5) & 0x1F) != 0x1F )
  {
    v26 = 1;
    v27 = SystemRegionType == 11;
    v17 = v137;
    if ( v27 )
    {
      v26 = 129;
    }
    v16 = v26;
    goto LABEL_11;
  }
  v18 = v147;
  v16 = 129;
  v119 = MiKernelStackVaToStackNode(v147, 1);
  if ( v119 )
  {
    v17 = (ULONG *)*((_QWORD *)qword_140E30208 + *((unsigned __int16 *)v119 + 20));
    v137 = v17;
    if ( v17 != &MiSystemPartition && (v4 & 0x20) != 0 && *(_BYTE *)v11 == 1 )
    {
      v4 |= 0x80u;
    }
  }
  else
  {
    v17 = &MiSystemPartition;
    v137 = &MiSystemPartition;
  }
  LODWORD(v148) = v12 | 8;
LABEL_12:
  if ( (v4 & 0x20) != 0 && (*(_DWORD *)(v11 + 80) & 0x200) != 0 && MiIsPteInStore((__int64)v17, v7) )
  {
    if ( v9 )
    {
      MiUnlockProtoPoolPage(v9, 0x11u);
    }
    return 0LL;
  }
  v151 = 0;
  v138 = 1;
  Process = (__int64)CurrentThread->ApcState.Process;
  v142 = a2;
  v145 = 2;
  LODWORD(v143) = 16;
  if ( a2 < 0xFFFFF68000000000uLL || a2 > 0xFFFFF6FFFFFFFFFFuLL )
  {
    v135 = 16;
    v100 = MI_READ_PTE_LOCK_FREE(((v18 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
    if ( MI_PROTO_FORMAT_COMBINED(v100) )
    {
      v135 = 48;
    }
    else if ( !*(_QWORD *)(Process + 640) )
    {
      goto LABEL_16;
    }
    LODWORD(v143) = 1;
    goto LABEL_16;
  }
  v135 = v151;
LABEL_16:
  v162 = (v7 >> 5) & 0x1F;
  Address = *(struct _LIST_ENTRY **)(a1 + 88);
  v20 = MiComputeFaultNode(a1, 0LL, &Address);
  v21 = Address;
  v22 = v20;
  v146 = v20;
  if ( Address )
  {
    goto LABEL_17;
  }
  if ( a2 > 0xFFFFF6BFFFFFFF78uLL || a2 < 0xFFFFF68000000000uLL || !MiIsStoreProcess(Process) )
  {
    v23 = v147;
    if ( (v157[46] & 0xF) != 0
      || v147 >= 0xFFFF800000000000uLL
      || (v110 = *(_QWORD *)(Process + 1040), !*(_QWORD *)(v110 + 1168)) && !*(_QWORD *)(v110 + 1176) )
    {
LABEL_238:
      v9 = v169;
      v21 = Address;
      goto LABEL_29;
    }
    v9 = v169;
  }
  MiLockVadTree(1);
  Address = MiLocateAddress(v147);
  v21 = Address;
  MiUnlockVadTree(1, 0x11u);
  if ( v21 )
  {
LABEL_17:
    v23 = v147;
    if ( (HIDWORD(v21[3].Flink) | ((unsigned __int64)BYTE2(Address[2].Flink) << 32)) == 0x7FFFFFFFELL )
    {
      v24 = 7;
      v9 = v169;
      v25 = v135 | 0x80;
      v21 = Address;
      v135 |= 0x80u;
      v145 = 7;
      goto LABEL_30;
    }
    goto LABEL_238;
  }
  v23 = v147;
LABEL_29:
  v24 = v145;
  v25 = v135;
LABEL_30:
  if ( (v7 & 0x800) != 0 )
  {
    LODWORD(v143) = 1;
    v145 = v24 | 1;
  }
  v28 = 0;
  if ( (v141 & 4) != 0 )
  {
    v9 = v169;
    v21 = Address;
    LOBYTE(v28) = (unsigned __int16)v141 >> 12 == v137[301];
  }
  v29 = v28 | v4;
  if ( (_DWORD)v143 == 1 )
  {
    goto LABEL_35;
  }
  if ( dword_140E37518 )
  {
    LODWORD(v143) = 1;
    --dword_140E37518;
LABEL_35:
    v30 = v137;
    goto LABEL_36;
  }
  if ( !v144 )
  {
    if ( v147 > 0x7FFFFFFEFFFFLL )
    {
      LODWORD(v143) = 1;
      if ( (v25 & 0x10) == 0 && (v147 < 0xFFFFF68000000000uLL || v147 > 0xFFFFF6FFFFFFFFFFuLL) )
      {
        v29 |= 4u;
        LODWORD(v143) = 16;
      }
    }
    goto LABEL_35;
  }
  if ( !v21 && v23 <= 0x7FFFFFFEFFFFLL )
  {
    MiLockVadTree(1);
    Address = MiLocateAddress(v147);
    v21 = Address;
    MiUnlockVadTree(1, 0x11u);
  }
  v102 = v29 & 1 | 2;
  if ( (v135 & 0x10) == 0 )
  {
    v102 = v29 & 1;
  }
  v30 = v137;
  LODWORD(v143) = MiComputeFaultCluster((__int64)v137, v144, (__int64)v21, v102);
LABEL_36:
  if ( (v29 & 1) != 0 )
  {
    v98 = v143;
    if ( (unsigned int)v143 > v30[302] )
    {
      v98 = v30[302];
    }
    LODWORD(v143) = v98;
  }
  v154 = (volatile signed __int64 *)MiAllocateInPageSupport(
                                      a2,
                                      v148,
                                      (unsigned int *)&v143,
                                      (ULONG_PTR *)((unsigned __int64)va & -(__int64)(v9 != 0)),
                                      v154);
  v31 = v154;
  if ( !v154 )
  {
    v123 = -1073741670;
LABEL_327:
    if ( v144 )
    {
      *((_BYTE *)v144 + 1) = (v123 == -1073741670) + 1;
    }
    return v123;
  }
  if ( MI_READ_PTE_LOCK_FREE(a2) != v7 )
  {
LABEL_303:
    v123 = -1073740748;
    if ( v169 )
    {
      MiUnlockProtoPoolPage(v169, 0x11u);
    }
    MiFreeInPageSupportBlock((PSLIST_ENTRY)v31);
    goto LABEL_327;
  }
  if ( (v7 & 0x800) != 0 )
  {
    if ( (*(_BYTE *)(v150 + 34) & 0x28) != 0x28
      && (*(_BYTE *)(v150 + 34) & 0x20) != 0
      && v141 == *(_QWORD *)(v150 + 16)
      && (*(_DWORD *)(*(_QWORD *)v150 + 160LL) & 0x80u) == 0 )
    {
      v21 = Address;
      goto LABEL_40;
    }
    goto LABEL_303;
  }
LABEL_40:
  if ( v144 && *(_BYTE *)v144 == 1 )
  {
    MiSetInPagePrefetchPriority((__int64)v144, (__int64)v31);
  }
  v32 = v143;
  if ( (unsigned int)v143 <= 1 || !(unsigned int)MiSufficientAvailablePages((__int64)v137, 0x140uLL) )
  {
    v33 = v142;
LABEL_43:
    v34 = v144;
    goto LABEL_44;
  }
  v71 = a2;
  v72 = 511 - (((unsigned int)a2 >> 3) & 0x1FF);
  LODWORD(v148) = ((unsigned int)a2 >> 3) & 0x1FF;
  if ( (v135 & 0x10) != 0 )
  {
    if ( v21 )
    {
      v108 = v147;
    }
    else
    {
      MiLockVadTree(1);
      v108 = v147;
      Address = MiLocateAddress(v147);
      v21 = Address;
      MiUnlockVadTree(1, 0x11u);
      if ( !v21 )
      {
        goto LABEL_252;
      }
    }
    if ( ((__int64)v21[3].Flink & 0x200000) == 0 )
    {
      MiGetProtoPteAddress((__int64)v21, v108 >> 12, 12, &v158);
      if ( v158 )
      {
        if ( (*(_DWORD *)(v158 + 32) & 0x20000) == 0 )
        {
          v71 = a2;
          v32 = v143;
          v109 = *(_QWORD *)(v158 + 8);
          if ( (unsigned int)((__int64)(v109 + 8LL * *(unsigned int *)(v158 + 44) - a2) >> 3) - 1 < v72 )
          {
            v72 = ((__int64)(v109 + 8LL * *(unsigned int *)(v158 + 44) - a2) >> 3) - 1;
          }
          if ( (unsigned int)((__int64)(a2 - v109) >> 3) < (unsigned int)v148 )
          {
            LODWORD(v148) = (__int64)(a2 - v109) >> 3;
          }
          goto LABEL_97;
        }
      }
    }
LABEL_252:
    v71 = a2;
    v32 = 1;
    LODWORD(v143) = 1;
  }
LABEL_97:
  v34 = v144;
  if ( v144 || (v29 & 4) != 0 )
  {
    LODWORD(v148) = 0;
    if ( !v72 )
    {
      v32 = 1;
    }
    LODWORD(v143) = v32;
  }
  if ( v32 > 1 )
  {
    v141 = v7;
    v140 = v32 - 1;
    v150 = v71 + 8;
    if ( v72 > v32 - 1 )
    {
      v72 = v32 - 1;
    }
    PagingFileOffset = MiGetPagingFileOffset(v7);
    v75 = -3 - PagingFileOffset;
    v143 = PagingFileOffset;
    if ( PagingFileOffset + (unsigned __int64)v72 < 0xFFFFFFFE )
    {
      v75 = v72;
    }
    if ( ((unsigned __int8)v29 & v74) != 0 || v144 )
    {
      v29 |= 8u;
    }
    MI_CLEAR_PTE_BITS_FOR_READ_CLUSTER((__int64 *)&v141);
    if ( v75 )
    {
      updated = v141;
      v78 = v150;
      v79 = v143;
      while ( 1 )
      {
        updated = MiUpdatePageFileHighInPte(updated, ++v79);
        v155 = MI_READ_PTE_LOCK_FREE(v78);
        if ( (v155 & 0x3E0) != 0 && (MI_CLEAR_PTE_BITS_FOR_READ_CLUSTER(&v155), v155 == updated) )
        {
          v142 = v78;
        }
        else if ( (v29 & 8) != 0 )
        {
LABEL_112:
          v7 = v156;
          v22 = v146;
          v76 = v140;
          break;
        }
        v78 += 8LL;
        if ( !--v75 )
        {
          goto LABEL_112;
        }
      }
    }
    v80 = a2;
    v141 = v7;
    v142 = (__int64)(v142 - a2) >> 3;
    v81 = v142;
    LODWORD(v143) = v76 - v142;
    v150 = a2;
    v82 = MiGetPagingFileOffset(v7);
    v148 = v82;
    v84 = v82 - 1;
    if ( v83 <= (unsigned __int64)v82 - 1 )
    {
      v84 = v83;
    }
    MI_CLEAR_PTE_BITS_FOR_READ_CLUSTER((__int64 *)&v141);
    if ( v84 )
    {
      v86 = v141;
      v87 = v148;
      do
      {
        --v87;
        v80 -= 8LL;
        v86 = MiUpdatePageFileHighInPte(v86, v87);
        v155 = MI_READ_PTE_LOCK_FREE(v80);
        if ( (v155 & 0x3E0) != 0 && (MI_CLEAR_PTE_BITS_FOR_READ_CLUSTER(&v155), v155 == v86) )
        {
          v150 = v80;
        }
        else if ( (v29 & 8) != 0 )
        {
          break;
        }
        --v84;
      }
      while ( v84 );
      v7 = v156;
      v22 = v146;
      v85 = v150;
      v81 = v142;
    }
    v88 = v7;
    if ( qword_140E2DE00 )
    {
      if ( (v7 & 0x10) != 0 )
      {
        v88 = v7 & 0xFFFFFFFFFFFFFFEFuLL;
      }
      else
      {
        v88 = v7 & ~qword_140E2DE00;
      }
    }
    v89 = HIDWORD(v88) - (unsigned int)((__int64)(a2 - v85) >> 3);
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
    v90 = MiSwizzleInvalidPte((v89 << 32) | (unsigned int)v7);
    v31 = v154;
    v141 = v90;
    v138 = v91 + v81 + 1;
    v33 = v93 - 8 * v92;
    v142 = v33;
    goto LABEL_43;
  }
  v31 = v154;
  v33 = v142;
LABEL_44:
  v35 = MiObtainFaultCharges(v137, v138, v145);
  v150 = v35;
  if ( v138 > v35 )
  {
    v124 = v141;
    if ( qword_140E2DE00 && (v141 & 0x10) == 0 )
    {
      v124 = v141 & ~qword_140E2DE00;
    }
    v127 = v138 - v35;
    v128 = HIDWORD(v124);
    if ( v33 + 8 * v127 <= a2 )
    {
      v129 = v127 + v128;
      v142 = v33 + 8 * v127;
    }
    else
    {
      v142 = a2;
      v129 = ((__int64)(a2 - v33) >> 3) + v128;
    }
    v141 = MiUpdatePageFileHighInPte(v141, v129);
    v37 = v130;
    v138 = v130;
  }
  else
  {
    v37 = v138;
  }
  v38 = 0LL;
  v153 = 0LL;
  v152 = 0LL;
  if ( v34 && *(_BYTE *)v34 == 1 )
  {
    v99 = *((_DWORD *)v34 + 20);
    v39 = (__int64)v137;
    AvailablePagesBelowPriority = MiGetAvailablePagesBelowPriority(v137, ((v99 >> 3) & 7) + 1);
    if ( AvailablePagesBelowPriority > v37 )
    {
      AvailablePagesBelowPriority = v37;
    }
  }
  else
  {
    v39 = (__int64)v137;
    AvailablePagesBelowPriority = v37;
  }
  v41 = 6;
  if ( AvailablePagesBelowPriority )
  {
    if ( (v29 & 0x80u) != 0 )
    {
      if ( !PsReferencePartitionSafe(*(_QWORD *)(v39 + 184)) )
      {
        AvailablePagesBelowPriority = 0LL;
        goto LABEL_49;
      }
      *((_DWORD *)v31 + 48) |= 0x4000000u;
    }
    v94 = v169;
    if ( (v157[46] & 0xF) != 0 || v169 || (unsigned __int8)MiGetCurrentSlabIdentity((__int64)CurrentThread) == 0xFF )
    {
      if ( (v29 & 0x40) != 0 && !v94 && (*(_DWORD *)(v39 + 4) & 8) != 0 )
      {
        v95 = 2;
      }
      else
      {
        v95 = 9;
        if ( (v135 & 0x20) != 0 )
        {
          v95 = v41;
        }
      }
    }
    else
    {
      v95 = 8;
    }
    if ( v153 != v38 )
    {
      goto LABEL_50;
    }
    v159 &= v38;
    v156 = AvailablePagesBelowPriority;
    v146 = MiProtectionToCacheAttribute(v162, v36, v94);
    v96 = (__int64)(v142 << 25) >> 16;
    while ( 1 )
    {
      memset_0(v163, 0, 0x70uLL);
      MiInitializePageChainPacket(
        (__int64)v137,
        v157,
        *(_BYTE *)(a1 + 69) & 1,
        v96,
        v22,
        v146,
        v16,
        -1LL,
        *(_QWORD *)(a1 + 96),
        v95,
        &v159,
        AvailablePagesBelowPriority,
        (__int64)v163);
      MiGetPageChain((__int64)v163);
      AvailablePagesBelowPriority = v165;
      if ( v165 )
      {
        if ( (_QWORD)v152 )
        {
          v153 += v165;
          **((_QWORD **)&v152 + 1) = v164;
          *((_QWORD *)&v152 + 1) = *((_QWORD *)&v164 + 1);
        }
        else
        {
          v152 = v164;
          v153 = v165;
        }
LABEL_152:
        v39 = (__int64)v137;
        goto LABEL_153;
      }
      if ( v95 == 9 )
      {
        goto LABEL_152;
      }
      v121 = v159;
      if ( v159 )
      {
        break;
      }
      if ( v95 == 6 )
      {
        _InterlockedAdd((volatile signed __int32 *)v137 + 4345, v159 + 1);
      }
      else if ( v95 == 8 )
      {
        *(_DWORD *)(a1 + 80) |= 0x10u;
      }
      AvailablePagesBelowPriority = v156;
      v95 = 9;
    }
    v39 = (__int64)v137;
    if ( v137 != *((ULONG **)qword_140E30208 + *((unsigned __int16 *)v157 + 87)) )
    {
      *(_QWORD *)(a1 + 136) = v137;
      ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)v137 + 2297);
      v121 = v159;
    }
    v131 = v156;
    *(_QWORD *)(a1 + 128) = v121;
    *(_QWORD *)(a1 + 144) = v131;
LABEL_153:
    if ( v153 )
    {
      v37 = v138;
      goto LABEL_50;
    }
    if ( (v29 & 0x80u) == 0 )
    {
      goto LABEL_203;
    }
    v125 = *((_DWORD *)v31 + 48);
    PsDereferencePartition(*(_QWORD *)(v39 + 184));
    v38 = v153;
    v37 = v138;
    *((_DWORD *)v31 + 48) = v125 & 0xFBFFFFFF;
  }
LABEL_49:
  if ( !v38 )
  {
LABEL_203:
    if ( v169 )
    {
      MiUnlockProtoPoolPage(v169, 0x11u);
    }
    MiFreeInPageSupportBlock((PSLIST_ENTRY)v31);
    if ( v144 )
    {
      *((_BYTE *)v144 + 1) = 2 - (*(_QWORD *)(a1 + 128) != 0LL);
    }
    MiReturnFaultCharges(v39, v150, v145);
    return 3221225495LL;
  }
LABEL_50:
  if ( AvailablePagesBelowPriority != v37 )
  {
    v122 = v142;
    if ( v142 + 8 * AvailablePagesBelowPriority <= a2 )
    {
      v126 = v141;
      if ( qword_140E2DE00 && (v141 & 0x10) == 0 )
      {
        v126 = v141 & ~qword_140E2DE00;
      }
      v132 = v37 - AvailablePagesBelowPriority;
      v133 = HIDWORD(v126);
      if ( v142 + 8 * v132 > a2 )
      {
        v142 = a2;
        v134 = ((__int64)(a2 - v122) >> 3) + v133;
      }
      else
      {
        v134 = v132 + v133;
        v142 += 8 * v132;
      }
      v141 = MiUpdatePageFileHighInPte(v141, v134);
    }
    v37 = AvailablePagesBelowPriority;
  }
  v42 = v31 + 40;
  v43 = v31 + 34;
  v44 = (*((_DWORD *)v31 + 48) >> 11) & 7;
  v45 = 0;
  v46 = v31 + 40;
  v167 = 0;
  while ( 1 )
  {
    while ( 1 )
    {
      v139 = v37;
      v47 = MI_READ_PTE_LOCK_FREE(v142);
      if ( (v29 & 0x10) != 0 )
      {
LABEL_63:
        v53 = v152;
        if ( (_QWORD)v152 )
        {
          *(_QWORD *)&v152 = *(_QWORD *)v152;
          *((_QWORD *)&v152 + 1) &= -(__int64)(--v153 != 0);
        }
        ++v167;
        *v46 = 0xAAAAAAAAAAAAAAABuLL * ((v53 + 0x220000000000LL) >> 4);
        if ( v142 == a2 )
        {
          LOBYTE(v54) = v44;
        }
        else
        {
          v54 = (*((_DWORD *)v31 + 48) >> 14) & 7;
        }
        MiLockSetPfnPriority(v53, v54);
        goto LABEL_68;
      }
      if ( (v47 & 0xC01) != 0 )
      {
        LOBYTE(v51) = 1;
      }
      else
      {
        v48 = v47;
        if ( qword_140E2DE00 )
        {
          v49 = v141;
          if ( (v47 & 0x10) != 0 )
          {
            v48 = v47 & 0xFFFFFFFFFFFFFFEFuLL;
          }
          else
          {
            v48 = v47 & ~qword_140E2DE00;
          }
          if ( (v141 & 0x10) != 0 )
          {
            v50 = v141;
          }
          else
          {
            v50 = v141 & ~qword_140E2DE00;
          }
        }
        else
        {
          v50 = v141;
          v49 = v141;
        }
        LOBYTE(v51) = 1;
        if ( ((v48 ^ v50) & 0xFFFFFFFF00000000uLL) == 0 && (v47 & 4) != 0 )
        {
          v52 = v47 >> 12;
          if ( (((unsigned __int8)v52 ^ (unsigned __int8)(v49 >> 12)) & 0xF) == 0
            && ((v52 & 0xF) == v137[301]) == (v29 & 1) )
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
      *v46 = qword_140E375B8;
LABEL_68:
      ++v46;
      if ( v144 )
      {
        MiAdvanceFaultList(v144);
      }
      v55 = v141;
      v142 += 8LL;
      v56 = v141;
      if ( qword_140E2DE00 && (v141 & 0x10) == 0 )
      {
        v55 = v141 & ~qword_140E2DE00;
      }
      v57 = HIDWORD(v55) + 1;
      if ( v141 )
      {
        if ( qword_140E2DE00 )
        {
          if ( (v141 & 0x10) != 0 )
          {
            v56 = v141 & 0xFFFFFFEF;
          }
          else
          {
            v56 = ~(_DWORD)qword_140E2DE00 & v141;
          }
        }
      }
      else
      {
        v56 = 0;
      }
      v58 = MiSwizzleInvalidPte((v57 << 32) | v56);
      v37 = v139;
      v45 += v51;
      v141 = v58;
      if ( v45 >= v139 )
      {
        goto LABEL_78;
      }
    }
    v97 = a2;
    if ( v142 > a2 )
    {
      break;
    }
    v117 = v42;
    if ( v45 )
    {
      v118 = v167;
      do
      {
        if ( *v117 != qword_140E375B8 )
        {
          MiReleaseFreshPageAtDpc(48 * *v117 - 0x220000000000LL);
          --v118;
        }
        ++v117;
        --v45;
      }
      while ( v45 );
      v31 = v154;
      v97 = a2;
      v167 = v118;
      v43 = v154 + 34;
    }
    v29 &= ~2u;
    v142 = v97;
    v46 = v42;
    v141 = MI_READ_PTE_LOCK_FREE(v97);
    v37 = 1;
  }
  v37 = v45;
  v139 = v45;
LABEL_78:
  v59 = v142 - 8LL * v37;
  v60 = v31[((__int64)(a2 - v59) >> 3) + 40];
  v61 = v51 & (v135 >> 4);
  if ( v61 )
  {
    v62 = 0LL;
  }
  else
  {
    v62 = (__int64)(v59 << 25) >> 16;
  }
  *v43 = 0LL;
  v63 = v37 << 12;
  *((_DWORD *)v43 + 10) = v63;
  *((_WORD *)v43 + 5) = 66;
  *((_QWORD *)v43 + 4) = v62 & 0xFFFFFFFFFFFFF000uLL;
  *((_DWORD *)v43 + 11) = v62 & 0xFFF;
  *((_WORD *)v43 + 4) = 8 * ((((unsigned __int64)(v62 & 0xFFF) + v63 + 4095) >> 12) + 6);
  if ( (v29 & 2) != 0 )
  {
    v116 = MiReduceMdl((__int64)v43);
    if ( v116 )
    {
      v59 += 8 * v116;
      if ( !v61 )
      {
        *((_QWORD *)v43 + 4) += v116 << 12;
      }
    }
    v64 = *((_DWORD *)v43 + 10) >> 12;
  }
  else
  {
    *((_WORD *)v43 + 5) = 16450;
    v64 = v139;
  }
  v65 = MI_READ_PTE_LOCK_FREE(v59);
  if ( v64 == 1 )
  {
    v136 = v135 & 0xF8 | (*((_DWORD *)v31 + 48) >> 11) & 7 | 8;
  }
  else
  {
    v136 = v135 & 0xDF;
  }
  LOBYTE(v151) = v136;
  MiInitializeReadInProgressPfn(v147, (_QWORD *)v31 + 40, v64, (unsigned __int64 *)v59, (__int64)v31, v136);
  if ( (v29 & 0x10) != 0 )
  {
    if ( qword_140E2DE00 )
    {
      if ( (v65 & 0x10) != 0 )
      {
        v65 &= ~0x10uLL;
      }
      else
      {
        v65 &= ~qword_140E2DE00;
      }
    }
    v115 = (_QWORD *)(48 * ((v65 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL);
    MiFlowThroughInsertNode((__int64)v31, v115);
    v65 = v115[2];
  }
  if ( (v136 & 0x10) != 0 )
  {
    MiObtainProtoReference(v169, 0);
  }
  v66 = MI_READ_PTE_LOCK_FREE(a2);
  *((_QWORD *)v31 + 21) = v66;
  *((_QWORD *)v31 + 29) = a2;
  v141 = v66;
  if ( (int)PsGetIoPriorityThread((__int64)CurrentThread) < 2 )
  {
    v67 |= 0x200u;
  }
  if ( Address && MiVadPageSizes[(LODWORD(Address[3].Flink) >> 19) & 3] == 16 )
  {
    v67 |= 0x200000u;
  }
  v68 = v169;
  *((_DWORD *)v31 + 48) = v67;
  if ( v68 )
  {
    MiUnlockProtoPoolPage(v68, 0x11u);
  }
  v69 = (_QWORD *)v152;
  while ( 1 )
  {
    v70 = v69;
    if ( !v69 )
    {
      break;
    }
    v69 = (_QWORD *)*v69;
    *(_QWORD *)&v152 = v69;
    *((_QWORD *)&v152 + 1) &= -(__int64)(--v153 != 0);
    MiReleaseFreshPage(v70);
  }
  v103 = v144;
  if ( v167 != v150 )
  {
    MiReturnFaultCharges((__int64)v137, v150 - v167, v145);
  }
  *v171 = v31;
  v104 = (unsigned int)MiGetPagingFileOffset(v65);
  LODWORD(v161) = v104;
  v105 = *(_QWORD *)&v137[2 * ((unsigned __int16)v65 >> 12) + 4632];
  if ( (v136 & 0x10) != 0 )
  {
    *((_QWORD *)v31 + 20) = v169;
  }
  v106 = *((_DWORD *)v31 + 48);
  if ( (v29 & 1) != 0 )
  {
    *((_QWORD *)v31 + 12) = v104;
    v106 |= 0x400u;
  }
  else
  {
    HIDWORD(v161) = 0;
    *((_QWORD *)v31 + 12) = (unsigned __int64)(unsigned int)v161 << 12;
  }
  v107 = v106 | 0x400000;
  *((_QWORD *)v31 + 25) = v105;
  if ( *(_QWORD *)(v105 + 184)
    && (!v103 || *(_BYTE *)v103 != 1 || (v103[10] & 0x1000) == 0 || (dword_140FC6200 & 1) != 0) )
  {
    v107 |= 0x800000u;
  }
  *((_DWORD *)v31 + 48) = v107;
  *((_QWORD *)v31 + 30) = v59;
  *((_QWORD *)v31 + 31) = 48 * v60 - 0x220000000000LL;
  if ( _bittest16((const signed __int16 *)(v105 + 172), 0xBu) )
  {
    MiReadFromMemoryPagefile(v105, (__int64)v31);
  }
  return 3221435187LL;
}

/*
 * XREFs of MiPfPrepareSequentialReadList
 * Callers:
 *     MiPrefetchControlArea
 *     MmPrefetchForCacheManager
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     IS_PTE_NOT_DEMAND_ZERO
 *     memset_0
 *     MiAddViewsForSection
 *     MiAllocatePool
 *     MiAllocateReadList
 *     MiAppendPageChain
 *     MiColorBaseToNode
 *     MiEndingOffsetWithLock
 *     MiGetAvailablePagesExcludeSlists
 *     MiGetControlAreaPartition
 *     MiGetControlAreaPtes
 *     MiGetNextPageColor
 *     MiGetPageChain
 *     MiGetPteAddress
 *     MiGetSharedProtos
 *     MiGetSlabPage
 *     MiInitializeDemandCoalesceContext
 *     MiInitializePageChainPacket
 *     MiInitializePageColorBase
 *     MiInitializePageHeatList
 *     MiInsertPageChainHead
 *     MiIssuePageHeatList
 *     MiObtainFaultCharges
 *     MiOffsetToProtos
 *     MiPfAllocateMdls
 *     MiProtectionToCacheAttribute
 *     MiRefillPurgedExtents
 *     MiReleaseReadListResources
 *     MiRemoveViewsFromSectionWithPfn
 *     MiReturnFaultCharges
 *     MiStartingOffset
 *     MiUpdatePfnForPrefetchByPte
 *     MiUseSlabAllocator
 */

__int64 __fastcall MiPfPrepareSequentialReadList(
        __int64 a1,
        __int64 a2,
        signed __int64 a3,
        _SLIST_ENTRY *a4,
        unsigned __int64 a5,
        unsigned int a6,
        unsigned int a7,
        __int64 a8,
        __int64 *a9)
{
  __int64 v9; // rdi
  bool v13; // zf
  int Mdls; // r14d
  __int64 v15; // r12
  int v16; // eax
  unsigned __int64 **v17; // r13
  __int64 v18; // rdi
  int v19; // eax
  __int64 v20; // rbx
  volatile signed __int64 *v21; // r9
  _SLIST_ENTRY *v22; // r8
  unsigned __int64 v23; // rdx
  _QWORD *v24; // r8
  unsigned __int64 v25; // r9
  __int64 v26; // r15
  PVOID v27; // rbx
  unsigned __int64 ControlAreaPtes; // rcx
  unsigned __int64 v30; // rdx
  unsigned __int64 v31; // rsi
  _QWORD *List; // rax
  unsigned int *v33; // r13
  int v34; // eax
  unsigned __int64 *v35; // r12
  __int64 v36; // rdi
  __int64 v37; // rbx
  int v38; // r8d
  unsigned int v39; // eax
  unsigned int *v40; // r10
  unsigned int v41; // esi
  unsigned int v42; // eax
  _QWORD *v43; // rdx
  unsigned __int64 v44; // r8
  unsigned __int64 v45; // rbx
  __int64 v46; // r8
  __int64 *v47; // r9
  unsigned __int64 **v48; // rax
  __int64 PteAddress; // rax
  __int64 v50; // rdx
  unsigned __int64 v51; // r12
  _QWORD *v52; // rbx
  _QWORD *v53; // rcx
  _QWORD *v54; // rax
  __int64 v55; // rbx
  __int64 *SharedProtos; // rax
  unsigned __int64 v57; // rbx
  unsigned __int64 v58; // rax
  unsigned __int64 v59; // rcx
  __int64 v60; // rdi
  PVOID Pool; // rax
  unsigned int NextPageColor; // eax
  __int64 SlabPage; // rax
  unsigned __int64 v64; // [rsp+70h] [rbp-90h]
  __int64 v65; // [rsp+70h] [rbp-90h]
  unsigned __int64 **v66; // [rsp+80h] [rbp-80h]
  __int64 v68; // [rsp+90h] [rbp-70h]
  ULONG *ControlAreaPartition; // [rsp+98h] [rbp-68h]
  unsigned int v70; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v71; // [rsp+A4h] [rbp-5Ch]
  unsigned int *v72; // [rsp+A8h] [rbp-58h]
  _QWORD *v73; // [rsp+B0h] [rbp-50h]
  unsigned __int64 *v74; // [rsp+B8h] [rbp-48h]
  unsigned __int64 v75; // [rsp+C0h] [rbp-40h]
  PVOID P; // [rsp+C8h] [rbp-38h]
  unsigned int v77; // [rsp+D0h] [rbp-30h]
  unsigned __int64 v78; // [rsp+D8h] [rbp-28h] BYREF
  unsigned __int64 v79; // [rsp+E0h] [rbp-20h]
  unsigned __int64 *v80; // [rsp+E8h] [rbp-18h]
  __int64 v81; // [rsp+F0h] [rbp-10h]
  unsigned __int64 **v82; // [rsp+F8h] [rbp-8h]
  unsigned __int64 v83; // [rsp+100h] [rbp+0h]
  unsigned __int64 *v84; // [rsp+108h] [rbp+8h]
  __int64 AvailablePagesExcludeSlists; // [rsp+110h] [rbp+10h]
  unsigned int *p_Blink; // [rsp+118h] [rbp+18h]
  __int64 v87; // [rsp+120h] [rbp+20h]
  _SLIST_ENTRY *v88; // [rsp+128h] [rbp+28h]
  __int64 *v89; // [rsp+130h] [rbp+30h]
  __int128 v90; // [rsp+138h] [rbp+38h] BYREF
  _BYTE v91[88]; // [rsp+150h] [rbp+50h] BYREF
  __int64 v92; // [rsp+1A8h] [rbp+A8h] BYREF
  __int64 v93; // [rsp+1B8h] [rbp+B8h]
  _OWORD v94[3]; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 v95; // [rsp+1F0h] [rbp+F0h]
  int v96; // [rsp+1F8h] [rbp+F8h]

  v9 = a1;
  v87 = a8;
  v81 = a1;
  v88 = a4;
  *a9 = 0LL;
  v13 = (*(_DWORD *)(a2 + 56) & 0x400) == 0;
  v89 = a9;
  v90 = 0LL;
  v95 = 0LL;
  memset(v94, 0, sizeof(v94));
  v96 = 0;
  P = 0LL;
  if ( !v13 || !*(_QWORD *)(a2 + 64) )
  {
    return (unsigned int)-1073741585;
  }
  ControlAreaPtes = MiGetControlAreaPtes(a2);
  if ( a5 )
  {
    v30 = a5 >> 12;
    v83 = a5 >> 12;
    if ( a5 >> 12 > 0xFFFFFFFF || (unsigned int)v30 > ControlAreaPtes )
    {
      return (unsigned int)-1073741583;
    }
  }
  else
  {
    if ( ControlAreaPtes >= 0x100000000LL )
    {
      return (unsigned int)-1073741583;
    }
    LODWORD(v30) = ControlAreaPtes;
    v83 = (unsigned int)ControlAreaPtes;
  }
  v31 = (unsigned int)v30;
  if ( a4 && (unsigned int)v30 + ((a3 >> 12) & 0x3FuLL) > 0x40 )
  {
    return (unsigned int)-1073741583;
  }
  List = MiAllocateReadList((unsigned int)v30);
  v26 = (__int64)List;
  if ( !List )
  {
    return (unsigned int)-1073741670;
  }
  List[1] = a2;
  if ( (HvlEnlightenments & 0x200000) != 0 )
  {
    v60 = 511LL;
    if ( v31 <= 0x1FF )
    {
      v60 = v31;
    }
    Pool = MiAllocatePool(0x42uLL, 8 * v60 + 16, 1818782029);
    P = Pool;
    if ( !Pool )
    {
      Mdls = -1073741670;
      goto LABEL_19;
    }
    MiInitializePageHeatList((__int64)Pool, 1, 1, v60);
    v9 = v81;
  }
  v33 = (unsigned int *)(a2 + 128);
  v78 = 0LL;
  v34 = (*(_DWORD *)(a2 + 160) >> 1) & 0x1F;
  v68 = 0LL;
  v75 = 0LL;
  v66 = 0LL;
  v84 = 0LL;
  v77 = v34;
  if ( a5 )
  {
    v33 = MiOffsetToProtos(a2, a3, &v78);
  }
  ControlAreaPartition = (ULONG *)MiGetControlAreaPartition(a2);
  AvailablePagesExcludeSlists = MiGetAvailablePagesExcludeSlists((__int64)ControlAreaPartition);
  v35 = 0LL;
  v79 = 0LL;
  v80 = 0LL;
  v74 = 0LL;
  if ( v9 )
  {
    v73 = *(_QWORD **)(v9 + 32);
    v36 = *(_DWORD *)(v9 + 12) & 0x1FF | 0x200u;
  }
  else
  {
    v73 = 0LL;
    v36 = 0LL;
  }
  v37 = a2;
  v82 = (unsigned __int64 **)(v26 + 240);
  *(_DWORD *)(v26 + 184) = a6;
  *(_DWORD *)(v26 + 188) = 5;
  *(_DWORD *)(v26 + 192) = 7;
  v38 = (*(_DWORD *)(a2 + 56) >> 20) & 0x7F;
  v70 = 0;
  p_Blink = (unsigned int *)&KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink;
  MiInitializePageColorBase((__int64)p_Blink, 3, v38, (__int64)&v90);
  v39 = MiColorBaseToNode((__int64)&v90);
  v40 = 0LL;
  Mdls = 0;
  v41 = v39;
  v72 = 0LL;
  v42 = 0;
  while ( 1 )
  {
    v71 = v42;
    if ( v42 >= (unsigned int)v83 )
    {
LABEL_94:
      v15 = v68;
      goto LABEL_7;
    }
    if ( (unsigned __int64)v35 < v79 )
    {
      v43 = v73;
      goto LABEL_36;
    }
    if ( v35 )
    {
      v33 = (unsigned int *)*((_QWORD *)v33 + 2);
      if ( !v33 )
      {
        goto LABEL_94;
      }
      v78 = 0LL;
    }
    if ( (*(_DWORD *)(v37 + 56) & 0x20) == 0 )
    {
      break;
    }
    v51 = *((_QWORD *)v33 + 1);
    v64 = v51;
    if ( (v33[8] & 0x20000) == 0 || (*(_DWORD *)(v37 + 56) & 0x8000000) == 0 )
    {
      goto LABEL_90;
    }
    if ( *((_QWORD *)v33 + 3) )
    {
      SharedProtos = MiGetSharedProtos(v37, a7, (__int64)v33);
      if ( SharedProtos )
      {
        v51 = SharedProtos[9];
        v64 = v51;
        goto LABEL_90;
      }
      v35 = (unsigned __int64 *)(v79 - 8);
    }
    else
    {
      v35 = (unsigned __int64 *)(v79 - 8);
    }
LABEL_54:
    v40 = v72;
    v42 = v71 + 1;
    ++v35;
  }
  Mdls = MiAddViewsForSection((int **)v33, v33[11], 4);
  if ( Mdls >= 0 )
  {
    v51 = *((_QWORD *)v33 + 1);
    v52 = (_QWORD *)(v26 + 24);
    v53 = *(_QWORD **)(v26 + 32);
    v64 = v51;
    if ( (_QWORD *)*v52 == v52 || *((_DWORD *)v53 + 4) == 5 )
    {
      v53 = MiAllocatePool(0x100uLL, 0x40uLL, 1817406797);
      if ( !v53 )
      {
        MiRemoveViewsFromSectionWithPfn((__int64 *)v33, v33[11], 4);
        Mdls = -1073741670;
        goto LABEL_17;
      }
      v54 = *(_QWORD **)(v26 + 32);
      if ( (_QWORD *)*v54 != v52 )
      {
        __fastfail(3u);
      }
      *v53 = v52;
      v53[1] = v54;
      *v54 = v53;
      *(_QWORD *)(v26 + 32) = v53;
    }
    if ( !*(_QWORD *)(v26 + 16) )
    {
      *(_QWORD *)(v26 + 16) = v33;
    }
    v53[(unsigned int)(*((_DWORD *)v53 + 4))++ + 3] = v33;
LABEL_90:
    v35 = (unsigned __int64 *)(v51 + 8 * v78);
    v79 = v64 + 8LL * v33[11];
    v57 = MiStartingOffset((__int64)v33, v64, a7);
    v58 = MiEndingOffsetWithLock(v33);
    v59 = v64;
    if ( (((_WORD)v58 - (_WORD)v57) & 0xFFF) != 0 )
    {
      v80 = (unsigned __int64 *)(v64 + 8 * (((v58 - v57 + 4095) >> 12) - 1));
    }
    else
    {
      v80 = 0LL;
    }
    v43 = v73;
    v40 = v72;
    if ( v73 )
    {
      HIDWORD(v65) = HIDWORD(v57);
      v44 = v59;
      v74 = (unsigned __int64 *)v59;
      LODWORD(v65) = v57 ^ (*(_DWORD *)(v81 + 12) ^ v57) & 0x1FF | 0x200;
      v36 = v65;
LABEL_37:
      v45 = *v35;
      if ( (*v35 & 1) == 0 )
      {
        if ( (v45 & 0x400) != 0 )
        {
          if ( (*(_BYTE *)(a2 + 62) & 0xC) == 4 )
          {
            Mdls = MiRefillPurgedExtents((__int64 *)v33, (ULONG_PTR)v35, a7);
            if ( Mdls < 0 )
            {
              v15 = v68;
              v17 = v66;
              if ( !v68 )
              {
                Mdls = -1073741670;
              }
              goto LABEL_8;
            }
          }
          else
          {
            if ( v43 )
            {
              v74 = v35;
              v36 += (__int64)((__int64)v35 - v44) >> 3 << 12;
              *v43 = v36;
              v73 = v43 + 1;
            }
LABEL_42:
            v46 = (__int64)v35;
            v47 = (__int64 *)v82;
            v48 = v82;
            if ( v66 )
            {
              v48 = v66;
            }
            v66 = v48;
            *v82 = v35;
            if ( v40 != v33
              || (MiGetPteAddress((unsigned __int64)v84),
                  PteAddress = MiGetPteAddress((unsigned __int64)v35),
                  v50 != PteAddress) )
            {
              v46 |= 2uLL;
              v72 = v33;
              *v47 = v46;
            }
            v84 = v35;
            if ( v35 == v80 )
            {
              *v47 = v46 | 1;
            }
            v82 = (unsigned __int64 **)(v47 + 1);
            if ( !MiObtainFaultCharges(ControlAreaPartition, 1uLL, 1) )
            {
              v15 = v68;
              v16 = Mdls;
              if ( !v68 )
              {
                v16 = -1073741670;
              }
              Mdls = v16;
LABEL_7:
              v17 = v66;
LABEL_8:
              if ( v81 )
              {
                *(_QWORD *)(v81 + 24) = v73;
              }
              if ( v15 )
              {
                v18 = v75;
                if ( !v75 )
                {
                  goto LABEL_15;
                }
                memset_0(v91, 0, 0x70uLL);
                MiInitializeDemandCoalesceContext(v94, 16LL, 1uLL, 1);
                v19 = MiProtectionToCacheAttribute(v77);
                MiInitializePageChainPacket(
                  (__int64)ControlAreaPartition,
                  p_Blink,
                  2,
                  0LL,
                  v41 + 1,
                  v19,
                  0,
                  -1LL,
                  (__int64)v94,
                  9u,
                  0LL,
                  v18,
                  (__int64)v91);
                MiGetPageChain((__int64)v91);
                v20 = v93;
                if ( v93 )
                {
                  MiAppendPageChain(v26 + 40, &v92);
                }
                if ( v20 == v18
                  || (MiReturnFaultCharges((__int64)ControlAreaPartition, v18 - v20, 1LL), v20 - v18 + v15) )
                {
LABEL_15:
                  v21 = (volatile signed __int64 *)v87;
                  v22 = v88;
                  *(_DWORD *)(v26 + 196) = ((__int64)v82 - v26 - 240) >> 3;
                  *(_QWORD *)(v26 + 200) = v17;
                  Mdls = MiPfAllocateMdls(v26, a7, v22, v21);
                  if ( *(_QWORD *)(v26 + 224) != v26 + 224 )
                  {
                    *v89 = v26;
                    v26 = 0LL;
                    Mdls = 0;
                  }
                }
                else
                {
                  Mdls = -1073741801;
                }
              }
              goto LABEL_17;
            }
            if ( (unsigned int)MiUseSlabAllocator((__int64)ControlAreaPartition, v33, v45, v41, &v70)
              && (v55 = v70, v70 <= 4) )
            {
              NextPageColor = MiGetNextPageColor((__int64)&v90);
              SlabPage = MiGetSlabPage(
                           (__int64)ControlAreaPartition,
                           v55,
                           NextPageColor,
                           4u,
                           (__int64 *)0xFFFFFFFFFFFFFFFFLL,
                           0x20000);
              if ( SlabPage == -1 )
              {
LABEL_97:
                MiReturnFaultCharges((__int64)ControlAreaPartition, 1uLL, 1LL);
                v15 = v68;
                v17 = v66;
                if ( !v68 )
                {
                  Mdls = -1073741801;
                }
                goto LABEL_8;
              }
              MiInsertPageChainHead(
                (__int64 *)(v26 + 8 * (v55 + 2 * (v55 + 4))),
                (__int64 *)(48 * SlabPage - 0x220000000000LL));
            }
            else
            {
              if ( v75 > AvailablePagesExcludeSlists + 160 )
              {
                goto LABEL_97;
              }
              ++v75;
            }
            ++v68;
          }
LABEL_53:
          v37 = a2;
          goto LABEL_54;
        }
        if ( (v45 & 0x800) == 0 )
        {
          if ( (unsigned int)IS_PTE_NOT_DEMAND_ZERO(*v35) )
          {
            goto LABEL_42;
          }
          goto LABEL_53;
        }
      }
      MiUpdatePfnForPrefetchByPte((unsigned __int64)v35, a6, (unsigned int *)P);
      goto LABEL_53;
    }
LABEL_36:
    v44 = (unsigned __int64)v74;
    goto LABEL_37;
  }
  v23 = v75;
  if ( v75 )
  {
    MiReturnFaultCharges((__int64)ControlAreaPartition, v75, 1LL);
  }
LABEL_17:
  v27 = P;
  if ( P )
  {
    if ( *((_DWORD *)P + 1) )
    {
      MiIssuePageHeatList(P, v23, v24, v25);
    }
    ExFreePoolWithTag(v27, 0);
  }
  if ( v26 )
  {
LABEL_19:
    MiReleaseReadListResources(v26);
    ExFreePoolWithTag((PVOID)v26, 0);
  }
  return (unsigned int)Mdls;
}

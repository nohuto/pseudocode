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
  _QWORD *v23; // rdx
  __int64 v24; // r8
  __int64 v25; // r15
  PVOID v26; // rbx
  unsigned __int64 ControlAreaPtes; // rcx
  unsigned __int64 v29; // rdx
  unsigned __int64 v30; // rsi
  _QWORD *List; // rax
  unsigned int *v32; // r13
  int v33; // eax
  unsigned __int64 *v34; // r12
  __int64 v35; // rdi
  __int64 v36; // rbx
  int v37; // r8d
  unsigned int v38; // eax
  unsigned int *v39; // r10
  unsigned int v40; // esi
  unsigned int v41; // eax
  unsigned __int64 v42; // r8
  unsigned __int64 v43; // rbx
  __int64 v44; // r8
  __int64 *v45; // r9
  unsigned __int64 **v46; // rax
  __int64 PteAddress; // rax
  __int64 v48; // rax
  __int64 v49; // rdx
  unsigned __int64 v50; // r12
  _QWORD *v51; // rbx
  _QWORD *v52; // rcx
  _QWORD *v53; // rax
  __int64 v54; // rbx
  __int64 *SharedProtos; // rax
  unsigned __int64 v56; // rbx
  unsigned __int64 v57; // rax
  unsigned __int64 v58; // rcx
  __int64 v59; // rdi
  PVOID Pool; // rax
  int NextPageColor; // eax
  __int64 SlabPage; // rax
  unsigned __int64 v63; // [rsp+70h] [rbp-90h]
  __int64 v64; // [rsp+70h] [rbp-90h]
  unsigned __int64 **v65; // [rsp+80h] [rbp-80h]
  __int64 v67; // [rsp+90h] [rbp-70h]
  ULONG *ControlAreaPartition; // [rsp+98h] [rbp-68h]
  unsigned int v69; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v70; // [rsp+A4h] [rbp-5Ch]
  unsigned int *v71; // [rsp+A8h] [rbp-58h]
  _QWORD *v72; // [rsp+B0h] [rbp-50h]
  unsigned __int64 *v73; // [rsp+B8h] [rbp-48h]
  _QWORD *v74; // [rsp+C0h] [rbp-40h]
  PVOID P; // [rsp+C8h] [rbp-38h]
  unsigned int v76; // [rsp+D0h] [rbp-30h]
  unsigned __int64 v77; // [rsp+D8h] [rbp-28h] BYREF
  unsigned __int64 v78; // [rsp+E0h] [rbp-20h]
  unsigned __int64 *v79; // [rsp+E8h] [rbp-18h]
  __int64 v80; // [rsp+F0h] [rbp-10h]
  unsigned __int64 **v81; // [rsp+F8h] [rbp-8h]
  unsigned __int64 v82; // [rsp+100h] [rbp+0h]
  unsigned __int64 *v83; // [rsp+108h] [rbp+8h]
  __int64 AvailablePagesExcludeSlists; // [rsp+110h] [rbp+10h]
  unsigned int *p_Blink; // [rsp+118h] [rbp+18h]
  __int64 v86; // [rsp+120h] [rbp+20h]
  _SLIST_ENTRY *v87; // [rsp+128h] [rbp+28h]
  __int64 *v88; // [rsp+130h] [rbp+30h]
  __int128 v89; // [rsp+138h] [rbp+38h] BYREF
  _BYTE v90[88]; // [rsp+150h] [rbp+50h] BYREF
  __int64 v91; // [rsp+1A8h] [rbp+A8h] BYREF
  __int64 v92; // [rsp+1B8h] [rbp+B8h]
  _OWORD v93[3]; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 v94; // [rsp+1F0h] [rbp+F0h]
  int v95; // [rsp+1F8h] [rbp+F8h]

  v9 = a1;
  v86 = a8;
  v80 = a1;
  v87 = a4;
  *a9 = 0LL;
  v13 = (*(_DWORD *)(a2 + 56) & 0x400) == 0;
  v88 = a9;
  v89 = 0LL;
  v94 = 0LL;
  memset(v93, 0, sizeof(v93));
  v95 = 0;
  P = 0LL;
  if ( !v13 || !*(_QWORD *)(a2 + 64) )
  {
    return (unsigned int)-1073741585;
  }
  ControlAreaPtes = MiGetControlAreaPtes(a2);
  if ( a5 )
  {
    v29 = a5 >> 12;
    v82 = a5 >> 12;
    if ( a5 >> 12 > 0xFFFFFFFF || (unsigned int)v29 > ControlAreaPtes )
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
    LODWORD(v29) = ControlAreaPtes;
    v82 = (unsigned int)ControlAreaPtes;
  }
  v30 = (unsigned int)v29;
  if ( a4 && (unsigned int)v29 + ((a3 >> 12) & 0x3FuLL) > 0x40 )
  {
    return (unsigned int)-1073741583;
  }
  List = MiAllocateReadList((unsigned int)v29);
  v25 = (__int64)List;
  if ( !List )
  {
    return (unsigned int)-1073741670;
  }
  List[1] = a2;
  if ( (HvlEnlightenments & 0x200000) != 0 )
  {
    v59 = 511LL;
    if ( v30 <= 0x1FF )
    {
      v59 = v30;
    }
    Pool = MiAllocatePool(0x42uLL, 8 * v59 + 16, 1818782029);
    P = Pool;
    if ( !Pool )
    {
      Mdls = -1073741670;
      goto LABEL_19;
    }
    MiInitializePageHeatList((__int64)Pool, 1, 1, v59);
    v9 = v80;
  }
  v32 = (unsigned int *)(a2 + 128);
  v77 = 0LL;
  v33 = (*(_DWORD *)(a2 + 160) >> 1) & 0x1F;
  v67 = 0LL;
  v74 = 0LL;
  v65 = 0LL;
  v83 = 0LL;
  v76 = v33;
  if ( a5 )
  {
    v32 = MiOffsetToProtos(a2, a3, &v77);
  }
  ControlAreaPartition = (ULONG *)MiGetControlAreaPartition(a2);
  AvailablePagesExcludeSlists = MiGetAvailablePagesExcludeSlists((__int64)ControlAreaPartition);
  v34 = 0LL;
  v78 = 0LL;
  v79 = 0LL;
  v73 = 0LL;
  if ( v9 )
  {
    v72 = *(_QWORD **)(v9 + 32);
    v35 = *(_DWORD *)(v9 + 12) & 0x1FF | 0x200u;
  }
  else
  {
    v72 = 0LL;
    v35 = 0LL;
  }
  v36 = a2;
  v81 = (unsigned __int64 **)(v25 + 240);
  *(_DWORD *)(v25 + 184) = a6;
  *(_DWORD *)(v25 + 188) = 5;
  *(_DWORD *)(v25 + 192) = 7;
  v37 = (*(_DWORD *)(a2 + 56) >> 20) & 0x7F;
  v69 = 0;
  p_Blink = (unsigned int *)&KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink;
  MiInitializePageColorBase((__int64)p_Blink, 3, v37, (__int64)&v89);
  v38 = MiColorBaseToNode((__int64)&v89);
  v39 = 0LL;
  Mdls = 0;
  v40 = v38;
  v71 = 0LL;
  v41 = 0;
  while ( 1 )
  {
    v70 = v41;
    if ( v41 >= (unsigned int)v82 )
    {
LABEL_94:
      v15 = v67;
      goto LABEL_7;
    }
    if ( (unsigned __int64)v34 < v78 )
    {
      v23 = v72;
      goto LABEL_36;
    }
    if ( v34 )
    {
      v32 = (unsigned int *)*((_QWORD *)v32 + 2);
      if ( !v32 )
      {
        goto LABEL_94;
      }
      v77 = 0LL;
    }
    if ( (*(_DWORD *)(v36 + 56) & 0x20) == 0 )
    {
      break;
    }
    v50 = *((_QWORD *)v32 + 1);
    v63 = v50;
    if ( (v32[8] & 0x20000) == 0 || (*(_DWORD *)(v36 + 56) & 0x8000000) == 0 )
    {
      goto LABEL_90;
    }
    if ( *((_QWORD *)v32 + 3) )
    {
      SharedProtos = MiGetSharedProtos(v36, a7, (__int64)v32);
      if ( SharedProtos )
      {
        v50 = SharedProtos[9];
        v63 = v50;
        goto LABEL_90;
      }
      v34 = (unsigned __int64 *)(v78 - 8);
    }
    else
    {
      v34 = (unsigned __int64 *)(v78 - 8);
    }
LABEL_54:
    v39 = v71;
    v41 = v70 + 1;
    ++v34;
  }
  Mdls = MiAddViewsForSection((int **)v32, v32[11], 4);
  if ( Mdls >= 0 )
  {
    v50 = *((_QWORD *)v32 + 1);
    v51 = (_QWORD *)(v25 + 24);
    v52 = *(_QWORD **)(v25 + 32);
    v63 = v50;
    if ( (_QWORD *)*v51 == v51 || *((_DWORD *)v52 + 4) == 5 )
    {
      v52 = MiAllocatePool(0x100uLL, 0x40uLL, 1817406797);
      if ( !v52 )
      {
        MiRemoveViewsFromSectionWithPfn((__int64 *)v32, v32[11], 4);
        Mdls = -1073741670;
        goto LABEL_17;
      }
      v53 = *(_QWORD **)(v25 + 32);
      if ( (_QWORD *)*v53 != v51 )
      {
        __fastfail(3u);
      }
      *v52 = v51;
      v52[1] = v53;
      *v53 = v52;
      *(_QWORD *)(v25 + 32) = v52;
    }
    if ( !*(_QWORD *)(v25 + 16) )
    {
      *(_QWORD *)(v25 + 16) = v32;
    }
    v52[(unsigned int)(*((_DWORD *)v52 + 4))++ + 3] = v32;
LABEL_90:
    v34 = (unsigned __int64 *)(v50 + 8 * v77);
    v78 = v63 + 8LL * v32[11];
    v56 = MiStartingOffset((__int64)v32, v63, a7);
    v57 = MiEndingOffsetWithLock(v32);
    v58 = v63;
    if ( (((_WORD)v57 - (_WORD)v56) & 0xFFF) != 0 )
    {
      v79 = (unsigned __int64 *)(v63 + 8 * (((v57 - v56 + 4095) >> 12) - 1));
    }
    else
    {
      v79 = 0LL;
    }
    v23 = v72;
    v39 = v71;
    if ( v72 )
    {
      HIDWORD(v64) = HIDWORD(v56);
      v42 = v58;
      v73 = (unsigned __int64 *)v58;
      LODWORD(v64) = v56 ^ (*(_DWORD *)(v80 + 12) ^ v56) & 0x1FF | 0x200;
      v35 = v64;
LABEL_37:
      v43 = *v34;
      if ( (*v34 & 1) == 0 )
      {
        if ( (v43 & 0x400) != 0 )
        {
          if ( (*(_BYTE *)(a2 + 62) & 0xC) == 4 )
          {
            Mdls = MiRefillPurgedExtents((__int64 *)v32, (ULONG_PTR)v34, a7);
            if ( Mdls < 0 )
            {
              v15 = v67;
              v17 = v65;
              if ( !v67 )
              {
                Mdls = -1073741670;
              }
              goto LABEL_8;
            }
          }
          else
          {
            if ( v23 )
            {
              v73 = v34;
              v35 += (__int64)((__int64)v34 - v42) >> 3 << 12;
              *v23++ = v35;
              v72 = v23;
            }
LABEL_42:
            v44 = (__int64)v34;
            v45 = (__int64 *)v81;
            v46 = v81;
            if ( v65 )
            {
              v46 = v65;
            }
            v65 = v46;
            *v81 = v34;
            if ( v39 != v32
              || (PteAddress = MiGetPteAddress((unsigned __int64)v83, v23, v34),
                  v48 = MiGetPteAddress((unsigned __int64)v34, PteAddress),
                  v49 != v48) )
            {
              v44 |= 2uLL;
              v71 = v32;
              *v45 = v44;
            }
            v83 = v34;
            if ( v34 == v79 )
            {
              *v45 = v44 | 1;
            }
            v81 = (unsigned __int64 **)(v45 + 1);
            if ( !MiObtainFaultCharges(ControlAreaPartition, 1uLL, 1) )
            {
              v15 = v67;
              v16 = Mdls;
              if ( !v67 )
              {
                v16 = -1073741670;
              }
              Mdls = v16;
LABEL_7:
              v17 = v65;
LABEL_8:
              if ( v80 )
              {
                *(_QWORD *)(v80 + 24) = v72;
              }
              if ( v15 )
              {
                v18 = (__int64)v74;
                if ( !v74 )
                {
                  goto LABEL_15;
                }
                memset_0(v90, 0, 0x70uLL);
                MiInitializeDemandCoalesceContext(v93, 16LL, 1uLL, 1);
                v19 = MiProtectionToCacheAttribute(v76);
                MiInitializePageChainPacket(
                  (__int64)ControlAreaPartition,
                  p_Blink,
                  2,
                  0LL,
                  v40 + 1,
                  v19,
                  0,
                  -1LL,
                  (__int64)v93,
                  9u,
                  0LL,
                  v18,
                  (__int64)v90);
                MiGetPageChain((__int64)v90);
                v20 = v92;
                if ( v92 )
                {
                  MiAppendPageChain(v25 + 40, &v91);
                }
                if ( v20 == v18
                  || (MiReturnFaultCharges((__int64)ControlAreaPartition, v18 - v20, 1LL), v20 - v18 + v15) )
                {
LABEL_15:
                  v21 = (volatile signed __int64 *)v86;
                  v22 = v87;
                  *(_DWORD *)(v25 + 196) = ((__int64)v81 - v25 - 240) >> 3;
                  *(_QWORD *)(v25 + 200) = v17;
                  Mdls = MiPfAllocateMdls(v25, a7, v22, v21);
                  if ( *(_QWORD *)(v25 + 224) != v25 + 224 )
                  {
                    *v88 = v25;
                    v25 = 0LL;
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
            if ( (unsigned int)MiUseSlabAllocator((__int64)ControlAreaPartition, v32, v43, v40, &v69)
              && (v54 = v69, v69 <= 4) )
            {
              NextPageColor = MiGetNextPageColor((__int64)&v89);
              SlabPage = MiGetSlabPage((_DWORD)ControlAreaPartition, v54, NextPageColor, 4, -1LL, 0x20000);
              if ( SlabPage == -1 )
              {
LABEL_97:
                MiReturnFaultCharges((__int64)ControlAreaPartition, 1uLL, 1LL);
                v15 = v67;
                v17 = v65;
                if ( !v67 )
                {
                  Mdls = -1073741801;
                }
                goto LABEL_8;
              }
              MiInsertPageChainHead(
                (__int64 *)(v25 + 8 * (v54 + 2 * (v54 + 4))),
                (__int64 *)(48 * SlabPage - 0x220000000000LL));
            }
            else
            {
              if ( (unsigned __int64)v74 > AvailablePagesExcludeSlists + 160 )
              {
                goto LABEL_97;
              }
              v74 = (_QWORD *)((char *)v74 + 1);
            }
            ++v67;
          }
LABEL_53:
          v36 = a2;
          goto LABEL_54;
        }
        if ( (v43 & 0x800) == 0 )
        {
          if ( (unsigned int)IS_PTE_NOT_DEMAND_ZERO(*v34) )
          {
            goto LABEL_42;
          }
          goto LABEL_53;
        }
      }
      MiUpdatePfnForPrefetchByPte((unsigned __int64)v34, a6, (__int64)P);
      goto LABEL_53;
    }
LABEL_36:
    v42 = (unsigned __int64)v73;
    goto LABEL_37;
  }
  v23 = v74;
  if ( v74 )
  {
    MiReturnFaultCharges((__int64)ControlAreaPartition, (unsigned __int64)v74, 1LL);
  }
LABEL_17:
  v26 = P;
  if ( P )
  {
    if ( *((_DWORD *)P + 1) )
    {
      MiIssuePageHeatList(P, v23, v24);
    }
    ExFreePoolWithTag(v26, 0);
  }
  if ( v25 )
  {
LABEL_19:
    MiReleaseReadListResources(v25);
    ExFreePoolWithTag((PVOID)v25, 0);
  }
  return (unsigned int)Mdls;
}

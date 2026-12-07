/*
 * XREFs of MiPfPrepareReadList
 * Callers:
 *     MmPrefetchPagesEx
 * Callees:
 *     ExFreePoolWithTag
 *     IS_PTE_NOT_DEMAND_ZERO
 *     MiAddViewsForSection
 *     MiAllocatePool
 *     MiAllocateReadList
 *     MiColorBaseToNode
 *     MiEndingOffsetWithLock
 *     MiGetControlAreaPartition
 *     MiGetNextPageColor
 *     MiGetPage
 *     MiGetPfnSlabType
 *     MiGetPteAddress
 *     MiGetSlabPage
 *     MiInitializePageColorBase
 *     MiInsertPageChainHead
 *     MiLocateSubsectionNode
 *     MiObtainFaultCharges
 *     MiOffsetToProtos
 *     MiPfAllocateMdls
 *     MiPrefetchNormally
 *     MiRefillPurgedExtents
 *     MiReleaseReadListResources
 *     MiRemoveViewsFromSectionWithPfn
 *     MiReturnFaultCharges
 *     MiStartingOffsetNeedLock
 *     MiUpdatePfnForPrefetchByPte
 *     MiUseSlabAllocator
 *     PsGetSessionIdEx
 */

__int64 __fastcall MiPfPrepareReadList(
        __int64 *a1,
        __int64 *a2,
        _QWORD *a3,
        unsigned int *a4,
        volatile signed __int64 *a5)
{
  unsigned int v5; // r14d
  unsigned int v7; // ebx
  __int64 v8; // rax
  unsigned int v9; // r8d
  bool v10; // zf
  __int64 *v11; // rcx
  __int64 v12; // rdi
  unsigned int *SubsectionNode; // r13
  _QWORD *List; // rax
  __int64 v16; // r15
  _KPROCESS *Process; // rbp
  unsigned __int64 v18; // rdx
  int v19; // r12d
  int v20; // esi
  unsigned int v21; // ebp
  __int64 v22; // rdx
  __int64 v23; // rax
  unsigned __int64 v24; // rbx
  __int64 v25; // rcx
  unsigned __int64 *v26; // r9
  unsigned __int64 v27; // r11
  unsigned __int64 v28; // rbx
  unsigned __int64 v29; // rax
  unsigned __int64 v30; // r10
  unsigned __int64 v31; // r11
  _DWORD *v32; // rcx
  _DWORD *Pool; // rax
  _QWORD *v34; // rdx
  __int64 *v35; // rax
  __int64 v36; // r8
  __int64 *v37; // r10
  __int64 PteAddress; // rax
  unsigned __int64 v39; // r9
  __int64 v40; // rax
  __int64 v41; // rdx
  ULONG *v42; // rdi
  unsigned int v43; // r8d
  unsigned int NextPageColor; // edi
  int v45; // eax
  unsigned int v46; // ebx
  unsigned int v47; // edx
  ULONG *v48; // rdi
  __int64 SlabPage; // rax
  __int64 *v50; // r8
  __int64 *v51; // rcx
  __int64 v52; // rcx
  BOOL v53; // r8d
  __int64 v54; // rax
  unsigned int Mdls; // ebx
  unsigned int v56; // r8d
  unsigned int SessionId; // [rsp+30h] [rbp-D8h]
  __int64 v58; // [rsp+38h] [rbp-D0h]
  unsigned int v59; // [rsp+40h] [rbp-C8h]
  unsigned int v60; // [rsp+44h] [rbp-C4h] BYREF
  int v61; // [rsp+48h] [rbp-C0h]
  unsigned __int64 v62; // [rsp+50h] [rbp-B8h]
  unsigned __int64 v63; // [rsp+58h] [rbp-B0h]
  unsigned __int64 v64; // [rsp+60h] [rbp-A8h]
  ULONG *ControlAreaPartition; // [rsp+68h] [rbp-A0h]
  unsigned __int64 *v66; // [rsp+70h] [rbp-98h] BYREF
  unsigned int v67; // [rsp+78h] [rbp-90h]
  unsigned int *v68; // [rsp+80h] [rbp-88h]
  __int64 *v69; // [rsp+88h] [rbp-80h]
  __int64 *v70; // [rsp+90h] [rbp-78h]
  unsigned __int64 *v71; // [rsp+98h] [rbp-70h]
  __int64 v72; // [rsp+A0h] [rbp-68h]
  _OWORD v73[6]; // [rsp+A8h] [rbp-60h] BYREF

  v5 = 0;
  *a2 = 0LL;
  v7 = *((_DWORD *)a1 + 4);
  v66 = 0LL;
  v73[0] = 0LL;
  if ( (v7 & 0x180) != 0 )
  {
    return 3221225711LL;
  }
  v8 = *a1;
  v9 = *((_DWORD *)a1 + 2);
  v10 = *((_DWORD *)a1 + 3) == 0;
  v67 = v9;
  v11 = (__int64 *)(*(_QWORD *)(v8 + 40) + 16LL);
  if ( v10 )
  {
    v11 = *(__int64 **)(v8 + 40);
  }
  v12 = *v11;
  v72 = v12;
  if ( (*(_DWORD *)(v12 + 56) & 0x400) != 0 || !*(_QWORD *)(v12 + 64) )
  {
    return 3221225711LL;
  }
  List = MiAllocateReadList(v9);
  v16 = (__int64)List;
  if ( !List )
  {
    return 3221225626LL;
  }
  List[1] = v12;
  SubsectionNode = (unsigned int *)(v12 + 128);
  Process = KeGetCurrentThread()->ApcState.Process;
  ControlAreaPartition = (ULONG *)MiGetControlAreaPartition(v12);
  if ( (*(_DWORD *)(v12 + 56) & 0x20) != 0 )
  {
    SessionId = PsGetSessionIdEx((__int64)Process);
  }
  else
  {
    v18 = a1[2];
    if ( v18 > 0x40000000000000LL )
    {
      goto LABEL_13;
    }
    SubsectionNode = MiOffsetToProtos(v12, v18, (unsigned __int64 *)&v66);
    if ( !SubsectionNode )
    {
      goto LABEL_13;
    }
    SessionId = -1;
  }
  v66 = 0LL;
  v62 = 0LL;
  *(_DWORD *)(v16 + 184) = v7 & 7;
  v59 = v7 & 7;
  v70 = (__int64 *)(v16 + 240);
  v64 = 0LL;
  v63 = 0LL;
  v71 = 0LL;
  v58 = 0LL;
  *(_DWORD *)(v16 + 188) = (v7 & 0x40) != 0 ? 5 : 0;
  *(_DWORD *)(v16 + 192) = (v7 >> 3) & 7;
  v19 = 0;
  v20 = (*(_DWORD *)(v12 + 56) >> 20) & 0x7F;
  v69 = 0LL;
  v68 = 0LL;
  v60 = 0;
  MiInitializePageColorBase((__int64)&Process[2].ReadyListHead.Blink, 3, v20, (__int64)v73);
  v21 = MiColorBaseToNode((__int64)v73);
  v22 = 1LL;
  v23 = 0LL;
  while ( 2 )
  {
    v61 = v23;
    if ( (unsigned int)v23 >= v67 )
    {
      goto LABEL_11;
    }
    v24 = a1[v23 + 2] & 0xFFFFFFFFFFFFFF80uLL;
    if ( v62 <= v24 && v24 < v64 )
    {
      v25 = *((_QWORD *)SubsectionNode + 1);
      v26 = (unsigned __int64 *)(v25 + 8 * ((v24 - v62) >> 12));
      if ( (unsigned __int64)v26 >= v25 + 8 * (unsigned __int64)SubsectionNode[11] )
      {
        goto LABEL_11;
      }
      if ( (SubsectionNode[8] & 0x20000) == 0 || (*(_DWORD *)(v12 + 56) & 0x8000000) == 0 )
      {
        v27 = v63;
        goto LABEL_26;
      }
      goto LABEL_30;
    }
    while ( 1 )
    {
      if ( (*(_DWORD *)(v12 + 56) & 0x20) != 0
        && !SubsectionNode[9]
        && *((_QWORD *)SubsectionNode + 1) != *(_QWORD *)(*(_QWORD *)v12 + 64LL) )
      {
LABEL_9:
        SubsectionNode = (unsigned int *)*((_QWORD *)SubsectionNode + 2);
        goto LABEL_10;
      }
      v62 = MiStartingOffsetNeedLock((__int64 *)SubsectionNode, SessionId);
      v29 = MiEndingOffsetWithLock(SubsectionNode);
      v30 = v62;
      v31 = v29;
      v64 = v29;
      if ( v24 < v62 )
      {
        goto LABEL_29;
      }
      if ( v24 < v29 )
      {
        break;
      }
      if ( v24 < v62 )
      {
        goto LABEL_29;
      }
      if ( (*(_DWORD *)(v12 + 56) & 0x20) != 0 )
      {
        goto LABEL_9;
      }
      if ( v24 > 0x40000000000000LL )
      {
        goto LABEL_11;
      }
      SubsectionNode = MiLocateSubsectionNode(v12, v24, 0);
LABEL_10:
      if ( !SubsectionNode )
      {
        goto LABEL_11;
      }
    }
    if ( (*(_DWORD *)(v12 + 56) & 0x20) != 0 )
    {
      goto LABEL_73;
    }
    v19 = MiAddViewsForSection((int **)SubsectionNode, SubsectionNode[11], 4);
    if ( v19 < 0 )
    {
      goto LABEL_11;
    }
    v32 = *(_DWORD **)(v16 + 32);
    if ( *(_QWORD *)(v16 + 24) != v16 + 24 && v32[4] != 5 )
    {
      goto LABEL_71;
    }
    Pool = MiAllocatePool(0x100uLL, 0x40uLL, 1817406797);
    v32 = Pool;
    if ( !Pool )
    {
      MiRemoveViewsFromSectionWithPfn((__int64 *)SubsectionNode, SubsectionNode[11], 4);
      goto LABEL_11;
    }
    Pool[4] = 0;
    v34 = *(_QWORD **)(v16 + 32);
    if ( *v34 != v16 + 24 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)Pool = v16 + 24;
    *((_QWORD *)Pool + 1) = v34;
    *v34 = Pool;
    *(_QWORD *)(v16 + 32) = Pool;
LABEL_71:
    v30 = v62;
    v31 = v64;
    *(_QWORD *)&v32[2 * v32[4]++ + 6] = SubsectionNode;
    if ( !*(_QWORD *)(v16 + 16) )
    {
      *(_QWORD *)(v16 + 16) = SubsectionNode;
    }
LABEL_73:
    v52 = *((_QWORD *)SubsectionNode + 1);
    v26 = (unsigned __int64 *)(v52 + 8 * ((v24 - v30) >> 12));
    if ( (unsigned __int64)v26 >= v52 + 8 * (unsigned __int64)SubsectionNode[11] )
    {
      goto LABEL_11;
    }
    v53 = 0;
    if ( (SubsectionNode[8] & 0x20000) != 0 )
    {
      v53 = (*(_DWORD *)(v12 + 56) & 0x8000000) != 0;
    }
    if ( (((_WORD)v31 - (_WORD)v30) & 0xFFF) != 0 )
    {
      v27 = *((_QWORD *)SubsectionNode + 1) + 8 * (((v31 - v30 + 4095) >> 12) - 1);
    }
    else
    {
      v27 = 0LL;
    }
    v63 = v27;
    if ( v53 )
    {
      goto LABEL_29;
    }
    v63 = v27;
    if ( !SubsectionNode )
    {
      goto LABEL_11;
    }
    v22 = 1LL;
LABEL_26:
    if ( v26 == v71 )
    {
LABEL_30:
      v23 = (unsigned int)(v22 + v61);
      continue;
    }
    break;
  }
  v28 = *v26;
  v71 = v26;
  if ( ((unsigned __int8)v28 & (unsigned __int8)v22) != 0 )
  {
    goto LABEL_28;
  }
  if ( (v28 & 0x400) != 0 )
  {
    if ( (*(_BYTE *)(v12 + 62) & 0xC) != 4 )
    {
      goto LABEL_48;
    }
    v19 = MiRefillPurgedExtents((__int64 *)SubsectionNode, (ULONG_PTR)v26, SessionId);
    if ( v19 < 0 )
    {
      goto LABEL_68;
    }
LABEL_29:
    v22 = 1LL;
    goto LABEL_30;
  }
  if ( (v28 & 0x800) != 0 )
  {
LABEL_28:
    MiUpdatePfnForPrefetchByPte((unsigned __int64)v26, v59, a4);
    goto LABEL_29;
  }
  if ( !(unsigned int)IS_PTE_NOT_DEMAND_ZERO(v28) )
  {
    goto LABEL_30;
  }
LABEL_48:
  v35 = v69;
  v36 = (__int64)v26;
  v37 = v70;
  if ( !v69 )
  {
    v35 = v70;
  }
  v69 = v35;
  *v70 = (__int64)v26;
  if ( v68 != SubsectionNode
    || (PteAddress = MiGetPteAddress((unsigned __int64)v66, v22, v26), v40 = MiGetPteAddress(v39, PteAddress),
                                                                       v41 != v40) )
  {
    v36 |= 2uLL;
    v68 = SubsectionNode;
    *v37 = v36;
  }
  v66 = v26;
  if ( v26 == (unsigned __int64 *)v27 )
  {
    *v37 = v36 | 1;
  }
  v42 = ControlAreaPartition;
  v43 = *(_DWORD *)(v16 + 192) + 1;
  v70 = v37 + 1;
  if ( !MiPrefetchNormally(ControlAreaPartition, 1uLL, v43) )
  {
    goto LABEL_11;
  }
  if ( !a3 )
  {
    goto LABEL_57;
  }
  if ( !*a3 )
  {
LABEL_11:
    if ( !v58 )
    {
      goto LABEL_12;
    }
    goto LABEL_82;
  }
  --*a3;
LABEL_57:
  if ( !MiObtainFaultCharges(v42, 1uLL, 1) )
  {
LABEL_68:
    if ( !v58 )
    {
      v19 = -1073741670;
      goto LABEL_12;
    }
    goto LABEL_82;
  }
  NextPageColor = MiGetNextPageColor((__int64)v73);
  v45 = MiUseSlabAllocator((__int64)ControlAreaPartition, SubsectionNode, v28, v21, &v60);
  v46 = v60;
  if ( v45 && v60 <= 4 )
  {
    v56 = NextPageColor;
    v48 = ControlAreaPartition;
    SlabPage = MiGetSlabPage(
                 (__int64)ControlAreaPartition,
                 v60,
                 v56,
                 v20 != 0 ? 4 : 6,
                 (__int64 *)0xFFFFFFFFFFFFFFFFLL,
                 0);
  }
  else
  {
    v47 = NextPageColor;
    v48 = ControlAreaPartition;
    SlabPage = MiGetPage((__int64)ControlAreaPartition, v47, 0);
  }
  if ( SlabPage != -1 )
  {
    if ( (unsigned int)MiGetPfnSlabType(48 * SlabPage - 0x220000000000LL) == 9 )
    {
      v51 = (__int64 *)(v16 + 40);
    }
    else
    {
      if ( v46 > 4 )
      {
        v46 -= 5;
      }
      v51 = (__int64 *)(v16 + 8 * (v46 + 2 * (v46 + 4LL)));
    }
    MiInsertPageChainHead(v51, v50);
    ++v58;
    v12 = v72;
    goto LABEL_29;
  }
  MiReturnFaultCharges((__int64)v48, 1uLL, 1LL);
  if ( v58 )
  {
LABEL_82:
    v54 = ((__int64)v70 - v16 - 240) >> 3;
    *(_QWORD *)(v16 + 200) = v69;
    *(_DWORD *)(v16 + 196) = v54;
    Mdls = MiPfAllocateMdls(v16, SessionId, 0LL, a5);
    if ( *(_QWORD *)(v16 + 224) == v16 + 224 )
    {
      MiReleaseReadListResources(v16);
      ExFreePoolWithTag((PVOID)v16, 0);
      v16 = 0LL;
    }
    else
    {
      Mdls = 0;
    }
    *a2 = v16;
    return Mdls;
  }
  v19 = -1073741801;
LABEL_12:
  MiReleaseReadListResources(v16);
  v5 = v19;
LABEL_13:
  ExFreePoolWithTag((PVOID)v16, 0);
  return v5;
}

/*
 * XREFs of KiComputeNumaCosts
 * Callers:
 *     KeInitSystem
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HvlQueryNumaDistance
 *     KeGetNodePrimarySubNode
 *     KeIsEmptyGroupMask
 *     KeRevertToUserGroupAffinityThread
 *     KeSetSystemGroupAffinityThread
 *     KiGetHalNumaConversionFactor
 *     KiLowerIrqlProcessIrqlFlags
 *     KiQuerySubNodeActiveAffinity
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     MiFreePagesFromMdl
 *     MmAllocateNodePagesForMdlEx
 *     MmMapLockedPagesSpecifyCache
 *     qsort
 */

char KiComputeNumaCosts()
{
  __int64 v0; // rsi
  char *Pool2; // rax
  unsigned __int16 v2; // cx
  int v3; // r12d
  unsigned int v4; // esi
  __int64 v5; // rdi
  unsigned int v6; // edi
  int v7; // ecx
  unsigned int v8; // r14d
  __int16 i; // r15
  __int64 NodePrimarySubNode; // rax
  _GROUP_AFFINITY *p_PreviousAffinity_8; // rdx
  ULONG IdealNode; // r15d
  struct _MDL *NodePagesForMdl; // rax
  struct _MDL *v14; // r12
  int v15; // edx
  char *v16; // rdi
  unsigned __int8 CurrentIrql; // r13
  char *v18; // rdx
  unsigned __int64 v19; // rdi
  unsigned __int16 v20; // dx
  int v21; // r8d
  unsigned int v22; // edi
  unsigned __int16 *v23; // r9
  int v24; // ecx
  int v25; // r13d
  unsigned int v26; // r15d
  unsigned __int16 *v27; // rdi
  unsigned __int16 *v28; // rcx
  int v29; // esi
  _QWORD *v30; // r12
  __int64 v31; // rax
  int v32; // ecx
  int v33; // r14d
  __int64 v34; // r11
  __int64 v35; // rdx
  unsigned int v36; // r14d
  unsigned __int64 HalNumaConversionFactor; // rax
  PHYSICAL_ADDRESS v38; // r10
  unsigned __int64 v39; // rcx
  unsigned int v40; // r8d
  unsigned int v41; // edi
  unsigned int v42; // r10d
  int v43; // esi
  _QWORD *v44; // r9
  ULONG *v45; // r11
  unsigned __int16 *v46; // rax
  __int64 v47; // rdx
  size_t v48; // rdx
  unsigned __int16 v49; // dx
  unsigned int v50; // r8d
  int k; // eax
  __int16 v52; // cx
  __int64 v53; // rdx
  int v55; // [rsp+48h] [rbp-C0h]
  unsigned int j; // [rsp+48h] [rbp-C0h]
  __int64 v57; // [rsp+50h] [rbp-B8h] BYREF
  PHYSICAL_ADDRESS HighAddress; // [rsp+58h] [rbp-B0h]
  unsigned __int64 Affinity; // [rsp+60h] [rbp-A8h]
  _GROUP_AFFINITY Affinity_8; // [rsp+68h] [rbp-A0h] BYREF
  _GROUP_AFFINITY PreviousAffinity_8; // [rsp+78h] [rbp-90h] BYREF
  _WORD Base[4]; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v63[127]; // [rsp+90h] [rbp-78h] BYREF

  HighAddress.QuadPart = 0LL;
  PreviousAffinity_8 = 0LL;
  if ( (unsigned __int16)KeNumberNodes <= 1u )
  {
LABEL_77:
    LOBYTE(Pool2) = 1;
    return (char)Pool2;
  }
  v0 = (unsigned __int16)KeNumberNodes * (unsigned int)(unsigned __int16)KeNumberNodes;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 10 * v0, 'cNeK');
  KiActualNodeCost = Pool2;
  if ( Pool2 )
  {
    KiNodeGraph = &Pool2[8 * v0];
    if ( (_DWORD)v0 )
    {
      memset_0(Pool2, -1, 8 * v0);
    }
    HighAddress.QuadPart = -1LL;
    v2 = KeNumberNodes;
    v3 = 0;
    v55 = 0;
    v4 = 0;
    LODWORD(v57) = 0;
    Affinity_8 = 0LL;
    if ( (_WORD)KeNumberNodes )
    {
      while ( 1 )
      {
        v5 = *((_QWORD *)&KeNodeBlock + v4);
        if ( (HvlEnlightenments & 0x800) != 0 )
        {
          v6 = 0;
          if ( v2 )
          {
            do
            {
              v57 = 0LL;
              HvlQueryNumaDistance(v4, v6, &v57);
              v7 = v4 * (unsigned __int16)KeNumberNodes;
              if ( v57 == -1 )
              {
                *((_QWORD *)KiActualNodeCost + v6 + v7) = -1LL;
              }
              else
              {
                *((_QWORD *)KiActualNodeCost + v6 + v7) = (unsigned __int64)(v57 << 9) >> 10;
              }
              v2 = KeNumberNodes;
              ++v6;
            }
            while ( v6 < (unsigned __int16)KeNumberNodes );
          }
          goto LABEL_41;
        }
        if ( *(_WORD *)v5 != *(_WORD *)(v5 + 2) )
        {
          goto LABEL_41;
        }
        if ( !(unsigned int)KeIsEmptyGroupMask((unsigned __int64 *)(v5 + 16)) )
        {
          break;
        }
        v8 = 0;
        for ( i = *(_WORD *)v5; v8 < (unsigned __int16)KeNumberNodes; ++v8 )
        {
          v5 = *((_QWORD *)&KeNodeBlock + v8);
          if ( *(_WORD *)(v5 + 2) == i && !(unsigned int)KeIsEmptyGroupMask((unsigned __int64 *)(v5 + 16)) )
          {
            break;
          }
        }
        v2 = KeNumberNodes;
        if ( v8 != (unsigned __int16)KeNumberNodes )
        {
          goto LABEL_24;
        }
LABEL_41:
        LODWORD(v57) = ++v4;
        if ( v4 >= v2 )
        {
          if ( v55 == 1 )
          {
            KeRevertToUserGroupAffinityThread(&PreviousAffinity_8);
          }
          goto LABEL_44;
        }
        v3 = v55;
      }
      v8 = v4;
LABEL_24:
      NodePrimarySubNode = KeGetNodePrimarySubNode(v5);
      KiQuerySubNodeActiveAffinity(NodePrimarySubNode, &Affinity_8, 0LL);
      Affinity_8.Mask &= Affinity_8.Mask ^ (Affinity_8.Mask - 1);
      if ( v3 )
      {
        p_PreviousAffinity_8 = 0LL;
      }
      else
      {
        v55 = 1;
        p_PreviousAffinity_8 = &PreviousAffinity_8;
      }
      KeSetSystemGroupAffinityThread(&Affinity_8, p_PreviousAffinity_8);
      v2 = KeNumberNodes;
      IdealNode = 0;
      if ( (_WORD)KeNumberNodes )
      {
        do
        {
          NodePagesForMdl = MmAllocateNodePagesForMdlEx(0LL, HighAddress, 0LL, 0x1000uLL, MmNonCached, IdealNode, 7u);
          v14 = NodePagesForMdl;
          if ( NodePagesForMdl )
          {
            v16 = (char *)MmMapLockedPagesSpecifyCache(NodePagesForMdl, 0, MmNonCached, 0LL, 0, 0x40000020u);
            if ( v16 )
            {
              CurrentIrql = KeGetCurrentIrql();
              __writecr8(2uLL);
              if ( KiIrqlFlags )
              {
                LOBYTE(v15) = 2;
                KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v15);
              }
              v18 = v16 + 4096;
              Affinity = __rdtsc();
              while ( v16 < v18 )
              {
                v16 += 8;
              }
              v19 = __rdtsc();
              if ( KiIrqlFlags )
              {
                KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
              }
              __writecr8(CurrentIrql);
              *((_QWORD *)KiActualNodeCost + IdealNode + v8 * (unsigned __int16)KeNumberNodes) = v19 - Affinity;
            }
            MiFreePagesFromMdl((ULONG_PTR)v14, 0, 0, 0LL);
            ExFreePoolWithTag(v14, 0);
          }
          v2 = KeNumberNodes;
          ++IdealNode;
        }
        while ( IdealNode < (unsigned __int16)KeNumberNodes );
        v4 = v57;
      }
      goto LABEL_41;
    }
LABEL_44:
    v20 = KeNumberNodes;
    v21 = 0;
    HighAddress.QuadPart = 0LL;
    v22 = 0;
    LODWORD(v57) = 0;
    for ( j = 0; v22 < v20; j = ++v22 )
    {
      v23 = (unsigned __int16 *)*((_QWORD *)&KeNodeBlock + v22);
      v24 = *v23;
      if ( (_WORD)v24 == v23[1] )
      {
        v25 = v20 * v24;
        v26 = 0;
        if ( v20 )
        {
          v27 = (unsigned __int16 *)*((_QWORD *)&KeNodeBlock + v22);
          do
          {
            v28 = (unsigned __int16 *)*((_QWORD *)&KeNodeBlock + v26);
            v29 = *v28;
            if ( (_WORD)v29 == v28[1] )
            {
              v30 = KiActualNodeCost;
              v31 = (unsigned int)(v29 + v25);
              if ( *((_QWORD *)KiActualNodeCost + v31) == -1LL )
              {
                v32 = *v27;
                v33 = v20;
                v34 = v32 + v29 * (unsigned int)v20;
                v35 = *((_QWORD *)KiActualNodeCost + v34);
                if ( v35 == -1 )
                {
                  v36 = *((_DWORD *)KeNodeDistance + v29 + v33 * v32);
                  if ( v36 != 1 || (v36 = *((_DWORD *)KeNodeDistance + (int)v34), v36 != 1) )
                  {
                    if ( v21 )
                    {
                      v38 = HighAddress;
                    }
                    else
                    {
                      HalNumaConversionFactor = KiGetHalNumaConversionFactor((int *)&v57);
                      v21 = v57;
                      v38.QuadPart = HalNumaConversionFactor;
                      HighAddress.QuadPart = HalNumaConversionFactor;
                    }
                    if ( v21 == 2 )
                    {
                      v39 = v38.QuadPart * (unsigned __int64)v36 / 0x64;
                    }
                    else if ( v21 == 3 )
                    {
                      v39 = 100 * (unsigned __int64)v36 / v38.QuadPart;
                    }
                    else
                    {
                      v39 = -1LL;
                    }
                    v30[v29 + v25] = v39;
                  }
                }
                else
                {
                  *((_QWORD *)KiActualNodeCost + v31) = v35;
                }
              }
            }
            v20 = KeNumberNodes;
            ++v26;
          }
          while ( v26 < (unsigned __int16)KeNumberNodes );
          v22 = j;
        }
      }
    }
    v40 = v20;
    v41 = 0;
    if ( v20 )
    {
      do
      {
        v42 = 0;
        v43 = v40 * *(unsigned __int16 *)(*((_QWORD *)&KeNodeBlock + v41) + 2LL);
        if ( v40 )
        {
          v44 = v63;
          v45 = &KeNodeBlock;
          do
          {
            v46 = *(unsigned __int16 **)v45;
            *((_DWORD *)v44 - 2) = v42;
            if ( v46 )
            {
              v47 = *((_QWORD *)KiActualNodeCost + v43 + (unsigned int)*v46);
              *v44 = v47;
              if ( !v47 )
              {
                *v44 = 1LL;
              }
            }
            else
            {
              *v44 = -1LL;
            }
            ++v42;
            v45 += 2;
            v44 += 2;
          }
          while ( v42 < v40 );
        }
        v48 = (unsigned __int16)KeNumberNodes;
        v63[2 * v41] = 0LL;
        qsort(Base, v48, 0x10uLL, (int (__cdecl *)(const void *, const void *))MiNodeCostSort);
        v49 = KeNumberNodes;
        v50 = 0;
        for ( k = (unsigned __int16)KeNumberNodes;
              v50 < (unsigned __int16)KeNumberNodes;
              k = (unsigned __int16)KeNumberNodes )
        {
          v52 = Base[8 * v50];
          v53 = v50 + v41 * k;
          ++v50;
          *((_WORD *)KiNodeGraph + v53) = v52;
          v49 = KeNumberNodes;
        }
        ++v41;
        v40 = v49;
      }
      while ( v41 < v49 );
    }
    goto LABEL_77;
  }
  return (char)Pool2;
}

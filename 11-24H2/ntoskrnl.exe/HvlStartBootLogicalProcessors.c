/*
 * XREFs of HvlStartBootLogicalProcessors
 * Callers:
 *     KeStartAllProcessors
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalQueryMaximumProcessorCount
 *     HvcallInitiateHypercall
 *     HvlNotifyAllProcessorsStarted
 *     HvlpAcquireHypercallPage
 *     HvlpApplyIoCachePolicy
 *     HvlpDiscoverTopologyLocal
 *     HvlpEnableNextLogicalProcessor
 *     HvlpGetLpcbByApicId
 *     HvlpQueryApicIdAndNumaNode
 *     HvlpReleaseHypercallPage
 *     HvlpSelectLpSet
 *     HvlpSelectVpSet
 *     HvlpUpdateLpcbIndex
 *     memset_0
 *     MmAllocateIndependentPages
 *     MmFreeIndependentPages
 *     qsort
 */

__int64 HvlStartBootLogicalProcessors()
{
  unsigned int v0; // r12d
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  unsigned int MaximumProcessorCount; // eax
  __int64 v7; // rbx
  unsigned int v8; // esi
  unsigned int v9; // r15d
  unsigned __int64 v10; // rdi
  void *IndependentPages; // rax
  unsigned __int64 v12; // r14
  signed int ApicIdAndNumaNode; // edi
  size_t v14; // rdi
  unsigned __int16 *v15; // rax
  unsigned __int16 *v16; // rsi
  struct _KPRCB *CurrentPrcb; // r13
  unsigned int v18; // edx
  __int64 v19; // rcx
  unsigned int v20; // esi
  unsigned __int16 *v21; // rdi
  unsigned __int64 v22; // r8
  __int64 v23; // r10
  _DWORD *LpcbByApicId; // rax
  char v25; // r11
  unsigned int i; // ebx
  _DWORD *v27; // rax
  __int64 v28; // rdx
  __int16 v29; // bx
  __int128 v30; // [rsp+30h] [rbp-39h] BYREF
  __int64 v31; // [rsp+40h] [rbp-29h]
  __int64 v32; // [rsp+48h] [rbp-21h]
  __int128 v33; // [rsp+50h] [rbp-19h]
  __int128 v34; // [rsp+60h] [rbp-9h]
  __int128 v35; // [rsp+70h] [rbp+7h]
  __int64 v36; // [rsp+80h] [rbp+17h]
  __int64 v37; // [rsp+88h] [rbp+1Fh]
  int v38; // [rsp+D8h] [rbp+6Fh]

  v0 = KiMaximumGroupSize;
  v36 = 0LL;
  LOWORD(v37) = 0;
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  if ( (HvlpFlags & 2) == 0 )
  {
    return 0LL;
  }
  guard_dispatch_icall_no_overrides(11LL);
  HvlpQueryProcessorNode = 0LL;
  HvlpQueryProximityId = 0LL;
  HvlpQueryProximityNode = 0LL;
  HvlpQueryNodeDistance = 0LL;
  MaximumProcessorCount = HalQueryMaximumProcessorCount(v3, v2, v4, v5);
  v7 = MaximumProcessorCount;
  v8 = 104 * MaximumProcessorCount;
  v9 = 40 * MaximumProcessorCount;
  v38 = 104 * MaximumProcessorCount;
  v10 = 40 * MaximumProcessorCount;
  IndependentPages = (void *)MmAllocateIndependentPages(v10, -1);
  v12 = (unsigned __int64)IndependentPages;
  if ( IndependentPages )
  {
    memset_0(IndependentPages, 0, v10);
    v14 = v8;
    v15 = (unsigned __int16 *)MmAllocateIndependentPages(v8, -1);
    HvlpLogicalProcessorRegions = v15;
    v16 = v15;
    if ( v15 )
    {
      memset_0(v15, 0, v14);
      CurrentPrcb = KeGetCurrentPrcb();
      *(_OWORD *)v16 = xmmword_140E3EDE0;
      HvlpLogicalProcessorRegionsCount = v7;
      *((_OWORD *)v16 + 1) = xmmword_140E3EDF0;
      *((_OWORD *)v16 + 2) = xmmword_140E3EE00;
      *((_OWORD *)v16 + 3) = xmmword_140E3EE10;
      *((_OWORD *)v16 + 4) = xmmword_140E3EE20;
      *((_OWORD *)v16 + 5) = xmmword_140E3EE30;
      *((_QWORD *)v16 + 12) = qword_140E3EE40;
      *((_DWORD *)v16 + 1) = 0;
      ApicIdAndNumaNode = HvlpQueryApicIdAndNumaNode(0LL, (_DWORD *)v16 + 2, v16 + 1);
      if ( ApicIdAndNumaNode >= 0 )
      {
        v18 = *((_DWORD *)v16 + 2);
        v19 = *(unsigned __int16 *)(KeNodeBlock[v16[1]] + 2);
        v16[48] = v19;
        *((_QWORD *)v16 + 3) = CurrentPrcb->StatisticsPage;
        *((_DWORD *)v16 + 5) = CurrentPrcb->Number;
        HvlpCpuVendor = CurrentPrcb->CpuVendor;
        HvlpDiscoverTopologyLocal(v19, v18, (unsigned int *)v16 + 3, (_DWORD *)v16 + 4);
        LODWORD(HvlpLogicalProcessorCount) = 1;
        *(_BYTE *)v16 = 1;
        ApicIdAndNumaNode = HvlpSelectLpSet(v7, v12);
        if ( ApicIdAndNumaNode >= 0 )
        {
          v20 = 1;
          if ( (unsigned int)v7 > 1 )
          {
            v21 = (unsigned __int16 *)(v12 + 48);
            do
            {
              if ( *((_BYTE *)v21 - 7) )
              {
                if ( (int)HvlpEnableNextLogicalProcessor(*((_DWORD *)v21 - 1), *v21) < 0 )
                {
                  break;
                }
                LODWORD(HvlpLogicalProcessorCount) = HvlpLogicalProcessorCount + 1;
                *((_BYTE *)v21 - 6) = 1;
              }
              ++v20;
              v21 += 20;
            }
            while ( v20 < (unsigned int)v7 );
          }
          ApicIdAndNumaNode = HvlpSelectVpSet(v7, v12, v0);
          if ( ApicIdAndNumaNode >= 0 )
          {
            if ( (_DWORD)v7 )
            {
              v22 = v12 + 1;
              v23 = v7;
              do
              {
                if ( *(_BYTE *)v22 || *(_BYTE *)(v22 + 2) )
                {
                  LpcbByApicId = HvlpGetLpcbByApicId(*(_DWORD *)(v22 + 3));
                  if ( v25 )
                  {
                    *((_BYTE *)LpcbByApicId + 1) = 1;
                  }
                  if ( *(_BYTE *)(v22 + 2) )
                  {
                    ++HvlpActiveProcessorCount;
                    *((_BYTE *)LpcbByApicId + 98) = 1;
                  }
                }
                v22 += 40LL;
                --v23;
              }
              while ( v23 );
            }
            if ( (HvlpRootFlags & 0x800) == 0 )
            {
              goto LABEL_32;
            }
            if ( HvlpActiveProcessorCount != (_DWORD)HvlpLogicalProcessorCount )
            {
              qsort(
                HvlpLogicalProcessorRegions,
                (unsigned int)HvlpLogicalProcessorCount,
                0x68uLL,
                HvlpCompareActiveLpcbs);
              for ( i = 0; i < (unsigned int)HvlpLogicalProcessorCount; ++i )
              {
                ApicIdAndNumaNode = HvlpUpdateLpcbIndex((__int64)HvlpLogicalProcessorRegions + 104 * i, i);
                if ( ApicIdAndNumaNode < 0 )
                {
                  goto LABEL_35;
                }
              }
            }
            v31 = 0LL;
            LODWORD(v32) = 0;
            v30 = 0LL;
            v27 = HvlpAcquireHypercallPage((__int64)&v30, 1, 0LL, 8LL);
            v28 = v32;
            v27[1] = HvlpActiveProcessorCount;
            *v27 = 5;
            v29 = HvcallInitiateHypercall(135LL, v28, 0LL);
            HvlpReleaseHypercallPage((unsigned int *)&v30);
            ApicIdAndNumaNode = v29 != 0 ? 0xC0000001 : 0;
            if ( !v29 )
            {
LABEL_32:
              ApicIdAndNumaNode = 0;
              if ( !KeDynamicPartitioningSupported )
              {
                HvlNotifyAllProcessorsStarted();
              }
              HvlpApplyIoCachePolicy();
            }
          }
        }
      }
    }
    else
    {
      ApicIdAndNumaNode = -1073741670;
    }
LABEL_35:
    MmFreeIndependentPages(v12, v9);
    if ( ApicIdAndNumaNode >= 0 )
    {
      return (unsigned int)ApicIdAndNumaNode;
    }
    v8 = v38;
  }
  else
  {
    ApicIdAndNumaNode = -1073741670;
  }
  if ( HvlpLogicalProcessorRegions )
  {
    MmFreeIndependentPages((unsigned __int64)HvlpLogicalProcessorRegions, v8);
    HvlpLogicalProcessorRegions = 0LL;
    HvlpLogicalProcessorRegionsCount = 0;
  }
  return (unsigned int)ApicIdAndNumaNode;
}

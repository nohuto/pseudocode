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
  unsigned int MaximumProcessorCount; // eax
  __int64 v2; // rbx
  unsigned int v3; // esi
  unsigned int v4; // r15d
  unsigned __int64 v5; // rdi
  void *IndependentPages; // rax
  unsigned __int64 v7; // r14
  signed int ApicIdAndNumaNode; // edi
  size_t v9; // rdi
  unsigned __int16 *v10; // rax
  unsigned __int16 *v11; // rsi
  struct _KPRCB *CurrentPrcb; // r13
  unsigned int v13; // edx
  __int64 v14; // rcx
  unsigned int v15; // esi
  unsigned __int16 *v16; // rdi
  unsigned __int64 v17; // r8
  __int64 v18; // r10
  _DWORD *LpcbByApicId; // rax
  char v20; // r11
  unsigned int i; // ebx
  _DWORD *v22; // rax
  __int64 v23; // rdx
  __int16 v24; // bx
  __int128 v25; // [rsp+30h] [rbp-39h] BYREF
  __int64 v26; // [rsp+40h] [rbp-29h]
  __int64 v27; // [rsp+48h] [rbp-21h]
  __int128 v28; // [rsp+50h] [rbp-19h]
  __int128 v29; // [rsp+60h] [rbp-9h]
  __int128 v30; // [rsp+70h] [rbp+7h]
  __int64 v31; // [rsp+80h] [rbp+17h]
  __int64 v32; // [rsp+88h] [rbp+1Fh]
  int v33; // [rsp+D8h] [rbp+6Fh]

  v31 = 0LL;
  LOWORD(v32) = 0;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  if ( (HvlpFlags & 2) == 0 )
  {
    return 0LL;
  }
  guard_dispatch_icall_no_overrides(11LL);
  HvlpQueryProcessorNode = 0LL;
  HvlpQueryProximityId = 0LL;
  HvlpQueryProximityNode = 0LL;
  HvlpQueryNodeDistance = 0LL;
  MaximumProcessorCount = HalQueryMaximumProcessorCount();
  v2 = MaximumProcessorCount;
  v3 = 104 * MaximumProcessorCount;
  v4 = 40 * MaximumProcessorCount;
  v33 = 104 * MaximumProcessorCount;
  v5 = 40 * MaximumProcessorCount;
  IndependentPages = (void *)MmAllocateIndependentPages(v5, -1);
  v7 = (unsigned __int64)IndependentPages;
  if ( IndependentPages )
  {
    memset_0(IndependentPages, 0, v5);
    v9 = v3;
    v10 = (unsigned __int16 *)MmAllocateIndependentPages(v3, -1);
    HvlpLogicalProcessorRegions = v10;
    v11 = v10;
    if ( v10 )
    {
      memset_0(v10, 0, v9);
      CurrentPrcb = KeGetCurrentPrcb();
      *(_OWORD *)v11 = xmmword_140E3EDE0;
      HvlpLogicalProcessorRegionsCount = v2;
      *((_OWORD *)v11 + 1) = xmmword_140E3EDF0;
      *((_OWORD *)v11 + 2) = xmmword_140E3EE00;
      *((_OWORD *)v11 + 3) = xmmword_140E3EE10;
      *((_OWORD *)v11 + 4) = xmmword_140E3EE20;
      *((_OWORD *)v11 + 5) = xmmword_140E3EE30;
      *((_QWORD *)v11 + 12) = qword_140E3EE40;
      *((_DWORD *)v11 + 1) = 0;
      ApicIdAndNumaNode = HvlpQueryApicIdAndNumaNode(0LL, (_DWORD *)v11 + 2, v11 + 1);
      if ( ApicIdAndNumaNode >= 0 )
      {
        v13 = *((_DWORD *)v11 + 2);
        v14 = *(unsigned __int16 *)(KeNodeBlock[v11[1]] + 2);
        v11[48] = v14;
        *((_QWORD *)v11 + 3) = CurrentPrcb->StatisticsPage;
        *((_DWORD *)v11 + 5) = CurrentPrcb->Number;
        HvlpCpuVendor = CurrentPrcb->CpuVendor;
        HvlpDiscoverTopologyLocal(v14, v13, (unsigned int *)v11 + 3, (_DWORD *)v11 + 4);
        LODWORD(HvlpLogicalProcessorCount) = 1;
        *(_BYTE *)v11 = 1;
        ApicIdAndNumaNode = HvlpSelectLpSet(v2, v7);
        if ( ApicIdAndNumaNode >= 0 )
        {
          v15 = 1;
          if ( (unsigned int)v2 > 1 )
          {
            v16 = (unsigned __int16 *)(v7 + 48);
            do
            {
              if ( *((_BYTE *)v16 - 7) )
              {
                if ( (int)HvlpEnableNextLogicalProcessor(*((_DWORD *)v16 - 1), *v16) < 0 )
                {
                  break;
                }
                LODWORD(HvlpLogicalProcessorCount) = HvlpLogicalProcessorCount + 1;
                *((_BYTE *)v16 - 6) = 1;
              }
              ++v15;
              v16 += 20;
            }
            while ( v15 < (unsigned int)v2 );
          }
          ApicIdAndNumaNode = HvlpSelectVpSet(v2, v7);
          if ( ApicIdAndNumaNode >= 0 )
          {
            if ( (_DWORD)v2 )
            {
              v17 = v7 + 1;
              v18 = v2;
              do
              {
                if ( *(_BYTE *)v17 || *(_BYTE *)(v17 + 2) )
                {
                  LpcbByApicId = HvlpGetLpcbByApicId(*(_DWORD *)(v17 + 3));
                  if ( v20 )
                  {
                    *((_BYTE *)LpcbByApicId + 1) = 1;
                  }
                  if ( *(_BYTE *)(v17 + 2) )
                  {
                    ++HvlpActiveProcessorCount;
                    *((_BYTE *)LpcbByApicId + 98) = 1;
                  }
                }
                v17 += 40LL;
                --v18;
              }
              while ( v18 );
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
            v26 = 0LL;
            LODWORD(v27) = 0;
            v25 = 0LL;
            v22 = HvlpAcquireHypercallPage((__int64)&v25, 1, 0LL, 8LL);
            v23 = v27;
            v22[1] = HvlpActiveProcessorCount;
            *v22 = 5;
            v24 = HvcallInitiateHypercall(135LL, v23, 0LL);
            HvlpReleaseHypercallPage((unsigned int *)&v25);
            ApicIdAndNumaNode = v24 != 0 ? 0xC0000001 : 0;
            if ( !v24 )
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
    MmFreeIndependentPages(v7, v4);
    if ( ApicIdAndNumaNode >= 0 )
    {
      return (unsigned int)ApicIdAndNumaNode;
    }
    v3 = v33;
  }
  else
  {
    ApicIdAndNumaNode = -1073741670;
  }
  if ( HvlpLogicalProcessorRegions )
  {
    MmFreeIndependentPages((unsigned __int64)HvlpLogicalProcessorRegions, v3);
    HvlpLogicalProcessorRegions = 0LL;
    HvlpLogicalProcessorRegionsCount = 0;
  }
  return (unsigned int)ApicIdAndNumaNode;
}

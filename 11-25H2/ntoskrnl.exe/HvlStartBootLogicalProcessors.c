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

__int64 __fastcall HvlStartBootLogicalProcessors(int a1)
{
  unsigned int v1; // r12d
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned int MaximumProcessorCount; // eax
  __int64 v8; // rbx
  unsigned int v9; // esi
  unsigned int v10; // r15d
  unsigned __int64 v11; // rdi
  void *IndependentPages; // rax
  unsigned __int64 v13; // r14
  signed int ApicIdAndNumaNode; // edi
  size_t v15; // rdi
  unsigned __int16 *v16; // rax
  unsigned __int16 *v17; // rsi
  struct _KPRCB *CurrentPrcb; // r13
  unsigned int v19; // edx
  __int64 v20; // rcx
  unsigned int v21; // esi
  unsigned __int16 *v22; // rdi
  int v23; // et0
  unsigned __int64 v24; // r8
  __int64 v25; // r10
  _DWORD *LpcbByApicId; // rax
  char v27; // r11
  unsigned int v28; // eax
  unsigned int i; // ebx
  unsigned int v30; // et1
  _DWORD *v31; // rax
  __int64 v32; // rdx
  __int16 v33; // bx
  __int128 v34; // [rsp+30h] [rbp-39h] BYREF
  __int64 v35; // [rsp+40h] [rbp-29h]
  __int64 v36; // [rsp+48h] [rbp-21h]
  __int128 v37; // [rsp+50h] [rbp-19h] BYREF
  __int128 v38; // [rsp+60h] [rbp-9h]
  __int128 v39; // [rsp+70h] [rbp+7h]
  __int64 v40; // [rsp+80h] [rbp+17h]
  __int64 v41; // [rsp+88h] [rbp+1Fh]
  int v42; // [rsp+D0h] [rbp+67h] BYREF
  int v43; // [rsp+D8h] [rbp+6Fh]

  v42 = a1;
  v1 = KiMaximumGroupSize;
  v40 = 0LL;
  LOWORD(v41) = 0;
  v37 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  if ( (HvlpFlags & 2) == 0 )
  {
    return 0LL;
  }
  v42 = 0;
  if ( (int)guard_dispatch_icall_no_overrides(11LL, 64LL, &v37, &v42) >= 0 && v42 == 64 )
  {
    HvlpQueryProcessorNode = *((_QWORD *)&v37 + 1);
    HvlpQueryProximityId = *((_QWORD *)&v39 + 1);
    HvlpQueryProximityNode = *((_QWORD *)&v38 + 1);
    HvlpQueryNodeDistance = v41;
  }
  else
  {
    HvlpQueryProcessorNode = 0LL;
    HvlpQueryProximityId = 0LL;
    HvlpQueryProximityNode = 0LL;
    HvlpQueryNodeDistance = 0LL;
  }
  MaximumProcessorCount = HalQueryMaximumProcessorCount(v4, v3, v5, v6);
  v8 = MaximumProcessorCount;
  v9 = 104 * MaximumProcessorCount;
  v10 = 40 * MaximumProcessorCount;
  v43 = 104 * MaximumProcessorCount;
  v11 = 40 * MaximumProcessorCount;
  IndependentPages = (void *)MmAllocateIndependentPages(v11, -1);
  v13 = (unsigned __int64)IndependentPages;
  if ( IndependentPages )
  {
    memset_0(IndependentPages, 0, v11);
    v15 = v9;
    v16 = (unsigned __int16 *)MmAllocateIndependentPages(v9, -1);
    HvlpLogicalProcessorRegions = v16;
    v17 = v16;
    if ( v16 )
    {
      memset_0(v16, 0, v15);
      CurrentPrcb = KeGetCurrentPrcb();
      *(_OWORD *)v17 = xmmword_140E3EEE0;
      HvlpLogicalProcessorRegionsCount = v8;
      *((_OWORD *)v17 + 1) = xmmword_140E3EEF0;
      *((_OWORD *)v17 + 2) = xmmword_140E3EF00;
      *((_OWORD *)v17 + 3) = xmmword_140E3EF10;
      *((_OWORD *)v17 + 4) = xmmword_140E3EF20;
      *((_OWORD *)v17 + 5) = xmmword_140E3EF30;
      *((_QWORD *)v17 + 12) = qword_140E3EF40;
      *((_DWORD *)v17 + 1) = 0;
      ApicIdAndNumaNode = HvlpQueryApicIdAndNumaNode(0LL, (_DWORD *)v17 + 2, v17 + 1);
      if ( ApicIdAndNumaNode >= 0 )
      {
        v19 = *((_DWORD *)v17 + 2);
        v20 = *(unsigned __int16 *)(*((_QWORD *)&KeNodeBlock + v17[1]) + 2LL);
        v17[48] = v20;
        *((_QWORD *)v17 + 3) = CurrentPrcb->StatisticsPage;
        *((_DWORD *)v17 + 5) = CurrentPrcb->Number;
        HvlpCpuVendor = CurrentPrcb->CpuVendor;
        HvlpDiscoverTopologyLocal(v20, v19, (unsigned int *)v17 + 3, (_DWORD *)v17 + 4);
        *(_DWORD *)&KeNumberProcessorsGroup0[25] = 1;
        *(_BYTE *)v17 = 1;
        ApicIdAndNumaNode = HvlpSelectLpSet(v8, v13);
        if ( ApicIdAndNumaNode >= 0 )
        {
          v21 = 1;
          if ( (unsigned int)v8 > 1 )
          {
            v22 = (unsigned __int16 *)(v13 + 48);
            do
            {
              if ( *((_BYTE *)v22 - 7) )
              {
                if ( (int)HvlpEnableNextLogicalProcessor(*((_DWORD *)v22 - 1), *v22) < 0 )
                {
                  break;
                }
                v23 = *(_DWORD *)&KeNumberProcessorsGroup0[25];
                *(_DWORD *)&KeNumberProcessorsGroup0[25] = v23 + 1;
                *((_BYTE *)v22 - 6) = 1;
              }
              ++v21;
              v22 += 20;
            }
            while ( v21 < (unsigned int)v8 );
          }
          ApicIdAndNumaNode = HvlpSelectVpSet(v8, v13, v1);
          if ( ApicIdAndNumaNode >= 0 )
          {
            if ( (_DWORD)v8 )
            {
              v24 = v13 + 1;
              v25 = v8;
              do
              {
                if ( *(_BYTE *)v24 || *(_BYTE *)(v24 + 2) )
                {
                  LpcbByApicId = HvlpGetLpcbByApicId(*(_DWORD *)(v24 + 3));
                  if ( v27 )
                  {
                    *((_BYTE *)LpcbByApicId + 1) = 1;
                  }
                  if ( *(_BYTE *)(v24 + 2) )
                  {
                    ++HvlpActiveProcessorCount;
                    *((_BYTE *)LpcbByApicId + 98) = 1;
                  }
                }
                v24 += 40LL;
                --v25;
              }
              while ( v25 );
            }
            if ( (HvlpRootFlags & 0x800) == 0 )
            {
              goto LABEL_36;
            }
            v28 = *(_DWORD *)&KeNumberProcessorsGroup0[25];
            if ( HvlpActiveProcessorCount != v28 )
            {
              qsort(HvlpLogicalProcessorRegions, v28, 0x68uLL, HvlpCompareActiveLpcbs);
              for ( i = 0; ; ++i )
              {
                v30 = *(_DWORD *)&KeNumberProcessorsGroup0[25];
                if ( i >= v30 )
                {
                  break;
                }
                ApicIdAndNumaNode = HvlpUpdateLpcbIndex((__int64)HvlpLogicalProcessorRegions + 104 * i, i);
                if ( ApicIdAndNumaNode < 0 )
                {
                  goto LABEL_39;
                }
              }
            }
            v35 = 0LL;
            LODWORD(v36) = 0;
            v34 = 0LL;
            v31 = HvlpAcquireHypercallPage((__int64)&v34, 1, 0LL, 8LL);
            v32 = v36;
            v31[1] = HvlpActiveProcessorCount;
            *v31 = 5;
            v33 = HvcallInitiateHypercall(135LL, v32, 0LL);
            HvlpReleaseHypercallPage((unsigned int *)&v34);
            ApicIdAndNumaNode = v33 != 0 ? 0xC0000001 : 0;
            if ( !v33 )
            {
LABEL_36:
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
LABEL_39:
    MmFreeIndependentPages(v13, v10);
    if ( ApicIdAndNumaNode >= 0 )
    {
      return (unsigned int)ApicIdAndNumaNode;
    }
    v9 = v43;
  }
  else
  {
    ApicIdAndNumaNode = -1073741670;
  }
  if ( HvlpLogicalProcessorRegions )
  {
    MmFreeIndependentPages((unsigned __int64)HvlpLogicalProcessorRegions, v9);
    HvlpLogicalProcessorRegions = 0LL;
    HvlpLogicalProcessorRegionsCount = 0;
  }
  return (unsigned int)ApicIdAndNumaNode;
}

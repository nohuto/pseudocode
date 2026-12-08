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
  unsigned int MaximumProcessorCount; // eax
  __int64 v3; // rbx
  unsigned int v4; // esi
  unsigned int v5; // r15d
  unsigned __int64 v6; // rdi
  void *IndependentPages; // rax
  unsigned __int64 v8; // r14
  signed int ApicIdAndNumaNode; // edi
  size_t v10; // rdi
  unsigned __int16 *v11; // rax
  unsigned __int16 *v12; // rsi
  struct _KPRCB *CurrentPrcb; // r13
  unsigned int v14; // edx
  __int64 v15; // rcx
  unsigned int v16; // esi
  unsigned __int16 *v17; // rdi
  int v18; // et0
  unsigned __int64 v19; // r8
  __int64 v20; // r10
  _DWORD *LpcbByApicId; // rax
  char v22; // r11
  unsigned int v23; // eax
  unsigned int i; // ebx
  unsigned int v25; // et1
  _DWORD *v26; // rax
  __int64 v27; // rdx
  __int16 v28; // bx
  __int128 v29; // [rsp+30h] [rbp-39h] BYREF
  __int64 v30; // [rsp+40h] [rbp-29h]
  __int64 v31; // [rsp+48h] [rbp-21h]
  __int128 v32; // [rsp+50h] [rbp-19h] BYREF
  __int128 v33; // [rsp+60h] [rbp-9h]
  __int128 v34; // [rsp+70h] [rbp+7h]
  __int64 v35; // [rsp+80h] [rbp+17h]
  __int64 v36; // [rsp+88h] [rbp+1Fh]
  int v37; // [rsp+D0h] [rbp+67h] BYREF
  int v38; // [rsp+D8h] [rbp+6Fh]

  v37 = a1;
  v35 = 0LL;
  LOWORD(v36) = 0;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  if ( (HvlpFlags & 2) == 0 )
  {
    return 0LL;
  }
  v37 = 0;
  if ( (int)guard_dispatch_icall_no_overrides(11LL, 64LL, &v32, &v37) >= 0 && v37 == 64 )
  {
    HvlpQueryProcessorNode = *((_QWORD *)&v32 + 1);
    HvlpQueryProximityId = *((_QWORD *)&v34 + 1);
    HvlpQueryProximityNode = *((_QWORD *)&v33 + 1);
    HvlpQueryNodeDistance = v36;
  }
  else
  {
    HvlpQueryProcessorNode = 0LL;
    HvlpQueryProximityId = 0LL;
    HvlpQueryProximityNode = 0LL;
    HvlpQueryNodeDistance = 0LL;
  }
  MaximumProcessorCount = HalQueryMaximumProcessorCount();
  v3 = MaximumProcessorCount;
  v4 = 104 * MaximumProcessorCount;
  v5 = 40 * MaximumProcessorCount;
  v38 = 104 * MaximumProcessorCount;
  v6 = 40 * MaximumProcessorCount;
  IndependentPages = (void *)MmAllocateIndependentPages(v6, -1);
  v8 = (unsigned __int64)IndependentPages;
  if ( IndependentPages )
  {
    memset_0(IndependentPages, 0, v6);
    v10 = v4;
    v11 = (unsigned __int16 *)MmAllocateIndependentPages(v4, -1);
    HvlpLogicalProcessorRegions = v11;
    v12 = v11;
    if ( v11 )
    {
      memset_0(v11, 0, v10);
      CurrentPrcb = KeGetCurrentPrcb();
      *(_OWORD *)v12 = xmmword_140E3EEE0;
      HvlpLogicalProcessorRegionsCount = v3;
      *((_OWORD *)v12 + 1) = xmmword_140E3EEF0;
      *((_OWORD *)v12 + 2) = xmmword_140E3EF00;
      *((_OWORD *)v12 + 3) = xmmword_140E3EF10;
      *((_OWORD *)v12 + 4) = xmmword_140E3EF20;
      *((_OWORD *)v12 + 5) = xmmword_140E3EF30;
      *((_QWORD *)v12 + 12) = qword_140E3EF40;
      *((_DWORD *)v12 + 1) = 0;
      ApicIdAndNumaNode = HvlpQueryApicIdAndNumaNode(0LL, (_DWORD *)v12 + 2, v12 + 1);
      if ( ApicIdAndNumaNode >= 0 )
      {
        v14 = *((_DWORD *)v12 + 2);
        v15 = *(unsigned __int16 *)(*((_QWORD *)&KeNodeBlock + v12[1]) + 2LL);
        v12[48] = v15;
        *((_QWORD *)v12 + 3) = CurrentPrcb->StatisticsPage;
        *((_DWORD *)v12 + 5) = CurrentPrcb->Number;
        HvlpCpuVendor = CurrentPrcb->CpuVendor;
        HvlpDiscoverTopologyLocal(v15, v14, (unsigned int *)v12 + 3, (_DWORD *)v12 + 4);
        *(_DWORD *)&KeNumberProcessorsGroup0[25] = 1;
        *(_BYTE *)v12 = 1;
        ApicIdAndNumaNode = HvlpSelectLpSet(v3, v8);
        if ( ApicIdAndNumaNode >= 0 )
        {
          v16 = 1;
          if ( (unsigned int)v3 > 1 )
          {
            v17 = (unsigned __int16 *)(v8 + 48);
            do
            {
              if ( *((_BYTE *)v17 - 7) )
              {
                if ( (int)HvlpEnableNextLogicalProcessor(*((_DWORD *)v17 - 1), *v17) < 0 )
                {
                  break;
                }
                v18 = *(_DWORD *)&KeNumberProcessorsGroup0[25];
                *(_DWORD *)&KeNumberProcessorsGroup0[25] = v18 + 1;
                *((_BYTE *)v17 - 6) = 1;
              }
              ++v16;
              v17 += 20;
            }
            while ( v16 < (unsigned int)v3 );
          }
          ApicIdAndNumaNode = HvlpSelectVpSet(v3, v8);
          if ( ApicIdAndNumaNode >= 0 )
          {
            if ( (_DWORD)v3 )
            {
              v19 = v8 + 1;
              v20 = v3;
              do
              {
                if ( *(_BYTE *)v19 || *(_BYTE *)(v19 + 2) )
                {
                  LpcbByApicId = HvlpGetLpcbByApicId(*(_DWORD *)(v19 + 3));
                  if ( v22 )
                  {
                    *((_BYTE *)LpcbByApicId + 1) = 1;
                  }
                  if ( *(_BYTE *)(v19 + 2) )
                  {
                    ++HvlpActiveProcessorCount;
                    *((_BYTE *)LpcbByApicId + 98) = 1;
                  }
                }
                v19 += 40LL;
                --v20;
              }
              while ( v20 );
            }
            if ( (HvlpRootFlags & 0x800) == 0 )
            {
              goto LABEL_36;
            }
            v23 = *(_DWORD *)&KeNumberProcessorsGroup0[25];
            if ( HvlpActiveProcessorCount != v23 )
            {
              qsort(HvlpLogicalProcessorRegions, v23, 0x68uLL, HvlpCompareActiveLpcbs);
              for ( i = 0; ; ++i )
              {
                v25 = *(_DWORD *)&KeNumberProcessorsGroup0[25];
                if ( i >= v25 )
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
            v30 = 0LL;
            LODWORD(v31) = 0;
            v29 = 0LL;
            v26 = HvlpAcquireHypercallPage((__int64)&v29, 1, 0LL, 8LL);
            v27 = v31;
            v26[1] = HvlpActiveProcessorCount;
            *v26 = 5;
            v28 = HvcallInitiateHypercall(135LL, v27, 0LL);
            HvlpReleaseHypercallPage((unsigned int *)&v29);
            ApicIdAndNumaNode = v28 != 0 ? 0xC0000001 : 0;
            if ( !v28 )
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
    MmFreeIndependentPages(v8, v5);
    if ( ApicIdAndNumaNode >= 0 )
    {
      return (unsigned int)ApicIdAndNumaNode;
    }
    v4 = v38;
  }
  else
  {
    ApicIdAndNumaNode = -1073741670;
  }
  if ( HvlpLogicalProcessorRegions )
  {
    MmFreeIndependentPages((unsigned __int64)HvlpLogicalProcessorRegions, v4);
    HvlpLogicalProcessorRegions = 0LL;
    HvlpLogicalProcessorRegionsCount = 0;
  }
  return (unsigned int)ApicIdAndNumaNode;
}

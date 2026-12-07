/*
 * XREFs of HvlInitializeProcessor
 * Callers:
 *     KeStartAllProcessors
 *     KiStartDynamicProcessor
 * Callees:
 *     HvlGetLpIndexFromProcessorIndex
 *     HvlGetRootVpSharedPages
 *     HvlpAllocateOverlayPages
 *     HvlpCreateRootVirtualProcessor
 *     HvlpFreeOverlayPages
 *     HvlpGetLpcbByApicId
 *     HvlpGetLpcbByLpIndex
 *     HvlpSetupCachedHypercallPages
 *     KeGetProcessorNodeNumber
 *     memset_0
 *     MmAllocateIndependentPagesEx
 *     MmGetPhysicalAddress
 *     MmMapIoSpaceEx
 */

__int64 __fastcall HvlInitializeProcessor(__int64 a1, unsigned int a2, int a3)
{
  __int64 v5; // rbp
  _DWORD *LpcbByApicId; // rax
  _DWORD *v7; // rbx
  __int64 result; // rax
  int v9; // eax
  void *v10; // r14
  PHYSICAL_ADDRESS *v11; // rbx
  PHYSICAL_ADDRESS v12; // rdi
  PVOID OverlayPages; // rax
  SIZE_T v14; // rdx
  MEMORY_CACHING_TYPE v15; // r8d
  char v16; // bl
  unsigned int LpIndexFromProcessorIndex; // eax
  __int128 *LpcbByLpIndex; // r15
  PVOID v19; // rax
  unsigned __int16 ProcessorNodeNumber; // ax
  __int64 IndependentPages; // rax
  PHYSICAL_ADDRESS *v22; // rbx
  void *v23; // rcx
  PHYSICAL_ADDRESS PhysicalAddress; // [rsp+68h] [rbp+20h] BYREF

  PhysicalAddress.QuadPart = 0LL;
  if ( !HvlHypervisorConnected )
  {
    return 0LL;
  }
  v5 = 2LL;
  if ( (HvlpFlags & 2) != 0 )
  {
    LpcbByApicId = HvlpGetLpcbByApicId(a3);
    v7 = LpcbByApicId;
    if ( (HvlpRootFlags & 0x40) != 0 )
    {
      result = HvlpCreateRootVirtualProcessor((__int64)LpcbByApicId, *(_DWORD *)(a1 + 36));
      if ( (int)result < 0 )
      {
        return result;
      }
    }
    *(_QWORD *)(a1 + 35792) = *((_QWORD *)v7 + 3);
    v9 = *(_DWORD *)(a1 + 36);
    v7[5] = v9;
    if ( v9 != v7[1] )
    {
      byte_140E0A8C4 = 0;
    }
  }
  v10 = 0LL;
  if ( (HvlpFlags & 2) != 0 && ((HvlpFlags & 0x20) != 0 || (HvlpFlags & 0x80000) != 0) )
  {
    v11 = (PHYSICAL_ADDRESS *)(a1 + 35808);
    HvlGetRootVpSharedPages(a2, (_QWORD *)(a1 + 35808), &PhysicalAddress);
    v12 = PhysicalAddress;
  }
  else
  {
    v11 = (PHYSICAL_ADDRESS *)(a1 + 35808);
    *(_QWORD *)(a1 + 35808) = 0LL;
    v12.QuadPart = 0LL;
  }
  if ( (HvlpFlags & 0x80000) != 0 )
  {
    if ( (HvlpFlags & 2) != 0 )
    {
      *(_QWORD *)(a1 + 35848) = MmMapIoSpaceEx(*v11, 0x1000uLL, 4u);
    }
    else
    {
      OverlayPages = HvlpAllocateOverlayPages();
      *(_QWORD *)(a1 + 35848) = OverlayPages;
      if ( !OverlayPages )
      {
        goto LABEL_25;
      }
      *v11 = MmGetPhysicalAddress(OverlayPages);
    }
  }
  v16 = HvlpFlags;
  if ( (HvlpFlags & 2) != 0 )
  {
    LpIndexFromProcessorIndex = HvlGetLpIndexFromProcessorIndex(*(_DWORD *)(a1 + 36));
    LpcbByLpIndex = HvlpGetLpcbByLpIndex(LpIndexFromProcessorIndex);
    if ( (v16 & 0x20) != 0 )
    {
      *((_QWORD *)LpcbByLpIndex + 4) = MmMapIoSpaceEx(v12, 0x1000uLL, 4u);
    }
  }
  if ( (HvlpFlags & 2) == 0 && (HvlpFlags & 0x8000) != 0 )
  {
    v19 = HvlpAllocateOverlayPages();
    v10 = v19;
    if ( !v19 )
    {
      goto LABEL_25;
    }
    memset_0(v19, 0, 0x80uLL);
    *(_QWORD *)(a1 + 36536) = v10;
  }
  ProcessorNodeNumber = KeGetProcessorNodeNumber(a1);
  IndependentPages = MmAllocateIndependentPagesEx(0x6000uLL, ProcessorNodeNumber, 0LL, 0);
  v22 = (PHYSICAL_ADDRESS *)IndependentPages;
  if ( IndependentPages )
  {
    *(_QWORD *)(a1 + 35840) = IndependentPages;
    do
    {
      v22[2] = MmGetPhysicalAddress(v22);
      v22 += 512;
      --v5;
    }
    while ( v5 );
    HvlpSetupCachedHypercallPages((_SLIST_HEADER *)a1);
    return 0LL;
  }
LABEL_25:
  if ( (HvlpFlags & 2) == 0 )
  {
    v23 = *(void **)(a1 + 35848);
    if ( v23 )
    {
      HvlpFreeOverlayPages(v23, v14, v15);
      *(_QWORD *)(a1 + 35848) = 0LL;
      *(_QWORD *)(a1 + 35808) = 0LL;
    }
  }
  if ( v10 )
  {
    HvlpFreeOverlayPages(v10, v14, v15);
    *(_QWORD *)(a1 + 36536) = 0LL;
  }
  return 3221225626LL;
}

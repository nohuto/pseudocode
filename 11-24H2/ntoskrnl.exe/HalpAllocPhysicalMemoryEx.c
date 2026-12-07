/*
 * XREFs of HalpAllocPhysicalMemoryEx
 * Callers:
 *     ExtEnvAllocatePhysicalMemory
 *     HalpAcpiAllocateMemory
 *     HalpAllocateEarlyPages
 *     HalpAllocPhysicalMemory
 *     HalpBlkAllocateAndShadowMemory
 *     HalpBlkAllocatePageTablePage
 *     HalpDmaInitMemory
 *     HalpIommuAllocateAndZeroPageTable
 *     HalpMmAllocateAndInsertPageTablePage
 *     HalpMmAllocateMemoryInternal
 *     HalpSetupAcpiPhase0
 *     HalpSocApiAllocatePhysicalMemory
 * Callees:
 *     HalpAllocPhysicalMemoryInternal
 *     HalpMap
 *     memset_0
 */

unsigned __int64 __fastcall HalpAllocPhysicalMemoryEx(
        __int64 a1,
        _QWORD *a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5)
{
  unsigned __int64 v9; // rax
  void *v10; // rax
  void *v11; // rbx

  if ( (unsigned int)(HalpAllocationDescriptorArraySize - HalpUsedAllocDescriptors) <= 4 && !HalpDescriptorPoolLow )
  {
    HalpDescriptorPoolLow = 1;
    v9 = HalpAllocPhysicalMemoryInternal(a1, 0LL, 1u, 0);
    if ( v9 )
    {
      v10 = (void *)HalpMap(v9, 1, 1, 0, 4, a5);
      v11 = v10;
      if ( v10 )
      {
        memset_0(v10, 0, 0x1000uLL);
        HalpUsedAllocDescriptors = 0;
        HalpAllocationDescriptorArray = v11;
        HalpAllocationDescriptorArraySize = 85;
        HalpDescriptorPoolLow = 0;
      }
    }
  }
  return HalpAllocPhysicalMemoryInternal(a1, a2, a3, a4);
}
